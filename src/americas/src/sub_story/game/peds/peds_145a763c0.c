#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a763c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145a768d0.h"

uint64_t sub_145a763c0(struct s_145a763c0_0 *a1, struct s_145a763c0_1 *a2)
{
    void *v1;
    struct s_145a763c0_32 *v2;
    uint32_t v3;
    struct s_145a763c0_33 *v4;
    int8_t v5;
    uint8_t v6;

    if (a1->f0x710_32 != 0) {
        v1 = (void *)a1->f0x2148_64;
        if (v1 != NULL) {
            sub_145a76460(v1 + 0x30820, a2);
        }
    }
    v2 = (struct s_145a763c0_32 *)sub_144e238f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = a2->f0x0_32;
    if (v3 == 1) {
        v2 = (struct s_145a763c0_32 *)a2->f0x20_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v4 = (struct s_145a763c0_33 *)a2->f0x10_64;
        if (v4 != NULL) {
            if (v2->f0x4_32 != 9 && v4->f0x4_32 == 9) {
                a1->f0x2154_8 = a1->f0x2154_8 | 0x80;
            }
        }
    } else if (v3 == 5) {
        v2 = (struct s_145a763c0_32 *)(uint64_t)v3;
    } else {
        v5 = a1->f0x2154_8;
        if (v5 < 0) {
            v6 = v5 & 0x7f;
            a1->f0x2154_8 = v6;
            v2 = (struct s_145a763c0_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | v6);
        } else {
            v2 = (struct s_145a763c0_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v5);
        }
    }
    return (uint64_t)v2;
}

void sub_145a76460(struct s_145a766e0_0 *a1, struct s_145a76460_1 *a2)
{
    void *v1, *v5, *v14, *v20, *v22;
    uint8_t v2, v28, v30;
    uint32_t v3, v4, v6, v9, v10, v12, v15, v18, v19, v21, v23, v26, v27, v29;
    uint64_t v7, v8, v11, v13, v16, v17, v24, v25;
    uint32_t local_4c;
    uint8_t local_48[16];

    if (a2->f0x0_32 != 1) {
        return;
    }
    v1 = (void *)a2->f0x10_64;
    v2 = 1;
    if (v1 != NULL) {
        v3 = *(uint32_u *)(v1 + 4);
        if (v3 != 1) {
            if (v3 == 8) {
                v4 = *(uint32_u *)&g_149fefaf8;
                local_4c = 0xa4ca1326;
                if (v4 != 0) {
                    v5 = *(ptr_u *)&g_149fefb00;
                    v6 = v4 - 1;
                    v7 = v6 & 0xa4ca1326;
                    for (;;) {
                        v8 = v7 << 3;
                        v9 = *(uint32_u *)(v5 + v8);
                        if (v9 == 0xa4ca1326) {
                            sub_14013dc10(&g_149fefaf8, local_48, &local_4c);
                            v10 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
                            if ((int32_t)v10 < 0) break;
                            v2 = !((*(uint32_u *)(v1 + ((uint64_t)(v10 >> 5) << 2) + 24) >> (v10 & 0x1f)) & 1);
                            break;
                        }
                        if (v9 == 0) break;
                        v7 = (uint32_t)((v8 + 8) >> 3) & v6;
                    }
                }
            }
        } else {
            v2 = 0;
        }
    }
    v11 = a2->f0x20_64;
    v12 = *(uint32_u *)&g_149fefaf8;
    local_4c = 0x5c66421b;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v14 = *(ptr_u *)&g_149fefb00;
        v15 = v12 - 1;
        v16 = v15 & 0x5c66421b;
        for (;;) {
            v17 = v16 << 3;
            v18 = *(uint32_u *)(v14 + v17);
            if (v18 == 0) {
                v13 = 0;
                break;
            }
            if (v18 != 0x5c66421b) goto continue_145a764dc;
            sub_14013dc10(&g_149fefaf8, local_48, &local_4c);
            v19 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
            if ((int32_t)v19 < 0) {
                v13 = 0;
            } else {
                v13 = (v11 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v11 + ((uint64_t)(v19 >> 5) << 2) + 24) >> (v19 & 0x1f)) & 1);
            }
            break;
        continue_145a764dc:
            v16 = (uint32_t)((v17 + 8) >> 3) & v15;
        }
        v20 = (void *)a2->f0x20_64;
        v21 = *(uint32_u *)&g_149fefaf8;
        local_4c = 0xd809f78b;
        if (v21 != 0) {
            v22 = *(ptr_u *)&g_149fefb00;
            v23 = v21 - 1;
            v24 = v23 & 0xd809f78b;
            for (;;) {
                v25 = v24 << 3;
                v26 = *(uint32_u *)(v22 + v25);
                if (v26 == 0xd809f78b) {
                    sub_14013dc10(&g_149fefaf8, local_48, &local_4c);
                    v27 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
                    if ((int32_t)v27 < 0) {
                        v28 = 0;
                    } else {
                        v28 = (*(uint32_u *)(v20 + ((uint64_t)(v27 >> 5) << 2) + 24) >> (v27 & 0x1f)) & 1;
                    }
                    goto L_b32;
                }
                if (v26 == 0) break;
                v24 = (uint32_t)((v25 + 8) >> 3) & v23;
            }
        }
    }
    v28 = 0;
