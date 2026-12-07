#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d60e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_14036d6c0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/network/network_14173ca00.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec700.h"
#include "americas/src/sub_story/game/network/network_14244ed20.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6420.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145cc8a50.h"
#include "americas/src/sub_story/game/network/network_145ec5080.h"
#include "americas/src/sub_story/game/network/network_145ef7bc0.h"

void sub_141d60e80(struct s_141d60e80_0 *a1, uint128_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v6, v8;
    uint64_t v2, v12, v19;
    uint8_t v4, v7, v18;
    struct s_141d60e80_34 *v5, *v20;
    bool v9;
    struct s_141d60e80_33 *v10;
    struct s_141d60e80_45 *v11;
    struct s_141d60e80_46 *v13;
    struct s_141d60e80_40 *v14;
    struct s_141d60e80_41 *v15;
    uint128_t v16, v17;
    struct class_14622d090 *v21;
    uint8_t local_b8[8];
    uint8_t local_ac[8];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = a5;
    sub_140019da0(v1, local_68);
    if (*(uint32_u *)local_68 != 0x27f25c0e) {
        if ((uint32_t)sub_1452f70d0(a4, v1, 0, 0) != 7) {
            return;
        }
    }
    v2 = 10.0f >= as_f32((uint32_t)a2);
    v3 = *(uint32_u *)(a1->f0x40_64 + 52) & 0x202000;
    if ((uint8_t)sub_140e7d2d0(a1) == 0) {
        v4 = 0;
    } else {
        v4 = (*(uint32_u *)(a1->f0x40_64 + 52) & 0x200100) == 256;
    }
    v5 = (struct s_141d60e80_34 *)a6;
    v6 = (v2 << 1) + 8;
    if (v3 == 8192 || v4 != 0) {
        if ((uint8_t)sub_143ae7e50(a1, a2) != 0) {
            if (v3 != 8192) {
                if (v4 == 0) {
                    v7 = 0;
                    goto L_b21;
                }
                v8 = *(uint32_u *)(a1->f0x40_64 + 52);
                v9 = (v8 & 0x280000) != 0x80000;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v10 = (struct s_141d60e80_33 *)a1->f0x40_64;
                        *(uint32_u *)local_b8 = 1;
                        *(uint32_u *)&local_b8[4] = 0;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v10 = (struct s_141d60e80_33 *)a1->f0x40_64;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                *(uint64_u *)local_b8 = 1;
                            } else {
                                sub_1455db994();
                                v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint32_u *)local_b8 = 1;
                                if (v11->f0x8_8 != 0) {
                                    *(uint32_u *)&local_b8[4] = 0;
                                    v12 = (uint64_t)local_b8;
                                    v7 = v9 & (uint8_t)v8;
                                    goto L_b19;
                                }
                                sub_1455db994();
                                v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint32_u *)&local_b8[4] = 0;
                                if (v13->f0x8_8 == 0) {
                                    sub_1455db994();
                                }
                            }
                            v12 = (uint64_t)local_b8;
                            v7 = v9 & (uint8_t)v8;
                            goto L_b19;
                        }
                        v10 = (struct s_141d60e80_33 *)a1->f0x40_64;
                        *(uint32_u *)local_b8 = 1;
                        *(uint32_u *)&local_b8[4] = 0;
                    }
                } else {
                    v10 = (struct s_141d60e80_33 *)a1->f0x40_64;
                    *(uint32_u *)local_b8 = 1;
                    *(uint32_u *)&local_b8[4] = 0;
                }
                v12 = (uint64_t)local_b8;
                v7 = v9 & (uint8_t)v8;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v10 = (struct s_141d60e80_33 *)a1->f0x40_64;
                        *(uint32_u *)local_ac = 0x180000;
                        *(uint32_u *)&local_ac[4] = 0x80000;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v10 = (struct s_141d60e80_33 *)a1->f0x40_64;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                *(uint64_u *)local_ac = 0x8000000180000;
                            } else {
                                sub_1455db994();
                                v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint32_u *)local_ac = 0x180000;
                                if (v14->f0x8_8 != 0) {
                                    *(uint32_u *)&local_ac[4] = 0x80000;
                                    v12 = (uint64_t)local_ac;
                                    v7 = 0;
                                    goto L_b19;
                                }
                                sub_1455db994();
                                v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                *(uint32_u *)&local_ac[4] = 0x80000;
                                if (v15->f0x8_8 == 0) {
                                    sub_1455db994();
                                }
                            }
                            v12 = (uint64_t)local_ac;
                            v7 = 0;
                            goto L_b19;
                        }
                        v10 = (struct s_141d60e80_33 *)a1->f0x40_64;
                        *(uint32_u *)local_ac = 0x180000;
                        *(uint32_u *)&local_ac[4] = 0x80000;
                    }
                } else {
                    v10 = (struct s_141d60e80_33 *)a1->f0x40_64;
                    *(uint32_u *)local_ac = 0x180000;
                    *(uint32_u *)&local_ac[4] = 0x80000;
                }
                v12 = (uint64_t)local_ac;
                v7 = 0;
            }
        L_b19:
            *(uint32_u *)(v12 + 8) = 0;
            sub_141360120(v10, 10, ((struct s_1401ba120_1 *)(v12)), 0);
        L_b21:
            sub_145ef7bc0(a1, 4);
            if (a3 != NULL) {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x40_64 + 234),   &v16);
                if (0.0f > as_f32((uint32_t)v16)) {
                    v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (0.005f > as_f32((uint32_t)v16)) {
                    v17 = sub_143ae7ee0(((struct s_1401cd480_32 *)(a1->f0x50_64)), a1->f0x88_32, a2);
                    v18 = (uint8_t)sub_143ae7f70(a1->f0x8_64);
                    if (v18 == 1) {
                        local_88 = *(uint128_t *)a3;
                        sub_143ae7ff0(a1, __noarg, 0, (__clobbered_r9 & 0xffffffffffffff00) | 3, ((uint64_t)(&local_88)));
                    } else if (v18 == 2) {
                        local_78 = *(uint128_t *)a3;
                        sub_143ae7c20(a1, v17, 0, (__clobbered_r9 & 0xffffffffffffff00) | 3, ((uint64_t)(&local_78)));
                    }
                    v19 = sub_14036d6c0(5);
                    if (v19 != 0) {
                        sub_14173ca00(((struct class_146303640 *)(a1->f0x40_64)), v19, 3);
                    }
                    if (v7 != 0) {
                        local_98 = *(uint128_t *)a3;
                        sub_14244ed20(((struct s_1400016d0_33 *)(sub_145310cd0(a1->f0x8_64))), v5, &local_98, v17, 1);
                    }
                }
            }
            if (v5 == NULL) {
                v20 = NULL;
            } else {
                v20 = v5->f0x30_8 == 3 ? v5 : NULL;
            }
            sub_143ae6460(a1->f0x8_64, v20, 0xb262b71f);
            v6 = 9;
        }
    }
    v21 = (struct class_14622d090 *)sub_140871a00();
    if (v21 != NULL) {
        ((struct class_14622d090 *)(v21))->ctor_2(v5, sub_145310cd0(a1->f0x8_64), v6);
    }
    *(ptr_u *)local_68 = &local_a0;
    *(ptr_u *)&local_68[8] = (void *)sub_142f885b0;
    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
    local_a0 = (uint64_t)v21;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    sub_145ec5080(((struct class_146303640 *)(a1->f0x40_64)), v6);
    return;
}
