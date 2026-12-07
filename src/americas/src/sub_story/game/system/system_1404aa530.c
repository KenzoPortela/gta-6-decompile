#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1404aa530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b80.h"
#include "americas/src/sub_story/game/audio/audio_144ad4780.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f36b00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38920.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38960.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbd360.h"
#include "americas/src/sub_story/game/peds/peds_145030740.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"
#include "americas/src/sub_story/game/peds/peds_1450ea4e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc1f0.h"
#include "americas/src/sub_story/game/system/system_14547a830.h"
#include "americas/src/sub_story/game/renderer/renderer_145594460.h"
#include "americas/src/sub_story/game/audio/audio_1455a4bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4630.h"
#include "americas/src/sub_story/game/network/network_1455d89d0.h"
#include "americas/src/sub_story/game/network/network_1455d8c90.h"
#include "americas/src/sub_story/game/network/network_1455d8cb0.h"
#include "americas/src/sub_story/game/network/network_1455d8f90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1466d17a0__vf15(struct class_1466d17a0 *self, uint64_t a2, struct s_1404aa530_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v7, v9, v50, v61, v66;
    struct class_1466d16a0 *v2;
    void *v3, *v18, *v37, *v39, *v57, *v86;
    uint64_t v4, v5, v8, v14, v15, v16, v17, v19, v23, v24, v26, v27, v28, v29, v31, v32, v33, v34, v35,
        v38, v41, v42, v43, v44, v45, v46, v49, v51, v53, v54, v58, v59, v63, v65, v67, v68, v77, v80,
        v83, v84, v85, v87, v88, v89, v90, v91, v92, v93;
    uint8_t v6, v10, v11, v21, v36, v40;
    struct s_144f38960_0 *v12;
    int32_t v13;
    struct s_1404aa530_37 *v20;
    struct s_1404aa530_40 *v22;
    bool v25;
    struct class_1463fa3a0 *v30;
    v256_t v47;
    uint128_t v48, v52, v55, v70, v71, v72, v73, v74, v75, v76, v78, v79, v81, v82;
    struct s_1404aa530_42 *v56;
    struct s_1404aa530_43 *v60;
    struct s_1404aa530_44 *v62;
    struct s_1404aa530_46 *v64;
    struct s_1404aa530_47 *v69;
    uint8_t local_e98[104];
    uint8_t local_e18[1924];
    uint8_t local_681[89];
    uint8_t local_619[89];
    uint8_t local_5b1[89];
    uint8_t local_558[12];
    uint8_t local_548[48];
    uint8_t local_501[89];
    uint8_t local_499[89];
    uint8_t local_431[89];
    uint8_t local_3d8[64];
    uint8_t local_398[64];
    uint8_t local_358[64];
    uint8_t local_318[12];
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[32];
    uint128_t local_228;
    uint8_t local_218[64];
    uint8_t local_1d0[72];
    uint128_t local_188;
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint16_t local_f8;
    uint8_t local_f6[10];
    uint8_t local_e9;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a3->f0x380_32;
    local_130 = (uint64_t)a3;
    *(uint64_u *)local_128 = a2;
    if (v1 == 1) {
        return;
    }
    if (self->f0x14_8 != 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a943760;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 4756;
        v5 = *(uint8_t *)v4;
        v6 = *(uint8_t *)(g_14a942f20 + v5);
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(32);
            v7 = *(uint32_u *)((void *)v2 + ((uint64_t)*(uint8_t *)v4 << 2) + 0x295fc);
            *(uint32_u *)&local_f6[2] = v7;
            if (v6 == 0) {
                *(uint32_u *)&local_f6[6] = 0;
                goto L_b13;
            }
            v8 = v7;
            goto L_b10;
        }
        v9 = *(uint32_u *)((void *)v2 + (v5 << 2) + 0x295fc);
        *(uint32_u *)&local_f6[2] = v9;
        if (v6 != 0) {
            v8 = v9;
            goto L_b10;
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v8 = *(uint8_t *)v4;
        v10 = *(uint8_t *)(g_14a942f20 + v8);
        *(uint32_u *)&local_f6[2] = *(uint32_u *)((void *)v2 + (v8 << 2) + 0x295fc);
        if (v10 != 0) goto L_b10;
    }
    *(uint32_u *)&local_f6[6] = 0;
    goto L_b13;
