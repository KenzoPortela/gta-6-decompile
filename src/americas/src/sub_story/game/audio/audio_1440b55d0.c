#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b55d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/vfx/vfx_1420ad7b0.h"

uint64_t sub_1440b55d0(struct s_1440b55d0_0 *a1)
{
    struct s_1440b55d0_33 *v1;
    uint32_t v2, v6, v10, v11, v16;
    struct s_1440b55d0_34 *v3;
    struct s_1440b55d0_35 *v4;
    uint64_t v5, v7, v9;
    struct s_1440b55d0_36 *v8;
    uint8_t v12, v14;
    void *v13;
    struct s_1440b55d0_37 *v15;
    uint8_t local_68[26];

    v1 = (struct s_1440b55d0_33 *)sub_141967a40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x24_32;
    v3 = (struct s_1440b55d0_34 *)a1->f0x0_64;
    if (v2 != 0) {
        v4 = (struct s_1440b55d0_35 *)v1->f0x28_64;
        v5 = (uint64_t)v2 << 5;
        do {
            v6 = v4->f0x10_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 == NULL) {
                    v9 = 0;
                } else {
                    v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    v11 = v8->f0x30_32;
                    v9 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64;
                }
            } else {
                v9 = 0;
            }
            if (v9 == (uint64_t)v3) {
                v12 = a1->f0x8_8;
                v4->f0x18_8 = v12;
                return ((uint64_t)v3 & 0xffffffffffffff00) | v12;
            }
            v4 = (void *)v4 + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
    }
    v13 = (void *)v1 + 32;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x1ffff;
    if (v3 != NULL) {
        v14 = v3->f0x30_8;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
        v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_68[16] = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    }
    *(uint8_t *)&local_68[25] = 0;
    *(uint8_t *)&local_68[24] = a1->f0x8_8;
    v1 = (struct s_1440b55d0_33 *)sub_1420ad7b0(v13, local_68);
    return (uint64_t)v1;
}
