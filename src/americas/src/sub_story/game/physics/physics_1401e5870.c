#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401e5870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/animation/animation_1455c0160.h"

void sub_1401e5870(struct s_1401e5870_0 *a1)
{
    struct s_1401e5870_32 *v1, *v23;
    int16_t v2;
    void *v3;
    uint64_t v4, v6, v9, v10, v12, v17, v18, v19, v20, v21, v22, v24, v26, v28, v29, v30, v31, v32;
    uint32_t v5, v11, v16;
    struct s_1401e5870_36 *v7;
    uint16_t v8, v27;
    int32_t v13, v14, v25;
    struct s_1401e5870_37 *v15;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0xe4_32 == 0) {
        return;
    }
    if (a1->f0xf4_32 == 0) {
        return;
    }
    v1 = (struct s_1401e5870_32 *)a1->f0x100_64;
    v2 = *(uint16_u *)(sub_145162130(v1->f0x9c_32) + 84);
    if (v2 < 0) {
        VCALL(v1, 15)(v1, local_88);
        v3 = (void *)a1->f0xe8_64;
        *(uint32_u *)&local_88[8] = *(uint32_u *)(*(uint64_u *)v3 + 160);
        local_48 = *(uint128_t *)local_88;
        v4 = sub_1401df6e0(&local_48);
        v5 = a1->f0xe4_32;
        *(uint32_u *)&local_88[8] = *(uint32_u *)(*(uint64_u *)(v3 + ((uint64_t)(v5 - 1) << 3)) + 160);
        local_58 = *(uint128_t *)local_88;
        v6 = sub_1401df6e0(&local_58);
        if ((uint8_t)sub_1455c0160((uint32_t)v4, &local_90, &local_70, &local_94) == 0) {
            return;
        }
        v7 = (struct s_1401e5870_36 *)local_70;
        v8 = v7->f0x48_16;
        if (v8 == 0) {
            v9 = (uint64_t)&local_70;
        } else {
            v9 = v7->f0x40_64;
            v10 = v9;
            v11 = 0xffffffff;
            v12 = (uint32_t)v8 << 2;
            while (*(uint32_u *)v10 != (uint32_t)v6) {
                if (v12 == 4) goto L_b16;
                v10 = v10 + 4;
                v11 = v11 - 1;
                v12 = v12 - 4;
            }
            v13 = (uint32_t)((v10 - v9) >> 2);
            if (v13 != -1) {
                v14 = local_94;
                if (v14 <= v13) {
                    if ((uint32_t)(v13 - v14 + 1) == v5) {
                        v15 = (struct s_1401e5870_37 *)local_90;
                        v16 = v14;
                        v17 = 68;
                        v18 = -(v11 + v14);
                        do {
                            v19 = a1->f0xf8_64 + v17;
                            *(uint8_t *)v19 = (*(uint8_t *)v19 & 0xfe) | (*(uint8_t *)(v15->f0x8_64 + ((uint64_t)v16 << 1) + 1) & 1);
                            v16 = v16 + 1;
                            v17 = v17 + 80;
                            v18 = v18 - 1;
                        } while (v18 != 0);
                        return;
                    }
                }
            }
        }
    L_b16:
        v20 = local_94;
        v21 = local_90 + 8;
        v22 = a1->f0xf8_64 + 68;
        *(uint8_t *)v22 = (*(uint8_t *)v22 & 0xfe) | (*(uint8_t *)(*(uint64_u *)v21 + (v20 << 1) + 1) & 1);
        v23 = (struct s_1401e5870_32 *)a1->f0x100_64;
        VCALL(v23, 15)(v23, local_88, v9, &local_94);
        if (a1->f0xf4_32 < 2) {
            return;
        }
        v24 = 1;
        do {
            v25 = (uint32_t)v20 + 1;
            *(uint32_u *)&local_88[8] = *(uint32_u *)(*(uint64_u *)(a1->f0xe8_64 + (v24 << 3)) + 160);
            local_68 = *(uint128_t *)local_88;
            v26 = sub_1401df6e0(&local_68);
            v27 = v7->f0x48_16;
            if (v25 < v27) {
                if (*(uint32_u *)(v7->f0x40_64 + ((uint64_t)(uint32_t)v25 << 2)) == (uint32_t)v26) {
                    v20 = (uint32_t)v25;
                    goto L_b26;
                }
            }
            if (v27 == 0) break;
            v28 = v7->f0x40_64;
            v29 = v28;
            v30 = (uint32_t)v27 << 2;
            while (*(uint32_u *)v29 != (uint32_t)v26) {
                if (v30 == 4) {
                    return;
                }
                v29 = v29 + 4;
                v30 = v30 - 4;
            }
            v20 = (v29 - v28) >> 2;
        L_b26:
            if ((uint32_t)v20 == -1) break;
            v31 = v24 + 1;
            v32 = a1->f0xf8_64 + v24 * 80 + 68;
            *(uint8_t *)v32 = (*(uint8_t *)v32 & 0xfe) | (*(uint8_t *)(*(uint64_u *)v21 + ((uint64_t)(uint32_t)v20 << 1) + 1) & 1);
            v24 = v31;
        } while (v24 < a1->f0xf4_32);
    } else {
        sub_1435cae90((uint16_t)v2, *(uint32_u *)(*(uint64_u *)a1->f0xe8_64 + 160), local_88, &local_90);
    }
    return;
}