L_b10:
    v11 = a3->f0x384_8;
    *(uint32_u *)&local_f6[6] = (v8 & 0xffffffffffffff00) | 1;
    if (v11 != 1) {
        return;
    }
L_b13:
    v12 = (struct s_144f38960_0 *)a3->f0x90_64;
    sub_144de5390(a3, local_558);
    v13 = *(uint32_u *)&local_558[8];
    if (v13 < 1) {
        return;
    }
    v14 = (int64_t)v13 << 3;
    v15 = (v14 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v16 = (uint64_t)local_e98 - v15;
    v17 = v16 - 32;
    *(uint64_u *)&local_128[8] = v16;
    sub_14547a830(a3, v16);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = (void *)*(uint64_t __seg_gs *)0x58;
        v19 = *(uint64_u *)v18 + 4776;
        v20 = *(ptr_u *)v19;
        v21 = *(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_e9 = v20->f0x1236c_8;
        if (v21 == 0) {
            sub_1455db994();
            v20 = *(ptr_u *)v19;
            v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint16_u *)local_f6 = v20->f0x12378_16;
            if (v22->f0x8_8 == 0) {
                sub_1455db994();
                v20 = *(ptr_u *)v19;
            }
        } else {
            *(uint16_u *)local_f6 = v20->f0x12378_16;
        }
    } else {
        v20 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        local_e9 = v20->f0x1236c_8;
        *(uint16_u *)local_f6 = v20->f0x12378_16;
    }
    v23 = (uint64_t)local_501 & 0xfffffffffffffff0;
    local_f8 = v20->f0x1236e_16;
    if (v23 != 0) {
        *(ptr_u *)v23 = &local_e9;
        *(ptr_u *)(v23 + 8) = local_f6;
        *(ptr_u *)(v23 + 16) = &local_f8;
    }
    *(ptr_u *)&local_501[65] = (void *)sub_1455d89d0;
    *(ptr_u *)&local_501[73] = (void *)sub_1455d8c90;
    *(ptr_u *)&local_501[81] = (void *)sub_144e89130;
    v24 = (uint64_t)&local_e98[15] & 0xfffffffffffffff0;
    v25 = v24 == 0;
    if (v25) {
        v26 = (uint64_t)sub_1455d89d0;
        v27 = (uint64_t)sub_144e89130;
    } else {
        *(uint64_u *)(v24 + 16) = *(uint64_u *)(v23 + 16);
        *(uint128_t *)v24 = *(uint128_t *)v23;
        v26 = *(uint64_u *)&local_501[65];
        v27 = *(uint64_u *)&local_501[81];
    }
    *(uint64_u *)&local_e98[80] = v26;
    *(ptr_u *)&local_e98[88] = (void *)sub_1455d8c90;
    *(uint64_u *)&local_e98[96] = v27;
    v28 = (uint64_t)local_681 & 0xfffffffffffffff0;
    if (v28 != 0) {
        *(uint64_u *)(v28 + 16) = *(uint64_u *)(v24 + 16);
        *(uint128_t *)v28 = *(uint128_t *)v24;
        v26 = *(uint64_u *)&local_e98[80];
        v27 = *(uint64_u *)&local_e98[96];
    }
    *(uint64_u *)&local_681[65] = v26;
    *(ptr_u *)&local_681[73] = (void *)sub_1455d8c90;
    *(uint64_u *)&local_1d0[48] = v28;
    *(uint64_u *)&local_681[81] = v27;
    if (v27 != 0) {
        ((fn_t)v27)(v24, v27, v26, v28);
    }
    v29 = *(uint64_u *)&local_501[81];
    if (v29 != 0) {
        ((fn_t)v29)(v23);
    }
    sub_144fbd360(v12);
    v30 = (struct class_1463fa3a0 *)v2->f0x294c0_64;
    *(ptr_u *)local_1d0 = v30;
    if (v30 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))v30->vt->vf1)(v30, *(uint64_u *)local_128, local_130, self)   == 0) goto L_b99;
    }
    v31 = (uint64_t)local_499 & 0xfffffffffffffff0;
    if (v31 != 0) {
        *(ptr_u *)v31 = local_1d0;
        *(ptr_u *)(v31 + 8) = local_128;
        *(ptr_u *)(v31 + 16) = &local_130;
    }
    *(ptr_u *)&local_499[65] = (void *)sub_1451cc1f0;
    *(ptr_u *)&local_499[73] = (void *)sub_1455d8c90;
    *(ptr_u *)&local_499[81] = (void *)sub_144e89130;
    if (v25) {
        v32 = (uint64_t)sub_1451cc1f0;
        v33 = (uint64_t)sub_144e89130;
    } else {
        *(uint64_u *)(v24 + 16) = *(uint64_u *)(v31 + 16);
        *(uint128_t *)v24 = *(uint128_t *)v31;
        v32 = *(uint64_u *)&local_499[65];
        v33 = *(uint64_u *)&local_499[81];
    }
    *(uint64_u *)&local_e98[80] = v32;
    *(ptr_u *)&local_e98[88] = (void *)sub_1455d8c90;
    *(uint64_u *)&local_e98[96] = v33;
    v34 = (uint64_t)local_619 & 0xfffffffffffffff0;
    if (v34 != 0) {
        *(uint64_u *)(v34 + 16) = *(uint64_u *)(v24 + 16);
        *(uint128_t *)v34 = *(uint128_t *)v24;
        v32 = *(uint64_u *)&local_e98[80];
        v33 = *(uint64_u *)&local_e98[96];
    }
    *(uint64_u *)&local_619[65] = v32;
    *(ptr_u *)&local_619[73] = (void *)sub_1455d8c90;
    *(uint64_u *)&local_1d0[56] = v34;
    *(uint64_u *)&local_619[81] = v33;
    if (v33 != 0) {
        ((fn_t)v33)(v24, v33, v32, v34);
    }
    v35 = *(uint64_u *)&local_499[81];
    if (v35 != 0) {
        ((fn_t)v35)(v31);
    }
    v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (*(uint8_t *)&local_f6[6] == 0) {
        if (v36 == 0) {
            sub_1455db994();
            v37 = (void *)*(uint64_t __seg_gs *)0x58;
            v38 = *(uint64_u *)v37 + 4792;
            v39 = *(ptr_u *)v38;
            v40 = *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint128_t *)local_118 = *(uint128_t *)(v39 + 240);
            if (v40 == 0) {
                sub_1455db994();
                v39 = *(ptr_u *)v38;
            }
        } else {
            v39 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
            *(uint128_t *)local_118 = *(uint128_t *)(v39 + 240);
        }
        local_188 = *(uint128_t *)(v39 + 496);
    } else {
        if (v36 == 0) {
            sub_1455db994();
        }
        *(uint128_t *)local_118 = *(uint128_t *)(g_14a942f30 + ((uint32_t)*(uint8_t *)v4 << 4));
        local_188 = *(uint128_t *)local_118;
    }
    *(v256_u *)local_178 = *(v256_u *)&g_14a942dc0;
    if ((*(uint64_u *)&local_178[16] | *(uint64_u *)local_178) != 0) {
        *(uint64_u *)local_548 = 0x3f8000003f800000;
        *(uint64_u *)&local_548[8] = 0x3f8000003f800000;
        v41 = v16 - 16;
        *(uint32_u *)v41 = 0x3f800000;
        ((fn_t)*(uint64_u *)&local_178[24])(local_178, local_548, 1.0f, 0xffffffff);
        v42 = (uint64_t)local_431 & 0xfffffffffffffff0;
        if (v42 != 0) {
            *(ptr_u *)v42 = local_178;
            *(ptr_u *)(v42 + 8) = local_548;
        }
        *(ptr_u *)&local_431[65] = (void *)sub_1455a4bf0;
        *(ptr_u *)&local_431[73] = (void *)sub_1455b4630;
        *(ptr_u *)&local_431[81] = (void *)sub_144e89130;
        if (v25) {
            v43 = (uint64_t)sub_1455a4bf0;
            v44 = (uint64_t)sub_144e89130;
        } else {
            *(uint128_t *)v24 = *(uint128_t *)v42;
            v43 = *(uint64_u *)&local_431[65];
            v44 = *(uint64_u *)&local_431[81];
        }
        *(uint64_u *)&local_e98[80] = v43;
        *(ptr_u *)&local_e98[88] = (void *)sub_1455b4630;
        *(uint64_u *)&local_e98[96] = v44;
        v45 = (uint64_t)local_5b1 & 0xfffffffffffffff0;
        if (v45 != 0) {
            *(uint128_t *)v45 = *(uint128_t *)v24;
            v43 = *(uint64_u *)&local_e98[80];
            v44 = *(uint64_u *)&local_e98[96];
        }
        *(uint64_u *)&local_5b1[65] = v43;
        *(ptr_u *)&local_5b1[73] = (void *)sub_1455b4630;
        *(uint64_u *)&local_5b1[81] = v44;
        if (v44 != 0) {
            ((fn_t)v44)(v24);
        }
        v46 = *(uint64_u *)&local_431[81];
        if (v46 != 0) {
            ((fn_t)v46)(v42);
        }
        v47 = *(v256_u *)&g_14a942da0;
        *(uint64_u *)&local_1d0[64] = v45;
        *(v256_u *)local_158 = v47;
        if ((*(uint64_u *)&local_158[16] | *(uint64_u *)local_158) == 0) {
            *(uint64_u *)v41 = 0;
            sub_144dd57c0(local_e98, 0, sub_140004870, 0, __unset(stack_28));
            *(ptr_u *)&local_e98[24] = (void *)sub_1450ea4e0;
            v48 = *(uint128_u *)local_e98;
            *(uint64_u *)&local_158[16] = *(uint64_u *)&local_e98[16];
            v49 = *(uint64_u *)&local_e98[24];
            *(uint128_u *)local_158 = v48;
            *(uint64_u *)&local_158[24] = v49;
        }
        sub_144f38960(v12, local_318);
        v50 = *(uint32_u *)&local_318[8];
        if (v50 != 0) {
            v51 = *(uint64_u *)local_318;
            *(uint64_u *)&local_1d0[40] = v51 + ((uint64_t)v50 << 3);
            v52 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            *(ptr_u *)&local_1d0[16] = v12;
            *(uint64_u *)&local_1d0[8] = v53 + 4760;
            v54 = *(uint64_u *)&local_128[8];
            *(uint64_u *)&local_1d0[24] = v53 + 4792;
            v55 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v52, v52);
            *(uint64_u *)&local_118[24] = v54 + v14;
            do {
                v56 = *(ptr_u *)v51;
                *(uint64_u *)&local_1d0[32] = v51;
                if (v56 == NULL) goto L_b94;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_158[24]))(local_158, v56)   == 0) goto L_b94;
                sub_1450e2050(v56);
                v57 = *(ptr_u *)&local_128[8];
                for (;;) {
                    *(uint32_u *)&local_e18[1920] = 0;
                    v58 = (uint64_t)v57;
                    v59 = 0;
                    for (;;) {
                        if (v58 >= *(uint64_u *)&local_118[24]) {
                            if ((uint32_t)v59 == 0) goto L_b94;
                            v57 = (void *)v58;
                            break;
                        }
                        v60 = *(ptr_u *)v58;
                        if (sub_144f38920(v12, v60->f0x7c_8) == (uint64_t)v56) {
                            v61 = v59 + 1;
                            *(uint32_u *)&local_e18[1920] = v61;
                            *(ptr_u *)(local_e18 + ((int64_t)(int32_t)v59 << 3) - 128) = v60;
                            v59 = v61;
                        }
                        v57 = (void *)(v58 + 8);
                        if ((uint32_t)v59 == 256) {
                            v59 = 256;
                            break;
                        }
                        v58 = (uint64_t)v57;
                    }
                    v62 = (struct s_1404aa530_44 *)v56->f0x10_64;
                    v63 = (int32_t)v59;
                    if (v62 != NULL) {
                        if ((v62->f0x30_8 & 1) != 0) {
                            *(ptr_u *)local_218 = local_e98;
                            *(ptr_u *)&local_218[8] = self;
                            *(ptr_u *)&local_218[16] = local_118;
                            *(ptr_u *)&local_218[24] = &local_188;
                            *(ptr_u *)local_248 = local_218;
                            *(ptr_u *)&local_248[8] = (void *)sub_144ad4780;
                            *(ptr_u *)&local_248[16] = (void *)sub_1403a85f0;
                            *(ptr_u *)&local_248[24] = (void *)sub_140004380;
                            sub_145594460(local_248, v63 << 7);
                            *(uint64_u *)local_358 = 0x3f8000003f800000;
                            *(uint64_u *)&local_358[8] = 0x3f8000003f800000;
                            *(uint32_u *)v41 = 0x3f800000;
                            ((fn_t)*(uint64_u *)&local_178[24])(local_178, local_358, 1.0f, 0xffffffff);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v64 = *(ptr_u *)*(uint64_u *)&local_1d0[24];
                            if (v64->f0x715_8 == 0) {
                                *(uint64_u *)local_218 = 0x3f800000;
                                *(uint64_u *)&local_218[8] = 0;
                                *(uint64_u *)&local_218[16] = 0x3f80000000000000;
                                *(uint64_u *)&local_218[24] = 0;
                                *(uint64_u *)&local_218[32] = 0;
                                *(uint64_u *)&local_218[40] = 0x3f800000;
                                *(uint128_t *)&local_218[48] = 0;
                                sub_144e3d5c0(v64, local_218, 0);
                            }
                            v64->f0x715_8 = 1;
                            v65 = *(uint32_u *)&local_e18[1920];
                            v66 = *(uint32_u *)&local_f6[2];
                            *(uint64_u *)v41 = 0;
                            sub_145030740(v56, v66, 0, v65, __unset(stack_28));
                            if (v58 < *(uint64_u *)&local_118[24]) continue;
                            break;
                        }
                    }
                    v67 = v63 << 3;
                    v68 = 0;
                    do {
                        v69 = *(ptr_u *)(local_e18 + v68 - 128);
                        local_2f8 = *(uint128_t *)local_118;
                        sub_1455d8cb0(self, &local_228, v69, &local_2f8);
                        v70 = *(uint128_t *)v69;
                        v71 = *(uint128_t *)((void *)v69 + 16);
                        v72 = *(uint128_t *)((void *)v69 + 48);
                        v73 = *(uint128_u *)((void *)self + 8);
                        __unknown("unlifted vcvtph2ps",   v69->f0x58_64,   &v74,   &v75);
                        v76 = *(uint128_t *)local_118;
                        *(v256_u *)&local_548[16] = concat256_128(v74, v75);
                        local_2d8 = v76;
                        local_2e8 = v73;
                        local_2c8 = v71;
                        local_2b8 = v75;
                        local_2a8 = v72;
                        *(ptr_u *)v41 = &local_2b8;
                        v77 = v16 - 8;
                        *(ptr_u *)v77 = &local_2a8;
                        sub_1455d8f90(&local_2e8, local_218, &local_2d8, &local_2c8, __unset(stack_28), __unset(stack_30));
                        local_288 = local_188;
                        local_298 = v73;
                        local_278 = v70;
                        local_268 = trunc128_256(*(v256_u *)&local_548[16]);
                        local_258 = v72;
                        *(ptr_u *)v41 = &local_268;
                        *(ptr_u *)v77 = &local_258;
                        sub_1455d8f90(&local_298, local_358, &local_288, &local_278, __unset(stack_28), __unset(stack_30));
                        v78 = *(uint128_t *)&local_218[48];
                        *(uint128_t *)local_3d8 = *(uint128_t *)local_218;
                        v79 = v_fround_rtz32x4(v_fmul32x4(v55, v78));
                        v80 = v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
                        v81 = *(uint128_t *)&local_358[48];
                        *(uint128_t *)&local_3d8[48] = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), ((uint128_t)v80 << 64) | v80, 0, 1, 2, 4);
                        *(uint128_t *)&local_3d8[16] = v_shuffle32x4(0, *(uint128_u *)&local_218[16], 4, 5, 6, 3);
                        *(uint128_t *)&local_3d8[32] = v_shuffle32x4(0, *(uint128_u *)&local_218[32], 4, 5, 6, 3);
                        *(uint128_t *)local_398 = *(uint128_t *)local_358;
                        v82 = v_fround_rtz32x4(v_fmul32x4(v55, v81));
                        v83 = v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
                        *(uint128_t *)&local_398[48] = v_shuffle32x4(v_shuffle32x4(v81, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), ((uint128_t)v83 << 64) | v83, 0, 1, 2, 4);
                        *(uint128_t *)&local_398[16] = v_shuffle32x4(0, *(uint128_u *)&local_358[16], 4, 5, 6, 3);
                        *(uint128_t *)&local_398[32] = v_shuffle32x4(0, *(uint128_u *)&local_358[32], 4, 5, 6, 3);
                        v84 = (uint32_t)(int16_t)v69->f0xa8_16;
                        local_308 = v_shuffle32x4(local_228, 0x3f800000, 0, 1, 2, 4);
                        *(uint32_u *)v41 = v69->f0xc_32;
                        ((fn_t)*(uint64_u *)&local_178[24])(local_178, &local_308, &local_288, v84);
                        if (*(uint8_t *)&local_f6[6] != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)*(uint64_u *)&local_1d0[8] != 0) {
                                v85 = *(uint32_u *)&local_f6[2];
                                *(uint32_u *)v41 = 0;
                                sub_144f36b00(v56, local_3d8, local_398, v85, __unset(stack_28));
                                goto continue_b89;
                            }
                        }
                        v86 = (void *)v56->f0x0_64;
                        v87 = *(uint32_u *)&local_f6[2];
                        *(uint64_u *)v41 = 0;
                        *(uint16_u *)(v16 - 24) = 0;
                        *(uint32_u *)v17 = 0;
                        VTCALL(v86, 2)(v56, local_3d8, local_398, v87);
                    continue_b89:
                        v68 = v68 + 8;
                    } while (v67 != v68);
                    v12 = *(ptr_u *)&local_1d0[16];
                    if (v58 >= *(uint64_u *)&local_118[24]) break;
                }
            L_b94:
                v51 = *(uint64_u *)&local_1d0[32] + 8;
            } while (v51 != *(uint64_u *)&local_1d0[40]);
        }
        v88 = *(uint64_u *)&local_1d0[64];
        ((fn_t)*(uint64_u *)&local_5b1[65])(v88);
        v89 = *(uint64_u *)&local_5b1[81];
        if (v89 != 0) {
            ((fn_t)v89)(v88);
        }
    }
    v90 = *(uint64_u *)&local_1d0[56];
    ((fn_t)*(uint64_u *)&local_619[65])(v90);
    v91 = *(uint64_u *)&local_619[81];
    if (v91 != 0) {
        ((fn_t)v91)(v90);
    }
L_b99:
    v92 = *(uint64_u *)&local_1d0[48];
    ((fn_t)*(uint64_u *)&local_681[65])(v92);
    v93 = *(uint64_u *)&local_681[81];
    if (v93 != 0) {
        ((fn_t)v93)(v92);
    }
    return;
}