L_b32:
    v29 = *(uint32_u *)(a2->f0x20_64 + 4);
    if (v29 != 9 && v29 != 15) {
        v30 = (((uint8_t)v13 | v28) ^ 1) | (v29 != 8);
    } else {
        v30 = 0;
    }
    if (((v2 | v30) & 1) == 0) {
        sub_145a766e0(a1); return;
    }
    return;
}

void sub_145a766e0(struct s_145a766e0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_145a766e0_32 *v2;
    void *v5, *v6;
    struct s_145a766e0_33 *v7;
    struct s_140264ac0_0 *v8;
    uint8_t v9;
    uint64_t v10;
    uint128_t v11;
    struct s_145a766e0_35 *v12;
    uint8_t local_79;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = a1->f0xa8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    *(uint64_u *)local_58 = 0;
    *(uint8_t *)&local_58[8] = 0;
    *(uint8_t *)&local_58[9] = 0;
    *(uint32_u *)&local_58[12] = 0xffffffff;
    *(uint64_u *)&local_58[24] = 0xffffffff00000000;
    *(uint64_u *)&local_58[16] = 0;
    if ((uint8_t)sub_140e16cb0(local_58, v6) == 0) {
        return;
    }
    if (*(uint8_t *)&local_58[21] != 1) {
        return;
    }
    if ((uint8_t)sub_145a768d0(a1->f0xa0_32) == 0) {
        return;
    }
    v7 = *(ptr_u *)local_58;
    local_78 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    v8 = (struct s_140264ac0_0 *)sub_144e6e9f0(sub_144e6ea40(v7->f0x9c_32));
    if ((uint8_t)sub_140e18330(v6, &local_78) == 0) {
        v9 = 1;
    } else {
        v9 = (~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0;
    }
    v10 = *(uint32_u *)&g_149a6294c;
    local_68 = 0;
    if ((uint8_t)sub_1404b8f60(v8, v10, &local_68) != 0) {
        v11 = local_68;
        if ((v9 | ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0)) == 0) {
            v12 = *(ptr_u *)(sub_144d9f7c0(v7->f0x9c_32) + 7856);
            *(uint128_t *)((void *)v12 + 448) = local_78;
            v12->f0x1d0_32 = (uint32_t)as_u128(atan2f(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v11, v11, 1, 1, 3, 3)));
            a1->f0x0_8 = 1;
            local_79 = 1;
            sub_140264ac0(v8, 0x6d6a0d2d, &local_79, 1);
        }
    }
    return;
}
