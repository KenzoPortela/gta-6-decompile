#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142015a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14547d500.h"

int8_t sub_142015a50(struct s_142015a50_0 *a1, uint64_t a2)
{
    struct s_142015a50_2 *r8;
    uint32_t v1, v5, v6, v7, v14, v21;
    uint64_t v2, v4, v12, v13, v17;
    struct s_142015a50_32 *v3;
    uint128_t v8, v9, v10;
    struct s_142015a50_33 *v11;
    uint8_t v15, v18;
    struct s_142015a50_34 *v16;
    void *v19;
    struct s_142015a50_35 *v20;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[112];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
        v4 = v1;
    } else {
        r8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (r8 == NULL) {
            v3 = NULL;
            v4 = v1;
        } else {
            v5 = v1 >> 22;
            v6 = *(uint32_u *)(r8->f0x28_64 + (v2 << 2));
            if (((v6 >> 17) & 0x3ff) != v5) {
                v3 = NULL;
                v4 = v5;
            } else {
                v7 = r8->f0x30_32;
                if ((v6 & v7) != v7) {
                    v3 = NULL;
                    v4 = v7;
                } else {
                    v3 = (struct s_142015a50_32 *)((uint32_t)v2 * r8->f0x8_32 + r8->f0x0_64);
                    v4 = v7;
                }
            }
        }
    }
    v8 = *(uint128_t *)((void *)a1 + 16);
    v9 = *(uint128_t *)((void *)a1 + 32);
    v10 = *(uint128_t *)((void *)a1 + 48);
    local_e8 = *(uint128_t *)((void *)a1 + 64);
    if (v3 == NULL) {
        return 0;
    }
    v11 = (struct s_142015a50_33 *)a1->f0x8_64;
    v12 = a1->f0x50_64;
    v13 = a1->f0x58_64;
    v14 = a1->f0x60_32;
    v15 = a1->f0x64_8;
    if (VCALL(v3, 21)(v3, a2, r8, v4)   == 0) {
        return 0;
    }
    v16 = *(ptr_u *)&g_14a9b33c0;
    v17 = v13 & v16->f0x10_64;
    if (v17 >= v16->f0x18_32) {
        v17 = 0;
    }
    if (((v14 == 0) | ((*(uint8_t *)(v16->f0x20_64 + v16->f0x1c_32 * v17 + 136) & 8) >> 3)) != 0) {
        return 0;
    }
    v18 = v3->f0x30_8;
    if ((uint8_t)(v18 - 2) > 2) {
        return 0;
    }
    local_f8 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
    if (v11 != NULL) {
        v19 = (void *)v11->f0x340_64;
        if (v19 != NULL) {
            local_f8 = *(uint128_t *)(v19 + 96);
        }
    }
    *(uint64_u *)&local_d8[84] = 0xffffffff;
    *(uint32_u *)&local_d8[92] = 0x3f800000;
    *(uint16_u *)&local_d8[96] = 256;
    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
    v21 = (uint32_t)(((uint64_t)v3 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_d8 = ((uint32_t)v18 << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
    *(uint64_u *)&local_d8[8] = v12;
    *(uint128_t *)&local_d8[16] = v8;
    *(uint128_t *)&local_d8[32] = v9;
    *(uint128_t *)&local_d8[48] = v10;
    *(uint32_u *)&local_d8[80] = v14;
    *(uint128_t *)&local_d8[64] = *(uint128_t *)(v15 != 0 ? (uint64_t)&local_f8 : (uint64_t)&local_e8);
    *(uint64_u *)&local_d8[104] = a2;
    ((void (*)(FD_ANYARGS))sub_14547d500)(local_d8, 0);
    return 1;
}
