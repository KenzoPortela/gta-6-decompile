#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c3b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/audio/audio_140450720.h"
#include "americas/src/sub_story/game/peds/peds_140de04e0.h"
#include "americas/src/sub_story/game/control/control_145718690.h"

void sub_1454c3b40(struct s_1454c3b40_0 *a1, struct s_1454c3b40_1 *a2)
{
    uint64_t v1, v6, v10, v11, v12, v13;
    struct s_1454c3b40_32 *v2;
    uint8_t v3;
    struct s_1454c3b40_33 *v4;
    uint32_t v5;
    struct s_140de0cc0_0 *v7;
    uint128_t v8;
    struct s_1454c3b40_36 *v9;
    struct s_140de0f50_0 *v14;
    uint64_t local_b18;
    uint64_t local_b10;
    uint128_t local_b08;
    uint128_t local_af8;
    uint128_t local_ae8;
    uint8_t local_ad8[65];
    uint8_t local_a88[8];
    uint8_t local_a78[2560];

    *(uint64_u *)local_a88 = 32;
    local_b10 = (uint64_t)local_a88;
    if (a1->f0x0_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x20_64 + (v1 << 3));
            v3 = v2->f0x5a_8;
            if (v3 == 0) {
                if (v2->f0x5b_8 == 21) {
                    *(ptr_u *)local_ad8 = local_a88;
                    local_b18 = (uint64_t)a2;
                    sub_140de04e0(local_ad8, v2->f0x0_64);
                    sub_140de04e0(local_ad8, v2->f0x8_64);
                    a2 = (struct s_1454c3b40_1 *)local_b18;
                }
            } else {
                if (v3 != 1) goto continue_b10;
                v4 = (struct s_1454c3b40_33 *)v2->f0x20_64;
                v5 = (uint32_t)v4->f0x14_8 & 0x1f;
                if (v5 == 17 || (v4->f0x15_8 & 0x40) != 0) goto continue_b10;
                if (v4->f0x18_32 != 0) {
                    v6 = v4->f0x20_64;
                    if ((uint32_t)v6 != 0) goto continue_b10;
                    *(uint64_u *)local_ad8 = 0x3f800000;
                    *(uint64_u *)&local_ad8[8] = 0;
                    *(uint64_u *)&local_ad8[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_ad8[24] = 0;
                    *(uint64_u *)&local_ad8[32] = 0;
                    *(uint64_u *)&local_ad8[40] = 0x3f800000;
                    *(uint32_u *)&local_ad8[48] = 0x3f800000;
                    if (v5 == 11) {
                        local_b08 = *(uint128_t *)((void *)v4 + 304);
                        local_b18 = (uint64_t)a2;
                        sub_140de0a70(v6, &local_b08, &local_af8);
                        a2 = (struct s_1454c3b40_1 *)local_b18;
                        sub_140450720(local_ad8);
                        *(v256_u *)&local_ad8[16] = v256(0, 0, 0, 0);
                        *(v256_u *)local_ad8 = v256(0, 0, 0, 0);
                    } else {
                        if (v5 != 6) goto continue_b10;
                        *(uint32_u *)&local_ad8[48] = 0;
                        v7 = (struct s_140de0cc0_0 *)v4->f0x60_64;
                        if (v7 == NULL) {
                            local_af8 = 0;
                            v8 = 0;
                        } else {
                            sub_140de0cc0(v7, &local_af8);
                            v8 = local_af8;
                        }
                        local_ae8 = v8;
                        sub_140de0a40(local_ad8, &local_ae8);
                    }
                    v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)v4->f0x18_16 << 4)) + 32);
                    if ((v9->f0x26e_8 & 2) == 0) {
                        *(ptr_u *)&local_ad8[56] = v9;
                        *(uint8_t *)&local_ad8[64] = 0;
                        sub_145718690(local_a88, local_ad8);
                    }
                }
            }
        continue_b10:
            v1 = v1 + 1;
        } while (v1 < a1->f0x0_32);
    }
    if (a1->f0x8_32 != 0) {
        v10 = 0;
        v11 = 0;
        for (;;) {
            sub_140de1b70(&local_b10, a1->f0x40_64 + v10);
            v11 = v11 + 1;
            v10 = v10 + 96;
            if (v11 >= a1->f0x8_32) break;
        }
    }
    if ((uint16_t)a2->f0x14_32 == 0) {
        return;
    }
    v12 = 8;
    v13 = 0;
    do {
        v14 = *(ptr_u *)(a2->f0x30_64 + v12);
        if (v14 != NULL) {
            sub_140de0f50(v14, local_a78, *(uint32_u *)&local_a88[4]);
        }
        v13 = v13 + 1;
        v12 = v12 + 32;
    } while (v13 < (uint16_t)a2->f0x14_32);
    return;
}
