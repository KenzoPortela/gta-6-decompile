#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444826e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_1438a8e30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

int32_t sub_1444826e0(uint64_t a1, uint8_t a2)
{
    struct s_1444826e0_32 *v1;
    struct s_144482720_0 *v2;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v2 = (struct s_144482720_0 *)sub_14074a300(v1->f0x0_32, ((void *)(v1->f0x8_64)), a1);
    if (v2 == NULL) {
        return 0;
    }
    return sub_144482720(v2, a2);
}

int32_t sub_144482720(struct s_144482720_0 *a1, uint8_t a2)
{
    uint64_t rdi;
    uint64_t v1, v2, v5, v6, v18, v24, v29, v33;
    struct s_144482720_32 *v3;
    struct s_144482720_33 *v4;
    struct s_144482720_34 *v7;
    int32_t v8;
    struct s_144482720_35 *v9;
    uint16_t v10;
    uint32_t v11, v12, v14, v25, v26, v28, v30, v34, v35;
    void *v13, *v15, *v16, *v27;
    struct s_144feb630_0 *v17;
    struct s_144482720_38 *v19;
    struct s_144482720_37 *v20;
    uint128_t v21, v22, v23;
    struct s_144feb630_0 *v31;
    struct s_144482720_36 *v32;
    uint8_t local_a1;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x20_64;
    v2 = (uint32_t)((rdi & 0xffffffffffffff00) | a1->f0x1c_8);
    v3 = (struct s_144482720_32 *)sub_144f92180(v2, v1);
    if (v3 != NULL) {
        if (v3->f0x30_8 != 4) {
            v4 = (struct s_144482720_33 *)sub_144f92180(v2, v1);
            if (v4 == NULL) {
                if (a2 != 0) goto L_1444827a1;
                v5 = (rdi & 0xffffffffffffff00) | 1;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v5 = (rdi & 0xffffffffffffff00) | 1;
            if (((v4->f0x30_8 != 4) | a2) != 0) goto L_1444827a1;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    v6 = sub_1453b7c50(a1);
    if (((uint8_t)v6 & a2) == 0) {
        v5 = (uint32_t)v6;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
L_1444827a1:
    v7 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
    v8 = v7->f0xc_32;
    if (v8 < 1) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v9 = ((struct s_140b91260_32 *)(*(ptr_u *)&g_14ab83d78));
    v10 = a1->f0x4c_16;
    local_a1 = a2;
    local_a0 = (uint64_t)a1;
    v11 = v9->f0xc_32;
    if (((v11 <= v10) & (v11 + v9->f0x9c_32 > v10)) == 0) {
        v12 = 0;
        v5 = 0;
        do {
            v13 = (void *)v7->f0x0_64;
            v14 = v12 & 0x1ffff;
            if (((v13 == NULL) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v14 << 2)) & v7->f0x30_32) != 0)) != 0) goto continue_b31;
            v15 = ((char *)(v13)) + v14 * v7->f0x8_32;
            v16 = ((char *)(v15)) + 156;
            v17 = (struct s_144feb630_0 *)sub_144e23bb0(*(uint32_u *)v16);
            if (v17 == NULL) {
                v18 = 0;
            } else {
                v18 = ((uint64_t)(sub_144feb630(v17, 0)));
            }
            if (v10 != (uint16_t)v18) goto continue_b31;
            v19 = (struct s_144482720_38 *)sub_144da10f0(*(uint32_u *)v16);
            if (v19 == NULL) goto continue_b31;
            v20 = (struct s_144482720_37 *)sub_144f3ea40(((struct class_146628a10 *)(v19->f0x650_64)), 114);
            if (v20 == NULL) {
                if (((uint8_t)v5 & 1) == 0) {
                    sub_144f92060(local_a0, ((struct s_1401a1ca0_37 *)(&local_78)));
                    local_98 = *(uint128_t *)(((char *)(v15)) + 112);
                    sub_144dc3790(&local_98, &local_88);
                    v21 = v_fsub32x4(local_78, local_88);
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v5 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? 1 : (uint32_t)(uint8_t)v5;
                }
            } else {
                v24 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)v20))->vf67(0)));
                if (v24 == local_a0) goto L_b33;
            }
        continue_b31:
            v25 = v12 + 1;
            v12 = v25;
        } while ((uint32_t)v8 != v12);
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v26 = 0;
    for (;;) {
        v27 = (void *)v7->f0x0_64;
        v28 = v26 & 0x1ffff;
        if (((v27 == NULL) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v28 << 2)) & v7->f0x30_32) != 0)) != 0) goto continue_b17;
        v29 = (uint64_t)v27 + v28 * v7->f0x8_32 + 156;
        v30 = *(uint32_u *)v29;
        v31 = (struct s_144feb630_0 *)sub_144e23bb0(v30);
        if (v31 == NULL) {
            v5 = v30;
        } else {
            sub_144feb630(v31, 0);
            v5 = *(uint32_u *)v29;
        }
        v32 = (struct s_144482720_36 *)sub_144da10f0((uint32_t)v5);
        if (v32 == NULL) goto continue_b17;
        v20 = (struct s_144482720_37 *)sub_144f3ea40(((struct class_146628a10 *)(v32->f0x650_64)), 114);
        if (v20 != NULL) {
            v33 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)v20))->vf67(0)));
            if (v33 == local_a0) break;
        }
    continue_b17:
        v34 = v26 + 1;
        if ((uint32_t)v8 == v34) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v26 = v34;
    }
L_b33:
    if (local_a1 != 0 && (v20->f0x599_8 & 1) == 0) {
        v35 = v20->f0xd0_32;
        if ((int32_t)(v35 << 7) <= 201326591) {
            if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(v20->f0x10_64)), v35) == 0) {
                v5 = 0;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
    }
    v5 = (v5 & 0xffffffffffffff00) | 1;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
