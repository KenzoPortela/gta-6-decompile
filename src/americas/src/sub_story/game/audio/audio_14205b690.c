#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205b690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_141b2c990.h"

void sub_14205b690(struct s_14205b690_0 *a1, uint32_t a2, void *a3, struct s_14205b690_3 *a4)
{
    uint32_t v1, v5, v6, v8, v11;
    uint64_t v2;
    struct s_141b2c990_0 *v3;
    struct s_14205b690_1 *v4;
    void *v7;
    uint8_t v9;
    struct s_14205b690_32 *v10;

    if (*(uint64_u *)&g_14ab56e38 != (uint64_t)a3) {
        return;
    }
    v1 = a1->f0x80_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = NULL;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = NULL;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = NULL;
                    } else {
                        v3 = v7 + (uint32_t)v2 * v4->f0x8_32;
                        sub_141b2c990(v3, a2 == 2, 1);
                    }
                }
            }
        }
    }
    if (a4 == NULL || (void *)v3 == a4) {
        if (a4 == NULL) {
            v8 = 0x1ffff;
            a1->f0x80_32 = v8;
            return;
        }
    } else {
        sub_141b2c990(a4, a2 == 2, 1);
    }
    v9 = a4->f0x30_8;
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
    v11 = (uint32_t)(((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    a1->f0x80_32 = v8;
    return;
}
