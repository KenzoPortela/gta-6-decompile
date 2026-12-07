#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140008e00.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_14100c570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/control/control_1419984e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/peds/peds_141fab800.h"
#include "americas/src/sub_story/game/audio/audio_14225e3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e430.h"
#include "americas/src/sub_story/game/audio/audio_14225e520.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e610.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e620.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e970.h"
#include "americas/src/sub_story/game/streaming/streaming_14225eaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225eba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225eca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225ed90.h"
#include "americas/src/sub_story/game/streaming/streaming_14225ee80.h"
#include "americas/src/sub_story/game/control/control_14225f700.h"
#include "americas/src/sub_story/game/control/control_14225f740.h"
#include "americas/src/sub_story/game/control/control_1423315f0.h"
#include "americas/src/sub_story/game/control/control_1423ad7c0.h"
#include "americas/src/sub_story/game/control/control_1423ad910.h"
#include "americas/src/sub_story/game/control/control_1423ad9a0.h"
#include "americas/src/sub_story/game/control/control_1423adec0.h"
#include "americas/src/sub_story/game/control/control_1423adf50.h"
#include "americas/src/sub_story/game/control/control_1423ae040.h"
#include "americas/src/sub_story/game/control/control_1423ae2d0.h"
#include "americas/src/sub_story/game/control/control_1423ae350.h"
#include "americas/src/sub_story/game/control/control_142a823d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/control/control_1457e5680.h"
#include "americas/src/sub_story/game/control/control_14583ef00.h"

