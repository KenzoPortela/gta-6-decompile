#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141876640.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/peds/peds_140e42930.h"
#include "americas/src/sub_story/game/animation/animation_141472120.h"
#include "americas/src/sub_story/game/script/script_141876950.h"
#include "americas/src/sub_story/game/network/network_1419bbaa0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/vfx/vfx_1456eaf50.h"

void class_14632da30::vf1(void *a2)
{
    uint32_t v1, v5, v11, v20, v22;
    void *v2, *v6, *v12, *v16, *v19;
    uint64_t v3, v4, v7, v8, v13, v14, v17, v18;
    struct s_1456eaf50_0 *v9;
    uint128_t v10, v21;
    uint16_t v15;
    struct s_1419bbde0_0 *v23;
    uint8_t local_4a8[16];
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[1024];

    *(ptr_u *)&local_4a8[8] = local_458;
    *(uint64_u *)local_4a8 = 256;
    sub_141876840(((void *)(this->f0x8_64)), this->f0x10_16, ((struct s_1400095e0_32 *)(local_4a8)));
    v1 = *(uint32_u *)&local_4a8[4];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_4a8[8];
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            sub_141876950(*(uint32_u *)(((char *)(v2)) + v4), 1, 1);
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    *(uint32_u *)&local_4a8[4] = 0;
    sub_141876840(((void *)(this->f0x18_64)), this->f0x20_16, ((struct s_1400095e0_32 *)(local_4a8)));
    v5 = *(uint32_u *)&local_4a8[4];
    if (v5 != 0) {
        v6 = *(ptr_u *)&local_4a8[8];
        v7 = (uint64_t)v5 << 2;
        v8 = 0;
        for (;;) {
            v9 = (struct s_1456eaf50_0 *)sub_1408973a0(*(uint32_u *)(((char *)(v6)) + v8), 255);
            if (v9 != NULL) {
                v10 = *(uint128_t *)(((char *)(a2)) + 32);
                local_478 = 0;
                local_468 = v10;
                local_488 = *(uint128_t *)(((char *)(a2)) + 16);
                sub_1456eaf50(v9, &local_488, &local_478, &local_468);
            }
            v8 = v8 + 4;
            if (v7 == v8) break;
        }
    }
    *(uint32_u *)&local_4a8[4] = 0;
    sub_141876840(((void *)(this->f0x38_64)), this->f0x40_16, ((struct s_1400095e0_32 *)(local_4a8)));
    v11 = *(uint32_u *)&local_4a8[4];
    if (v11 != 0) {
        v12 = *(ptr_u *)&local_4a8[8];
        v13 = (uint64_t)v11 << 2;
        v14 = 0;
        do {
            sub_141876950(*(uint32_u *)(((char *)(v12)) + v14), 0, 1);
            v14 = v14 + 4;
        } while (v13 != v14);
    }
    v15 = this->f0x30_16;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)this->f0x28_64;
    v17 = (uint64_t)((uint32_t)v15 << 2) * 3;
    v18 = 0;
    for (;;) {
        v19 = ((char *)(v16)) + v18;
        v20 = *(uint32_u *)(((char *)(v19)) + 8);
        if (v20 == 0) {
            v21 = *(uint32_u *)(((char *)(v19)) + 4);
            v22 = *(uint32_u *)v19;
            local_498 = *(uint128_t *)(((char *)(a2)) + 16);
            sub_141472120(&local_498, 0.0, v22, v21, 0, 0);
        } else {
            v23 = (struct s_1419bbde0_0 *)sub_1408973a0(v20, 255);
            if (v23 != NULL) {
                sub_1419bbd00(v23, *(uint32_u *)v19, *(uint32_u *)(((char *)(v19)) + 4), 0);
            }
        }
        v18 = v18 + 12;
        if (v17 == v18) break;
    }
    return;
}

void sub_141876840(void *a1, uint16_t a2, struct s_141876840_2 *a3)
{
    void *v1, *v7, *v12;
    struct s_144e7e150_0 *v2;
    struct s_141876840_32 *v3, *v8;
    struct s_144dd33e0_1 *v4;
    uint32_t v5, v6, v11;
    uint64_t v9, v10;
    uint8_t local_58[16];

    if (a2 == 0) {
        return;
    }
    v1 = ((char *)(a1)) + ((uint64_t)a2 << 2);
    do {
        *(uint128_t *)local_58 = 0;
        v2 = (struct s_144e7e150_0 *)sub_144ddb100(0);
        if ((uint8_t)sub_140194450(v2, *(uint32_u *)a1, ((struct s_140194450_2 *)(local_58))) == 0) goto continue_b12;
        v3 = ((struct s_14000cce0_39 *)(*(ptr_u *)local_58));
        v4 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_58[8]));
        v5 = (uint32_t)sub_144dd3460(v3, v4);
        if (v5 == 42) {
            v6 = a3->f0x4_32;
            v7 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v6 + 1;
            *(uint32_u *)(((char *)(v7)) + ((uint64_t)v6 << 2)) = *(uint32_u *)a1;
        } else {
            if (v5 != 45) goto continue_b12;
            v8 = (uint8_t)sub_144dd33e0(v3, v4, 45, 0) == 0 ? NULL : v3;
            if (v8->f0x4_16 == 0) goto continue_b12;
            v9 = 0;
            do {
                v10 = sub_144e66270(*(uint32_u *)(((char *)((void *)v8)) + (v9 << 2) + 8));
                v11 = a3->f0x4_32;
                v12 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v11 + 1;
                if (v12 != NULL) {
                    *(uint32_u *)(((char *)(v12)) + ((uint64_t)v11 << 2)) = v10;
                }
                v9 = v9 + 1;
            } while (v9 < v8->f0x4_16);
        }
    continue_b12:
        a1 = ((char *)(a1)) + 4;
    } while (a1 != v1);
    return;
}
