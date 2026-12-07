#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d609e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140688910.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec700.h"
#include "americas/src/sub_story/game/network/network_14244ed20.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6420.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145cc8a50.h"
#include "americas/src/sub_story/game/network/network_145ec5080.h"
#include "americas/src/sub_story/game/network/network_145ef7bc0.h"

int32_t sub_141d609e0(struct s_141d609e0_0 *a1, void *a2, struct s_141d609e0_2 *a3, struct s_141d609e0_3 *a4)
{
    uint64_t r15;
    struct s_141d609e0_33 *v1;
    uint8_t v2, v4, v5, v13;
    uint64_t v3, v6, v10, v15;
    uint32_t v7, v9, v11, v14;
    bool v8, v18;
    uint128_t v12, v22, v23;
    struct s_141d609e0_41 *v16;
    struct s_141d609e0_42 *v17;
    struct s_141d609e0_3 *v19;
    struct s_141d609e0_37 *v20;
    void *v21;
    struct class_14622d090 *v24;
    uint8_t local_f4[12];
    uint8_t local_e8[32];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141d609e0_33 *)sub_1452f7180(a3->f0x4_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(v1->f0x10_64 + 840) & 0x10) == 0) {
        return 0;
    }
    v2 = a1->f0x97_8;
    v3 = (uint32_t)((r15 & 0xffffffffffffff00) | v2);
    v4 = v2 & 4;
    v5 = v4 >> 2;
    local_58 = *(uint128_t *)a2;
    v6 = sub_143ae6420(a1, &local_58);
    v7 = (v3 & 0xffffffffffffff00) | 1;
    if (((uint8_t)v6 | v5) != 1) {
        return v7;
    }
    v8 = v4 != 0;
    if (!v8) {
        v9 = *(uint32_u *)(a1->f0x40_64 + 52);
        if ((v9 & 0x200040) != 64 && (v9 & 0x200080) != 128) {
            return v7;
        }
    }
    if ((uint8_t)sub_14111f400(a3->f0x4_32, 10) == 0) {
        *(uint16_u *)&local_e8[8] = 257;
        v10 = (uint64_t)&g_1465293a8;
    } else {
        *(uint16_u *)&local_e8[8] = 258;
        v10 = (uint64_t)&g_1465293a0;
    }
    *(uint64_u *)local_e8 = v10;
    sub_142c17eb0(((struct class_146303640 *)(a1->f0x40_64)), local_e8);
    if ((a1->f0x90_8 & 4) != 0) {
        v11 = 6;
    } else {
        if ((uint8_t)sub_140c83910(a1->f0x8_64) == 0) {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x40_64 + 224),   &v12);
            if (!(0.0f >= as_f32((uint32_t)v12))) {
                if (v8) {
                    v13 = 1;
                    goto L_b19;
                }
                v11 = 6;
                goto L_b35;
            }
        }
        if (v8) {
            v13 = 1;
        } else {
            v14 = *(uint32_u *)(a1->f0x40_64 + 52);
            v13 = ((v14 & 0x280000) != 0x80000) & (uint8_t)v14;
        }
    L_b19:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v15 = a1->f0x40_64;
                *(uint32_u *)local_f4 = 1;
                *(uint32_u *)&local_f4[4] = 0;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v15 = a1->f0x40_64;
                    *(uint32_u *)local_f4 = 1;
                    *(uint32_u *)&local_f4[4] = 0;
                } else {
                    sub_1455db994();
                    v15 = a1->f0x40_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint64_u *)local_f4 = 1;
                    } else {
                        sub_1455db994();
                        v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)local_f4 = 1;
                        if (v16->f0x8_8 != 0) {
                            *(uint32_u *)&local_f4[4] = 0;
                            goto L_b22;
                        }
                        sub_1455db994();
                        v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)&local_f4[4] = 0;
                        if (v17->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    }
                }
            }
        } else {
            v15 = a1->f0x40_64;
            *(uint32_u *)local_f4 = 1;
            *(uint32_u *)&local_f4[4] = 0;
        }
    L_b22:
        *(uint32_u *)&local_f4[8] = 0;
        sub_141360120(((struct class_146303640 *)(v15)), 10, ((struct s_1401ba120_1 *)(local_f4)), 0);
        sub_145ef7bc0(a1, 2);
        v18 = a4 == NULL;
        if (v18) {
            v19 = NULL;
        } else {
            v19 = a4->f0x30_8 == 3 ? a4 : NULL;
        }
        sub_143ae6460(a1->f0x8_64, v19, 0x672aa989);
        if (*(uint16_u *)(a1->f0x40_64 + 32) != 1) {
            if (v18) {
                sub_143ae64c0(a1, 1.0f, 0, 2, 0);
            } else {
                local_a8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                sub_144dc3790(&local_a8, local_68);
                sub_140688910(a1, 1.0f, 0, local_68, 2);
            }
        } else {
            v20 = (struct s_141d609e0_37 *)sub_145310cd0(a1->f0x8_64);
            if (v20 != NULL) {
                v21 = (void *)sub_1450bb780(v20->f0x9c_32);
                if (v21 != NULL) {
                    VCALL(v21, 59)(v21, 0, 0, 0);
                }
            }
        }
        if (v13 == 0) {
            v11 = 7;
        } else {
            local_78 = *(uint128_t *)a2;
            sub_14244ed20(((struct s_1400016d0_33 *)(sub_145310cd0(a1->f0x8_64))), a4, &local_78, 0.3f, 1);
            if (v18) {
                v11 = 7;
            } else {
                v22 = *(uint128_t *)a2;
                if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) == 7) {
                    v11 = 7;
                } else {
                    local_b8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                    sub_144dc3790(&local_b8, local_e8);
                    v23 = *(uint128_t *)local_e8;
                    local_98 = v22;
                    local_88 = v_fsub32x4(v23, v22);
                    sub_1433874f0(((struct class_1462e6510 *)(sub_145310cd0(a1->f0x8_64))), &local_98, &local_88);
                    v11 = 7;
                }
            }
        }
    }
L_b35:
    v24 = (struct class_14622d090 *)sub_140871a00();
    if (v24 != NULL) {
        ((struct class_14622d090 *)(v24))->ctor_2(a4, sub_145310cd0(a1->f0x8_64), v11);
    }
    *(ptr_u *)local_e8 = &local_c0;
    *(ptr_u *)&local_e8[8] = (void *)sub_142f885b0;
    *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
    local_c0 = (uint64_t)v24;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e8)));
    sub_145ec5080(((struct class_146303640 *)(a1->f0x40_64)), v11);
    return v7;
}
