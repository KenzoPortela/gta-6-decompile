#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/scene/scene_1410105f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411396e0.h"
#include "americas/src/sub_story/game/camera/camera_142532310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/stats/stats_144fc2bb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"

int32_t sub_141a84eb0(struct s_141a84eb0_0 *a1, struct s_141a84eb0_1 *a2, uint32_t a3, struct s_141a84eb0_3 *a4)
{
    uint64_t rbp;
    struct s_141a84eb0_32 *v1;
    struct s_141a84eb0_33 *v2;
    struct s_1410105f0_2 *v3;
    struct s_141a84eb0_34 *v4;
    uint8_t v5, v12, v13;
    uint64_t v6, v7, v8, v9, v10, v11, v16, v17, v18, v19, v25, v28, v29, v30, v31, v32, v33;
    struct s_141a84eb0_37 *v14;
    struct s_141a84eb0_38 *v15;
    uint32_t v20, v21, v23, v24, v27;
    struct s_141a84eb0_39 *v22;
    struct s_141a84eb0_40 *v26;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[424];

    v1 = (struct s_141a84eb0_32 *)sub_144fc2bb0(a1->f0x17c_32, a1->f0x180_64, a2);
    if (v1 == NULL) {
        rbp = 0;
        return rbp;
    }
    if (a3 <= 17 && ((uint32_t)0x3c003 >> (a3 & 0x1f)) & 1) {
        rbp = 0;
        return rbp;
    }
    v2 = (struct s_141a84eb0_33 *)sub_140830a50(a1->f0x8_64);
    v3 = (struct s_1410105f0_2 *)sub_1450ab0d0(v2->f0x9c_32);
    if (v3 == NULL) {
        rbp = 0;
        return rbp;
    }
    v4 = (struct s_141a84eb0_34 *)v1->f0x20_64;
    local_220 = (uint64_t)v2;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        sub_1450e1570(local_218, v4, v2);
        v6 = sub_141138050(local_218);
        *(uint32_u *)&local_218[412] = 0;
        v5 = v6;
        v7 = *(uint64_u *)&local_218[416];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)&local_218[408] = 0;
        *(uint64_u *)&local_218[416] = 0;
        *(uint32_u *)&local_218[380] = 0;
        v8 = *(uint64_u *)&local_218[384];
        if (v8 == 0) {
            rbp = (uint64_t)local_218;
        } else {
            sub_144d9c130(v8);
            rbp = (uint64_t)local_218;
        }
    }
    v9 = sub_140d52800((void *)v3 + 400);
    v10 = a2->f0x0_64;
    v11 = a2->f0x8_64;
    v12 = v5 ^ 1;
    if (v5 == 1) {
        v13 = movemask64x2(v_eq64x2(*(uint128_u *)v9, *(uint128_u *)a2));
        if (v13 >> 1 != 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((v13 & 1) != 0) {
                return rbp;
            }
        }
    }
    if (a4->f0x8_8 == 1 && (*(uint8_t *)(*(uint64_u *)(v4->f0x28_64 + 16) + 862) & 1) == 0) {
        rbp = 0;
        return rbp;
    }
    v14 = (struct s_141a84eb0_37 *)local_220;
    local_228 = v10;
    local_230 = v11;
    v15 = (struct s_141a84eb0_38 *)sub_144f3a1d0(v14->f0x9c_32);
    if (v15 == NULL) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v5 == 0) {
            return rbp;
        }
        v16 = local_228;
        v17 = local_230;
    } else {
        v18 = sub_142532310((void *)v15 + 5136, local_228, local_230);
        if ((v12 | (uint8_t)v18) != 0) {
            v19 = (uint32_t)v18;
            rbp = (v19 & 0xffffffffffffff00) | ((uint8_t)v19 ^ 1);
            return rbp;
        }
        if ((v15->f0x1454_8 & 0x20) != 0) {
            v20 = v15->f0x1460_32;
            v16 = local_228;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v20 == 0) {
                v17 = local_230;
            } else {
                v21 = v4->f0x20_32;
                v22 = *(ptr_u *)(v15->f0x1458_64 + ((uint64_t)(v21 % v20) << 3));
                v17 = local_230;
                if (v22 != NULL) {
                    for (;;) {
                        v23 = v22->f0x0_32;
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v23 != v21);
                        if (v23 == v21) break;
                        v22 = (struct s_141a84eb0_39 *)v22->f0x8_64;
                        if (v22 == NULL) break;
                    }
                }
            }
        } else {
            rbp = 0;
            v16 = local_228;
            v17 = local_230;
        }
    }
    v24 = v1->f0x18_32;
    v25 = local_220;
    if (v24 != 0x1ffff) {
        v26 = *(ptr_u *)&g_14abbe2e8;
        v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2));
        if ((~v27 & v26->f0x30_32) == 0) {
            if ((v27 & 0x7fe0000) == (v24 & 0xfffe0000)) {
                if (((uint8_t)rbp & (v26->f0x0_64 != 0)) != 0) goto L_b40;
            }
        }
    }
    sub_1410105f0(local_218, a2, v3, v25);
    v28 = sub_141138050(local_218);
    *(uint32_u *)&local_218[412] = 0;
    v29 = *(uint64_u *)&local_218[416];
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_218[408] = 0;
    *(uint64_u *)&local_218[416] = 0;
    *(uint32_u *)&local_218[380] = 0;
    v30 = *(uint64_u *)&local_218[384];
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    if ((uint8_t)v28 != 0) {
        rbp = 0;
        return rbp;
    }
    v16 = a2->f0x0_64;
    v17 = a2->f0x8_64;
L_b40:
    if (v16 == 0 || v17 == 0) {
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
            rbp = 0;
            return rbp;
        }
    }
    sub_1410105f0(local_218, a2, v3, v25);
    v31 = sub_141138050(local_218);
    *(uint32_u *)&local_218[412] = 0;
    v19 = (uint32_t)v31;
    v32 = *(uint64_u *)&local_218[416];
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&local_218[408] = 0;
    *(uint64_u *)&local_218[416] = 0;
    *(uint32_u *)&local_218[380] = 0;
    v33 = *(uint64_u *)&local_218[384];
    if (v33 == 0) {
        rbp = (v19 & 0xffffffffffffff00) | ((uint8_t)v19 ^ 1);
        return rbp;
    }
    sub_144d9c130(v33);
    rbp = (v19 & 0xffffffffffffff00) | ((uint8_t)v19 ^ 1);
    return rbp;
}
