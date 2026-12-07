#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14389ddd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14322ae00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void sub_14389ddd0(uint32_t a1, uint64_t a2)
{
    struct s_14389ddd0_32 *v1;
    struct s_14389ddd0_33 *v2;
    struct s_14389ddd0_34 *v3;
    uint32_t v4, v5, v6, v7, v9;
    uint64_t v8, v11, v12, v14, v15;
    void *v10, *v13;

    v1 = (struct s_14389ddd0_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14389ddd0_33 *)v1->f0xd8_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 2)) != 1) {
        return;
    }
    v3 = *(ptr_u *)&g_14abbe8c8;
    v4 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000;
    v6 = v2->f0x28c_32;
    if (__builtin_expect(!!(v6 == v2->f0x288_32), 0)) {
        v7 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = sub_144d9c140(4, (uint64_t)v7 << 2);
        v9 = v2->f0x28c_32;
        if (v9 != 0) {
            v10 = (void *)v2->f0x290_64;
            v11 = (uint64_t)v9 << 2;
            v12 = 0;
            do {
                v13 = (void *)(v8 + v12);
                if (v13 != NULL) {
                    *(uint32_u *)v13 = *(uint32_u *)(v10 + v12);
                }
                v12 = v12 + 4;
            } while (v11 != v12);
        }
        v14 = v2->f0x290_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v2->f0x290_64 = v8;
        v2->f0x288_32 = v7;
        v15 = v2->f0x28c_32;
    } else {
        v15 = v6;
        v8 = v2->f0x290_64;
    }
    v2->f0x28c_32 = v15 + 1;
    if (v8 != 0) {
        *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v15 << 2)) = v5 | v4;
    }
    return;
}