void sub_14225ee90(struct s_14225ee90_0 *a1)
{
    void *v1, *v11, *v16, *v28, *v30, *v31, *v32;
    uint8_t v2, v15, v34, v35;
    uint32_t v3, v4, v5, v6, v7, v8, v10, v14, v21, v33, v36;
    bool v9, v22, v24, v25, v26;
    uint64_t v12, v17, v19, v20, v29;
    struct s_14225ee90_32 *v13;
    float v18, v23, v27;
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[22];
    uint128_t local_98;

    v1 = ((char *)((void *)a1)) + 48;
    if (a1->f0x4_32 != a1->f0x8_32) {
        *(uint64_u *)local_f0 = 0;
        *(uint64_u *)local_e8 = 0;
        v2 = 0;
        for (;;) {
            v3 = a1->f0x0_32;
            v4 = v3 - 1;
            for (;;) {
                v5 = a1->f0x4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) goto continue_14225ef6d;
                v8 = atomic_cas32((uint64_t)&a1->f0x4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (!v9) goto continue_14225ef6d;
                v11 = (void *)a1->f0x18_64;
                v12 = v10 & v4;
                v13 = ((struct s_14225ee90_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
                *(uint32_u *)(a1->f0x10_64 + (v12 << 2)) = v5 + v3;
                VCALL(v13, 1)(v13, &local_b4, v4, v11);
                sub_14225e790(&local_b8);
                v14 = local_b4;
                if (v14 != local_b8) {
                    sub_14225e970(&local_bc);
                    if (v14 != local_bc) {
                        sub_14225eaa0(&local_c0);
                        if (v14 != local_c0) {
                            sub_14225eba0(&local_c4);
                            if (v14 != local_c4) {
                                sub_14225eca0(&local_c8);
                                if (v14 == local_c8) {
                                    sub_1423ae2d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v13->f0xc_8, v13->f0x8_32);
                                    goto L_b22;
                                }
                                sub_14225ed90(&local_cc);
                                if (v14 == local_cc) {
                                    sub_1423ae350(((struct s_1423ad7c0_0 *)(v1)));
                                    a1->f0x29a_8 = 0;
                                    goto L_b22;
                                }
                                sub_14225ee80(&local_d0);
                                if (v14 == local_d0) {
                                    sub_1423ae4e0(((struct s_1423ad7c0_0 *)(v1)), v13->f0x8_32);
                                    goto L_b22;
                                }
                                sub_14225e3f0(&local_d4);
                                if (v14 != local_d4) {
                                    sub_14225e520(&local_d8);
                                    if (v14 != local_d8) {
                                        sub_14225e610(&local_dc);
                                        if (v14 != local_dc) goto L_b22;
                                        sub_1423ae830(((struct s_1423ad7c0_0 *)(v1)));
                                        a1->f0x298_8 = 0;
                                        a1->f0x29a_8 = 0;
                                        goto L_b22;
                                    }
                                    v15 = a1->f0x299_8;
                                    if (((~v15 | *(uint8_t *)local_f0) & 1) == 0) {
                                        sub_1423ae4d0(v1, 0);
                                        sub_14225f550(((struct s_14003aff0_32 *)(a1)));
                                        a1->f0x299_8 = 0;
                                        *(uint64_u *)local_f0 = 0;
                                        v16 = *(ptr_u *)&g_149e24da0;
                                        *(uint64_u *)&local_b0[14] = 0;
                                        *(uint64_u *)&local_b0[8] = 0;
                                        *(uint64_u *)local_b0 = 0xf7cdb41bea383cf3;
                                        VCALL(v16, 2)(v16, local_b0);
                                        v2 = 0;
                                        goto L_b22;
                                    }
                                    v17 = *(uint64_u *)local_e8;
                                    *(uint64_u *)local_e8 = (v17 & 0xffffffffffffff00) | ((uint8_t)v17 | v15);
                                    goto L_b22;
                                }
                                if (a1->f0x299_8 != 0) goto L_b22;
                                v18 = v13->f0x10_f32;
                                v19 = v13->f0x14_64;
                                v20 = v13->f0x8_64;
                                v21 = v13->f0x1c_32;
                                sub_14225f390(((struct s_14003aff0_32 *)(a1)));
                                sub_1423ad7c0(((struct s_1423ad7c0_0 *)(v1)));
                                local_98 = v20;
                                sub_1423ae3d0(((struct s_1423ad7c0_0 *)(v1)), ((struct s_140025f40_2 *)(&local_98)), v18, (uint32_t)v19, (uint32_t)(v19 >> 32));
                                sub_1423ae470(((struct s_1423ad7c0_0 *)(v1)), v21);
                                sub_1423ae4d0(v1, 1);
                                v22 = f32_unordered(as_f32((uint32_t)v20), 0.0f);
                                if (!f32_lessgreater(as_f32((uint32_t)v20), 0.0f) && !v22) {
                                    v23 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v20, (uint128_t)v20, 1, 1, 3, 3));
                                    v24 = f32_unordered(v23, 0.0f);
                                    if (!f32_lessgreater(v23, 0.0f) && !v24) {
                                        v25 = f32_unordered(v18, 0.0f);
                                        if (!f32_lessgreater(v18, 0.0f) && !v25) {
                                            v26 = f32_unordered(as_f32((uint32_t)v19), 0.0f);
                                            if (!f32_lessgreater(as_f32((uint32_t)v19), 0.0f) && !v26) {
                                                v27 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v19, (uint128_t)v19, 1, 1, 3, 3));
                                                if (v27 == 0.0f) goto L_b44;
                                            }
                                        }
                                    }
                                }
                                a1->f0x298_8 = 1;
                            L_b44:
                                *(uint64_u *)&local_b0[14] = 0;
                                *(uint64_u *)&local_b0[8] = 0;
                                v28 = *(ptr_u *)&g_149e24da0;
                                *(uint64_u *)local_b0 = 0xf7cdb41bea383cf3;
                                v29 = (VCALL(v28, 1)(v28, local_b0)   & 0xffffffffffffff00) | 1;
                                a1->f0x299_8 = 1;
                                *(uint64_u *)local_f0 = v29;
                                goto L_b22;
                            }
                            v30 = (void *)sub_144fb5bf0(((void *)(v13->f0x8_64)), 0xffffffff);
                            sub_1423ae1d0(((struct s_1423ad7c0_0 *)(v1)), v30, v13->f0x10_32);
                        } else {
                            v30 = (void *)sub_144fb5bf0(((void *)(v13->f0x8_64)), 0xffffffff);
                            sub_1423ae040(((struct s_1423ad7c0_0 *)(v1)), v30, v13->f0x10_32);
                        }
                        sub_144fb0750(v30);
                    } else {
                        sub_1423adf50(((struct s_1423ad7c0_0 *)(v1)), v13->f0x8_32);
                    }
                } else {
                    v31 = (void *)sub_144fb5bf0(((void *)(v13->f0x8_64)), 0xffffffff);
                    v32 = (void *)sub_144fb5bf0(((void *)(v13->f0x10_64)), 0xffffffff);
                    v33 = v13->f0x18_32;
                    v34 = v13->f0x1c_8;
                    if ((uint32_t)sub_14225f380(a1->f0x16c_32) == 0) {
                        sub_1423ad910(((struct s_1423ad7c0_0 *)(v1)));
                    }
                    v35 = v34 & 1;
                    sub_1423ad9a0(((struct s_1423ad7c0_0 *)(v1)), v31, v32, v35, (v34 & 2) >> 1, (v34 & 4) >> 2, v33);
                    v36 = v2;
                    v2 = v33 != -1 ? v36 : ((v2 & 1) != 0 ? v36 : 1);
                    sub_144fb0750(v32);
                    sub_144fb0750(v31);
                }
            L_b22:
                VCALL(v13, 4)(v13, 1);
                break;
            continue_14225ef6d:
                if (v6 > v7) break;
            }
            if (a1->f0x4_32 == a1->f0x8_32) break;
        }
        if ((*(uint8_t *)local_e8 & 1) != 0) {
            sub_14225e430(a1);
        }
        if ((v2 & 1) != 0) {
            if (a1->f0x29a_8 == 0) {
                sub_1423adec0(((struct s_1423ad7c0_0 *)(v1)));
                a1->f0x29a_8 = 1;
            }
        }
    }
    if (a1->f0x298_8 == 1) {
        sub_1423ae6d0(((struct s_1423ad7c0_0 *)(v1)));
    }
    return;
}

int32_t sub_14225f380(uint32_t a1)
{
    return sub_14013d470(a1);
}

