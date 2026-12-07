#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141761060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_141761190.h"

void sub_141761060(struct s_141761060_0 *a1)
{
    uint32_t v1, v5, v6, v9, v13, v14;
    uint64_t v2, v10, v11;
    void *v3, *v7, *v8;
    struct s_141761060_32 *v4;
    struct s_141761060_33 *v12;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x70_32;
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
                        v8 = v7 + (uint32_t)v2 * v4->f0x8_32;
                        v3 = *(uint8_t *)(v8 + 48) == 3 ? v8 : NULL;
                    }
                }
            }
        }
    }
    v9 = a1->f0x74_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = 0;
    } else {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0;
        }
    }
    local_18 = *(uint128_t *)((void *)a1 + 32);
    local_28 = *(uint128_t *)a1;
    sub_141761190(&local_28, &local_18, v11, v3, 0, 0);
    return;
}
