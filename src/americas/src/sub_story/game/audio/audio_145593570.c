#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145593570.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145593570(struct s_145593570_0 *a1, void *a2)
{
    void *v1, *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v5, v8, v9;

    v1 = (void *)a1 + 48;
    sub_1400fd6e0(v1);
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            if (*(uint64_u *)(v2 + v5) == (uint64_t)a2) {
                sub_140522430(v1); return;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    if (v3 == a1->f0x0_32) {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v2 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x4_32;
        if (v7 != 0) {
            memcpy(v2, a1->f0x8_64, (uint64_t)v7 << 3);
        }
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v2;
        a1->f0x0_32 = v6;
        v9 = a1->f0x4_32;
    } else {
        v9 = v3;
    }
    a1->f0x4_32 = (uint32_t)v9 + 1;
    *(ptr_u *)(v2 + (v9 << 3)) = a2;
    a1->f0x58_8 = 1;
    sub_140522430(v1); return;
}
