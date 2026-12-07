#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

void sub_141aec4d0(struct class_1463c9130 *a1, struct s_141aec4d0_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;
    struct s_141aec4d0_32 *v5;

    sub_144e71130(a1->f0x120_32);
    a1->f0x126_16 = 0;
    a1->f0x128_32 = 0;
    v1 = (void *)a1->f0x108_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x124_16 << 6);
        if (a1->f0x124_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x108_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x124_16);
        }
    }
    a1->f0x4fa_8 = a1->f0x4fa_8 & 0xbf;
    v5 = (struct s_141aec4d0_32 *)sub_144f3aef0(a2->f0x9c_32);
    if (v5 != NULL) {
        v5->f0xaa0_32 = 0;
    }
    return;
}