void sub_14225f390(struct s_14225f390_0 *a1)
{
    struct s_14225f390_32 *v1;
    struct s_1405932b0_0 *v2;
    void *v3;
    bool v4;
    struct s_142a823d0_0 *v5;
    struct s_140591110_0 *v6;
    uint32_t local_154;
    uint8_t local_150[32];
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[32];
    uint8_t local_e8[196];

    sub_140008e00(sub_144fbd310(1));
    sub_144ec8b40();
    v1 = (struct s_14225f390_32 *)sub_1411407a0();
    *(ptr_u *)local_108 = (void *)&g_146316e20;
    *(uint64_u *)&local_108[8] = 0xffffffff038dd8ed;
    local_154 = 0xc61d915;
    sub_14583ef00(v1, ((uint64_t)(local_108)), &local_154);
    a1->f0x20_32 = *(uint32_u *)&local_108[12];
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[192] = 1;
    *(uint32_u *)local_e8 = 0xc61d915;
    *(ptr_u *)&local_108[16] = local_e8;
    *(uint64_u *)&local_108[24] = 1;
    sub_140593210(v1->f0x8_32, ((void *)(v1->f0x10_64)), ((struct s_140593400_0 *)(local_150)), local_e8, 1);
    v2 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_150[8]));
    v3 = *(ptr_u *)local_150;
    v4 = v2 == NULL;
    sub_1405932b0(v2);
    if (((v3 == NULL) | v4) == 0) {
        v5 = (struct s_142a823d0_0 *)sub_140593240(v3);
        if (v5 != NULL) {
            sub_142331c00(local_150);
            v6 = (struct s_140591110_0 *)sub_142a823d0(v5, local_150);
            if (v6 != NULL) {
                ((struct class_1461966e0 *)((struct class_1461966e0 *)local_118))->ctor(v6);
                sub_140591110(v6, ((uint64_t)(local_118)));
                ((struct class_14630dbb0 *)((struct class_14630dbb0 *)local_128))->ctor(0);
                *(ptr_u *)local_150 = &local_130;
                *(ptr_u *)&local_150[8] = (void *)sub_141fab800;
                *(ptr_u *)&local_150[16] = (void *)sub_1401167b0;
                local_130 = (uint64_t)local_128;
                *(ptr_u *)&local_150[24] = (void *)sub_140004380;
                sub_14059c060(v6, ((uint64_t)(local_150)));
                ((struct class_146196730 *)((struct class_146196730 *)local_150))->ctor(v6, 0);
                ((void (*)(FD_ANYARGS))sub_140591110)(v6, local_150, 0);
            }
        }
    }
    return;
}

void sub_14225f550(struct s_14225f550_0 *a1)
{
    struct s_14225f550_32 *v1;
    struct s_1405932b0_0 *v2;
    void *v3;
    bool v4;
    struct s_142a823d0_0 *v5;
    struct s_140591110_0 *v6;
    uint32_t v7;
    uint32_t local_14c;
    uint8_t local_148[32];
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[40];
    uint8_t local_f0[196];

    sub_144ec8b40();
    v1 = (struct s_14225f550_32 *)sub_1411407a0();
    *(v256_u *)local_f0 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f0[192] = 1;
    *(uint32_u *)local_f0 = 0xc61d915;
    *(ptr_u *)&local_118[24] = local_f0;
    *(uint64_u *)&local_118[32] = 1;
    sub_140593210(v1->f0x8_32, ((void *)(v1->f0x10_64)), ((struct s_140593400_0 *)(local_148)), local_f0, 1);
    v2 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_148[8]));
    v3 = *(ptr_u *)local_148;
    v4 = v2 == NULL;
    sub_1405932b0(v2);
    if (((v3 == NULL) | v4) == 0) {
        v5 = (struct s_142a823d0_0 *)sub_140593240(v3);
        if (v5 != NULL) {
            sub_142331c00(local_148);
            v6 = (struct s_140591110_0 *)sub_142a823d0(v5, local_148);
            if (v6 != NULL) {
                ((struct class_146196820 *)((struct class_146196820 *)local_118))->ctor(v6, 0);
                ((void (*)(FD_ANYARGS))sub_140591110)(v6, local_118, 0);
                ((struct class_14630dc00 *)((struct class_14630dc00 *)local_120))->ctor();
                *(ptr_u *)local_148 = &local_128;
                *(ptr_u *)&local_148[8] = (void *)sub_141fab800;
                *(ptr_u *)&local_148[16] = (void *)sub_1401167b0;
                local_128 = (uint64_t)local_120;
                *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                sub_14059c060(v6, ((uint64_t)(local_148)));
                ((struct class_1461967d0 *)((struct class_1461967d0 *)local_148))->ctor(v6);
                sub_140591110(v6, ((uint64_t)(local_148)));
            }
        }
    }
    v7 = a1->f0x20_32;
    *(ptr_u *)local_148 = (void *)&g_146316e70;
    local_14c = 0xc61d915;
    *(uint32_u *)&local_148[8] = v7;
    sub_14583ef00(v1, ((uint64_t)(local_148)), &local_14c);
    a1->f0x20_32 = 0xffffffff;
    return;
}
