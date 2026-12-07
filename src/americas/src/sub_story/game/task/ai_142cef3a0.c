#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cef3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a1fec0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"

void sub_142cef3a0(struct s_142cef3a0_0 *a1, struct s_142cef3a0_1 *a2)
{
    void *v1, *v9;
    uint32_t v2, v3, v4, v7, v8, v10, v11, v12;
    uint64_t v5;
    struct s_142cef3a0_32 *v6;

    a2->f0x10_64 = 0;
    *(uint128_t *)a2 = 0;
    v1 = (void *)a2 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = a1->f0x10_32;
    if (((uint8_t)v2 & 0x7c) != 0) {
        v3 = v2;
    } else {
        v4 = a1->f0x28_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v3 = v2;
        } else {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) {
                v3 = v2;
            } else {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                    v3 = v2;
                } else {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) != v8) {
                        v3 = v2;
                    } else {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 == NULL) {
                            v3 = v2;
                        } else {
                            sub_1402a6520(v9 + (uint32_t)v5 * v6->f0x8_32, a2, 2);
                            v3 = a1->f0x10_32;
                        }
                    }
                }
            }
        }
    }
    if (((v3 | 2) & 0x7f) == 3) {
        sub_144ffa230(a1, v1, 0);
        v3 = a1->f0x10_32;
    }
    v10 = v3 & 0x7f;
    if (v10 != 3) {
        v11 = v10;
    } else {
        a2->f0x10_32 = a1->f0x30_32;
        v11 = a1->f0x10_32 & 0x7f;
    }
    if (v11 == 4 || v11 == 2) {
        sub_144fa06b0(a1, (void *)a2 + 48);
    }
    v12 = a1->f0x34_32;
    if (v12 != 0) {
        a2->f0x14_32 = v12;
    }
    return;
}
