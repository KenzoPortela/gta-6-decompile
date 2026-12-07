#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141212950.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/network/network_1412129c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

uint64_t sub_141212950(struct s_141212950_0 *a1)
{
    void *v1;
    struct s_141212950_32 *v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_141212950_32 *)sub_144f855e0(*(uint32_u *)(v1 + 156));
    if (v2 != NULL && v2->f0x1e0_8 == 14) {
        a1->f0x4c8_8 = 0;
        sub_1412129c0(v1);
        a1->f0x4c8_8 = 1;
        a1->f0x64_8 = a1->f0x64_8 | 2;
        v2 = (struct s_141212950_32 *)sub_1408835d0(a1->f0x8_64, a1->f0x78_64);
        if (v2 != NULL) {
            *(uint8_t *)((void *)v2 + 821) = *(uint8_t *)((void *)v2 + 821) | 0x80;
        }
    }
    return (uint64_t)v2;
}
