#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142b6b090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/stats/stats_140d29b80.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/system/system_140f22c30.h"
#include "americas/src/sub_story/game/scene/scene_141584390.h"
#include "americas/src/sub_story/game/audio/audio_141986ec0.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/vfx/vfx_14251bb90.h"
#include "americas/src/sub_story/game/physics/physics_14267ea60.h"
#include "americas/src/sub_story/game/physics/physics_14267efd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/task/ai_143aa09d0.h"
#include "americas/src/sub_story/game/task/ai_143aa0bb0.h"
#include "americas/src/sub_story/game/task/ai_143bd9dd0.h"
#include "americas/src/sub_story/game/task/ai_143bd9de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/control/control_14534ad60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40090.h"
#include "americas/src/sub_story/game/task/ai_145cee440.h"
#include "americas/src/sub_story/game/task/ai_145cee4f0.h"
#include "americas/src/sub_story/game/audio/audio_145d66ae0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"

void *sub_142b6b090(uint32_t a1)
{
    struct s_142b6b090_32 *v1;
    void *v2;

    v1 = (struct s_142b6b090_32 *)sub_1450bd950(a1);
    v2 = (void *)sub_145491cc0(v1->f0x330_32, v1->f0x334_8);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return ((void *)(sub_145491cc0(v1->f0x3f0_32, v1->f0x3f4_8)));
    }
    return v2;
}

uint64_t sub_142b6b0d0(struct s_142b6b0d0_0 *a1, uint8_t a2, void *a3)
{
    struct s_142b6b0d0_32 *v1;
    void *v2;
    uint64_t v3, v5, v6, v12;
    uint8_t v4;
    uint128_t v7, v9;
    struct s_142b6b0d0_33 *v8, *v10;
    uint32_t v11;

    v1 = (struct s_142b6b0d0_32 *)sub_142b6b090(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x98_8 != 3) {
        if ((uint8_t)sub_141987110(a1->f0x9c_32, 1) != 0) {
            if ((v1->f0x13d_8 & 0x10) == 0) {
                return 0;
            }
            v2 = (void *)sub_14523d920(v1->f0x130_16);
            if (v2 == NULL) {
                return 0;
            }
            v3 = sub_143bd9f90(v2, 1);
            v4 = (uint8_t)v3 ^ 1;
            v5 = 1;
            *(uint8_t *)a3 = v4;
            return sub_143bd9dd0(v2, v5);
        }
    }
    if (a2 == 0) {
        if ((v1->f0xa0_8 & 0x10) != 0) {
            v6 = v1->f0x130_16;
        } else {
            ((void (*)(FD_ANYARGS))sub_143aa0bb0)(v1,   &v7);
            if (__builtin_expect(!!(!(0.7f >= as_f32((uint32_t)v7))), 1)) {
                return 0;
            }
            if (v1->f0x130_16 == 0xffff) {
                return 0;
            }
            if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v1)) + 32))) == 0 || v1->f0x130_16 == 0xffff) {
                return 0;
            }
            v8 = (struct s_142b6b0d0_33 *)sub_145cee4f0(v1);
            if (v8 == NULL || (v8->f0xa0_8 & 0x10) == 0) {
                return 0;
            }
            v6 = v8->f0x130_16;
        }
    } else if ((v1->f0x135_8 & 0x10) != 0) {
        v6 = v1->f0x130_16;
    } else {
        ((void (*)(FD_ANYARGS))sub_143aa09d0)(v1,   &v9);
        if (!(0.7f >= as_f32((uint32_t)v9))) {
            return 0;
        }
        if (v1->f0x130_16 == 0xffff) {
            return 0;
        }
        if (sub_144eae720(((struct s_1400854e0_0 *)(((char *)((void *)v1)) + 32))) == 0 || v1->f0x130_16 == 0xffff) {
            return 0;
        }
        v10 = (struct s_142b6b0d0_33 *)sub_145cee440(v1);
        if (v10 == NULL) {
            return 0;
        }
        if ((v10->f0x135_8 & 0x10) == 0) {
            return 0;
        }
        v6 = v10->f0x130_16;
    }
    v2 = (void *)sub_14523d920(v6);
    if (v2 != NULL) {
        v11 = (uint32_t)(a2 ^ 1) << 1;
        v12 = sub_143bd9f90(v2, v11);
        v4 = (uint8_t)v12 ^ 1;
        v5 = v11;
        *(uint8_t *)a3 = v4;
        return sub_143bd9dd0(v2, v5);
    }
    return 0;
}

void sub_142b6b280(struct s_142b6b280_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v3, v7, v25, v26, v29, v30, v34, v35, v38, v39, v47, v59;
    struct s_142b6b280_33 *v2;
    uint64_t v4, v5, v13, v14, v15, v16, v17, v18, v19, v21, v23, v24, v27, v36, v37, v41, v43, v45, v46,
        v49, v50, v51, v52, v54, v55, v56, v57, v58, v60, v61, v64;
    uint128_t v6;
    struct s_142b6bba0_1 *v8;
    struct s_142b6b280_35 *v9;
    uint16_t v10, v11, v12, v20, v33;
    void *v22, *v31, *v32, *v48, *v53, *v62;
    struct s_142b6b280_37 *v28;
    bool v40, v44;
    struct s_142b6b280_38 *v42;
    struct s_1450cb0e0_0 *v63;
    uint8_t local_b88[16];
    uint8_t local_b08[912];
    uint8_t local_778[8];
    uint8_t local_678[291];
    uint8_t local_250[56];
    uint8_t local_218[16];
    uint8_t local_208[246];
    uint128_t local_108;
    uint8_t local_f8[37];
    uint8_t local_c8[8];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[20];
    uint8_t local_84[36];
    uint8_t local_5a;
    uint8_t local_59;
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
    local_58 = xmm6;
    sub_1407bf010(((struct s_140005030_32 *)(local_c8)), ((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32, 0);
    if (__builtin_expect(!!((uint8_t)sub_140b7d940(((struct s_14003be70_32 *)(local_c8))) == 0), 1)) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142b6b280_33 *)sub_14534ae40(v1, 0, 1);
    if (v2 == NULL || *(int8_t *)(v2->f0x10_64 + 842) > -1) {
        v3 = v1;
    } else {
        sub_140216c50(((struct s_140216c50_0 *)(local_778)), 0x5595784f);
        sub_140887c30(((struct s_14003be70_32 *)(local_c8)), local_778);
        *(uint32_u *)&local_678[132] = 0;
        v4 = *(uint64_u *)&local_678[136];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)&local_678[128] = 0;
        *(uint64_u *)&local_678[136] = 0;
        *(uint32_u *)&local_678[100] = 0;
        v5 = *(uint64_u *)&local_678[104];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v3 = a1->f0x9c_32;
    }
    v6 = sub_145d66ae0(v3, a1->f0xf8_16);
    sub_140019da0(*(uint32_u *)&local_c8[4], local_778);
    local_5a = 0;
    v7 = *(uint32_u *)local_778;
    local_b0 = v7 != 0x5595784f ? (uint64_t)0x20000000000 : 0x20000000002;
    v8 = (struct s_142b6bba0_1 *)sub_142b6b0d0(a1, a2, &local_5a);
    if (v8 == NULL) {
        return;
    }
    sub_142b6bb50(v8);
    *(uint128_t *)local_f8 = 0;
    *(uint64_u *)&local_f8[16] = 0;
    *(uint64_u *)&local_f8[24] = 0x20ffffffff;
    *(uint32_u *)&local_f8[32] = 0;
    *(uint8_t *)&local_f8[36] = 0;
    if ((uint8_t)sub_142b6bba0(a1, v8, ((struct s_142b6bba0_2 *)(local_f8))) == 0) {
        sub_144e510e0(((struct class_1463708a0 *)(local_f8)));
        return;
    }
    v9 = ((struct s_1401a5af0_34 *)(*(ptr_u *)&g_14abbf348));
    local_59 = 0;
    v10 = v9->f0x10_16;
    v11 = v9->f0x14_16;
    v12 = v10 + 1;
    if (v10 != 0xffff) {
        v13 = (uint32_t)(((uint64_t)v12 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v14 = (uint64_t)local_b88 - v13;
        v15 = v14;
    } else {
        v14 = 0;
        v15 = (uint64_t)local_b88;
    }
    if (v11 == 0) {
        *(uint16_u *)(v15 - 16) = 0;
        v16 = (uint64_t)local_98;
        v17 = 0;
        v18 = v15 - 48;
    } else {
        v19 = (uint32_t)(((uint64_t)v11 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v17 = v15 - v19;
        *(uint16_u *)(v17 - 16) = v11;
        v16 = (uint64_t)local_98;
        v18 = v17 - 48;
    }
    sub_14527dee0(((struct s_14527dee0_0 *)(v16)), v14, v12, ((void *)(v17)), __unset(stack_28));
    v20 = *(uint16_u *)&local_f8[28];
    *(uint64_u *)&local_b88[8] = 128;
    *(uint8_t *)local_208 = 0;
    *(v256_u *)&local_208[128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_208[160] = 0;
    *(uint128_t *)&local_208[64] = 0;
    *(uint64_u *)&local_208[78] = 0;
    *(uint128_t *)&local_208[96] = 0;
    *(uint32_u *)&local_208[112] = 0;
    *(uint128_t *)&local_208[32] = 0;
    *(uint8_t *)&local_208[48] = 0;
    *(uint64_u *)&local_208[172] = 0xffffffff00000000;
    *(uint16_u *)&local_208[200] = 2;
    *(uint64_u *)&local_208[164] = 0xbf8000003f800000;
    *(uint64_u *)&local_208[184] = 0xffffffffffffffff;
    *(uint64_u *)&local_208[192] = 0;
    *(uint8_t *)&local_208[202] = 0;
    *(uint128_t *)&local_208[208] = 0;
    *(uint64_u *)&local_208[220] = 0x3f800000;
    *(uint64_u *)&local_208[228] = 0x3f80000000000000;
    *(uint64_u *)&local_208[236] = 0x3f800000;
    *(uint16_u *)&local_208[244] = 256;
    *(uint64_u *)&local_208[4] = 0x3f8000003f800000;
    *(uint32_u *)&local_208[12] = 0x3f800000;
    *(uint32_u *)&local_208[16] = v6;
    if (v20 == 0) {
        v21 = 0;
        v22 = NULL;
        v23 = 0;
    } else {
        v24 = 0;
        v22 = NULL;
        v25 = 0;
        v21 = 0;
        do {
            v26 = *(uint32_u *)(*(uint64_u *)local_f8 + ((uint64_t)(uint32_t)v24 << 6) + 32);
            v27 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v26 << 4);
            if (*(uint16_u *)(v27 + 8) != (uint16_t)(v26 >> 16)) goto continue_b48;
            v28 = ((struct s_142b6b280_37 *)(*(ptr_u *)v27));
            if (v28 == NULL || (v29 = v28->f0x155_8, (((v29 & 0xfffffffe) != 2) & (v29 - 11 > 5)) != 0)) goto continue_b48;
            if (__builtin_expect(!!((v28->f0x1b9_8 & 0x10) == 0), 1)) {
                v30 = v28->f0x10_32;
                v31 = *(ptr_u *)&local_98[8];
                v32 = ((char *)(v31)) + ((uint64_t)(uint16_t)v30 << 1);
                v33 = *(uint16_u *)v32;
                if (__builtin_expect(!!(v33 < (uint16_t)*(uint32_u *)local_84), 0)) {
                    if (*(uint32_u *)(*(uint64_u *)&local_84[4] + ((uint64_t)v33 << 2)) == v30) goto L_b34;
                }
                v34 = *(uint32_u *)&local_b88[12];
                if (v34 != *(uint32_u *)&local_b88[8]) {
                    if (v33 >= (uint16_t)*(uint32_u *)local_84 || *(uint32_u *)(*(uint64_u *)&local_84[4] + ((uint64_t)v33 << 2)) != v30) {
                        v35 = *(uint32_u *)&local_98[16];
                        if ((uint16_t)*(uint32_u *)local_84 >= (uint16_t)v35) {
                            v36 = v35;
                        } else {
                            *(uint16_u *)v32 = *(uint32_u *)local_84;
                            v37 = *(uint32_u *)local_84;
                            for (;;) {
                                if ((uint32_t)v37 == v35) {
                                    v36 = v35;
                                    break;
                                }
                                v38 = v37 + 1;
                                v39 = atomic_cas32((uint64_t)local_84, (uint32_t)v37, v38);
                                v40 = (uint32_t)v37 == v39;
                                v41 = v40 ? v37 : (uint64_t)v39;
                                if (__builtin_expect(!!((uint32_t)v37 == v39), 0)) {
                                    v31 = *(ptr_u *)&local_84[4];
                                    *(uint32_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v41 << 2)) = v30;
                                    v36 = v35;
                                    break;
                                }
                                v37 = v41;
                                v31 = (void *)(uint64_t)v38;
                            }
                        }
                    } else {
                        v36 = v33;
                    }
                    *(uint32_u *)&local_b88[12] = v34 + 1;
                    *(ptr_u *)(local_b08 + ((uint64_t)v34 << 3) - 112) = v28;
                    VCALL(v28, 37)(v28, v34, v31, v36);
                }
            }
        L_b34:
            v42 = (struct s_142b6b280_38 *)v28->f0x48_64;
            if (((v42 == NULL) | ((v28->f0x154_8 & 1) == 0)) != 0) goto continue_b48;
            v43 = (uint16_t)v25;
            v44 = (uint16_t)v25 == 0;
            if (!v44) {
                v45 = v43 << 3;
                v46 = 0;
                do {
                    if (*(uint64_u *)(((char *)(v22)) + v46) == (uint64_t)v42) goto continue_b48;
                    v46 = v46 + 8;
                } while (v45 != v46);
            }
            v47 = v42->f0xa0_32;
            if (((v47 > 0xfffbffff) | !((v47 >> 16) & 1)) != 0) goto continue_b48;
            if (__builtin_expect(!!((uint16_t)v25 != (uint16_t)v21), 0)) {
                v48 = v22;
            } else {
                v49 = v43 << 3;
                v48 = (void *)sub_144d9c140(8, v49 + 128);
                if (!v44) {
                    *(ptr_u *)&local_84[28] = v48;
                    memcpy(v48, v22, v49);
                    v48 = *(ptr_u *)&local_84[28];
                }
                if (v22 != NULL) {
                    sub_144d9c130(((uint64_t)(v22)));
                }
                v22 = v48;
                v21 = (uint32_t)(uint16_t)v25 + 16;
            }
            *(ptr_u *)(((char *)(v48)) + (v43 << 3)) = v42;
            v25 = v25 + 1;
        continue_b48:
            v24 = v24 + 1;
        } while (v24 != *(uint16_u *)&local_f8[28]);
        if ((uint16_t)v25 == 0) {
            v25 = 0;
            v23 = 0;
        } else {
            v23 = (uint16_t)v25;
            v50 = v23 << 3;
            v51 = 0;
            for (;;) {
                if (*(uint64_u *)(((char *)(v22)) + v51) == (uint64_t)v8) goto L_b63;
                v51 = v51 + 8;
                if (v50 == v51) break;
            }
        }
        if ((uint16_t)v25 != (uint16_t)v21) goto L_b62;
    }
    v52 = (uint64_t)(uint16_t)v21 << 3;
    v53 = (void *)sub_144d9c140(8, v52 + 128);
    if ((uint16_t)v21 != 0) {
        memcpy(v53, v22, v52);
    }
    v54 = (uint32_t)(uint16_t)v21 + 16;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    v25 = v21;
    v22 = v53;
    v21 = v54;
L_b62:
    *(ptr_u *)(((char *)(v22)) + (v23 << 3)) = v8;
    v25 = v25 + 1;
L_b63:
    *(ptr_u *)&local_84[28] = v22;
    *(uint64_u *)&local_a8[8] = v21;
    if ((uint16_t)v25 != 0) {
        v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v56 = 0;
        do {
            v57 = *(uint64_u *)(*(uint64_u *)&local_84[28] + (v56 << 3));
            v58 = v18 + 16;
            sub_140ecb270(((struct s_14053f670_0 *)(local_778)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v55 == 0) {
                *(uint64_u *)local_a8 = 0;
            }
            local_108 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_108, local_218);
            *(ptr_u *)(v18 - 16) = local_218;
            *(uint64_u *)(v18 - 24) = v57;
            *(ptr_u *)(v18 - 32) = a1;
            *(uint64_u *)(v18 + 40) = 0;
            *(uint32_u *)v18 = 0x3fc00000;
            *(uint32_u *)(v18 - 8) = 0x42c80000;
            *(ptr_u *)(v18 + 24) = local_208;
            *(ptr_u *)v58 = &local_59;
            *(ptr_u *)(v18 + 32) = local_a8;
            *(ptr_u *)(v18 + 8) = &local_b0;
            sub_140b79aa0(((struct s_140a5bdf0_0 *)(local_778)), ((struct s_140b79aa0_1 *)(local_c8)), 0, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70));
            *(uint8_t *)&local_678[290] = *(uint8_t *)&local_678[290] & 0xfe;
            sub_14251bb90(((struct s_1400ea130_2 *)(local_f8)), ((struct s_1405420d0_1 *)(local_778)), 0);
            sub_1404b6960(((struct s_1404b6960_0 *)(local_778)));
            v56 = v56 + 1;
        } while ((uint16_t)v25 != v56);
    }
    v59 = *(uint32_u *)&local_b88[12];
    if (v59 != 0) {
        v60 = (uint64_t)v59 << 3;
        v61 = 0;
        do {
            v62 = *(ptr_u *)(local_b08 + v61 - 112);
            VCALL(v62, 38)(v62);
            v61 = v61 + 8;
        } while (v60 != v61);
    }
    ((struct class_146289f30 *)((struct class_146289f30 *)local_778))->ctor(a1);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_250)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_778)), ((struct s_140057960_0 *)(local_250)));
    *(ptr_u *)local_778 = (void *)&g_1467149b0;
    v63 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_678));
    if (v63 != NULL) {
        sub_1450cb0e0(v63, local_678);
    }
    *(uint64_u *)local_678 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_778))->dtor();
    v64 = *(uint64_u *)&local_84[28];
    if (*(uint16_u *)&local_a8[8] != 0 && v64 != 0) {
        sub_144d9c130(v64);
    }
    sub_14527df60(((struct s_140123d80_1 *)(local_98)));
    sub_144e510e0(((struct class_1463708a0 *)(local_f8)));
    return;
}

void sub_142b6bb50(void *a1)
{
    uint8_t local_9;

    local_9 = 1;
    if ((uint8_t)sub_14267ea90(a1, 0xcaee388b) == 0) {
        ((struct class_146186388 *)(*(uint64_u *)&g_1492df768))->sub_14267efd0(0xcaee388b, 2, 0);
    }
    sub_142b6c1f0(a1, 0xcaee388b, &local_9);
    return;
}

int32_t sub_142b6bba0(struct s_142b6bba0_0 *a1, struct s_142b6bba0_1 *a2, struct s_142b6bba0_2 *a3)
{
    struct s_142b6bba0_32 *v1;
    void *v2, *v30;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v33;
    uint32_t v5, v14, v34;
    uint64_t v15, v23, v24, v25, v26, v28, v35, v36;
    v256_t v16, v17, v18, v19, v20, v21;
    struct s_142b6bba0_35 *v22, *v29, *v31;
    uint16_t v27;
    struct s_140f0a560_0 *v32;
    uint128_t local_e08;
    uint8_t local_df8[16];
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1224];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = (struct s_142b6bba0_32 *)sub_1450bd950(a1->f0x9c_32);
    v2 = ((char *)((void *)v1)) + 672;
    sub_145a40690(v2, ((struct s_140005a50_0 *)(local_df8)));
    VCALL(a2, 65)(a2, local_8e8);
    v3 = v_fsub32x4(*(uint128_t *)local_8e8, *(uint128_u *)local_df8);
    v4 = *(uint128_t *)local_df8;
    *(float_u *)&local_df8[8] = *(float_u *)&local_df8[8] + 1.5f;
    if (v1->f0x2b3_8 != 3) {
        v5 = 0x3f333333;
    } else {
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v4 = v_fmuladd32x4(v6, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v4);
        v5 = 0x3f800000;
    }
    sub_140be5a10(v2, local_8e8);
    sub_140be5a10(v2, &local_e08);
    v11 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v3, 0, 0, 1, 6, 3), local_e08), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), *(uint128_u *)local_8e8, v4);
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8e8, local_dd8, 1264);
    } else {
        v14 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v14 != 0) {
            v15 = (uint64_t)v14 << 2;
            if (v14 >= 257) {
                *(uint32_u *)&local_8e8[32] = v14;
            }
            memcpy(local_8c0, local_db0, v15);
            *(uint32_u *)&local_8e8[36] = v14;
        }
        v16 = *(v256_u *)&local_db0[1024];
        v17 = *(v256_u *)&local_db0[1101];
        v18 = *(v256_u *)&local_db0[1088];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db0[1056];
        v19 = *(v256_u *)&local_db0[1144];
        *(v256_u *)&local_8c0[1101] = v17;
        *(v256_u *)&local_8c0[1088] = v18;
        *(v256_u *)&local_8c0[1024] = v16;
        v20 = *(v256_u *)&local_db0[1176];
        *(v256_u *)local_448 = v19;
        v21 = *(v256_u *)&local_db0[1192];
        *(v256_u *)&local_448[32] = v20;
        *(v256_u *)&local_448[48] = v21;
    }
    *(ptr_u *)local_8e8 = local_448;
    *(ptr_u *)&local_448[376] = a3;
    if (__builtin_expect(!!(a3->f0x20_32 == 3), 0)) {
        sub_144e71130(a3->f0x18_32);
        a3->f0x1e_16 = 0;
        a3->f0x20_32 = 0;
        v22 = (struct s_142b6bba0_35 *)a3->f0x0_64;
        if (v22 == NULL) goto L_b26;
        memset(v22, 0, (uint32_t)a3->f0x1c_16 << 6);
        if (a3->f0x1c_16 != 0) {
            v23 = 0;
            v24 = 42;
            do {
                v23 = v23 + 1;
                v25 = a3->f0x0_64 + v24;
                *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
                *(uint8_t *)v25 = 0;
                *(uint16_u *)(v25 - 2) = 0xffff;
                v24 = v24 + 64;
            } while (v23 < a3->f0x1c_16);
        }
    }
    v26 = a3->f0x0_64;
    if (__builtin_expect(!!(v26 == 0), 0)) {
    L_b26:
        sub_144ec6720();
        v27 = a3->f0x1c_16;
        v28 = (uint32_t)v27 << 6;
        v29 = (struct s_142b6bba0_35 *)sub_144f97130(v28);
        if (v27 != 0 && v29 != NULL) {
            v30 = ((char *)((void *)v29)) + v28;
            v31 = v29;
            do {
                *(v256_u *)(((char *)((void *)v31)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v31 = v256(0, 0, 0, 0);
                v31->f0x20_64 = 0xffffffff00000000;
                v31->f0x28_16 = 0xffff;
                v31 = ((struct s_1400dd220_37 *)(((char *)((void *)v31)) + 64));
            } while (v31 != v30);
        }
        a3->f0x0_64 = (uint64_t)v29;
        sub_144ec6670();
        a3->f0x24_8 = 1;
        v26 = a3->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v26)), a3->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = a3;
    v32 = (struct s_140f0a560_0 *)sub_144febb80(local_8e8);
    v33 = v5;
    *(uint128_t *)local_dd8 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    local_de8 = v13;
    ((void (*)(FD_ANYARGS))sub_140f0a560)(v32, &local_de8, local_dd8, 0);
    *(uint32_u *)&local_db0[216] = 0;
    sub_142b6c0c0(a2, ((struct s_1401004e0_33 *)(local_dd8)));
    v34 = *(uint32_u *)&local_db0[216];
    if (v34 == 1) {
        *(uint32_u *)&local_448[368] = 1;
        sub_140ea2430(((struct s_1407f7ed0_32 *)(local_8e8)), a2, 0);
    } else if (v34 != 0) {
        *(uint32_u *)&local_448[368] = 1;
        sub_140d29b80(local_8e8, local_dd8, v34, 0);
    } else {
        *(uint32_u *)&local_448[368] = 0;
    }
    sub_144f64030(((struct s_140095710_0 *)(local_8e8)), a1, 0);
    *(uint64_u *)&local_8c0[1112] = 0x2088081e00;
    *(uint8_t *)&local_8c0[1129] = 1;
    v35 = sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v36 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v36 && v36 != 0), 1)) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v35;
}

void sub_142b6c0c0(struct s_142b6c0c0_0 *a1, struct s_142b6c0c0_1 *a2)
{
    int32_t v1, v3, v5, v6, v12;
    int32_t v2;
    struct s_142b6c0c0_34 *v4;
    uint64_t v7, v9, v13, v14, v16;
    struct s_142b6c0c0_32 *v8;
    struct s_142b6c0c0_33 *v10;
    uint16_t v11, v15;
    void *v17;
    struct s_142b6c0c0_35 *v18;

    v1 = a1->f0xa0_32;
    if (((v1 > 0xfffbffff) | !((v1 >> 16) & 1)) != 0) {
        return;
    }
    v2 = a2->f0x100_32;
    a2->f0x100_32 = v2 + 1;
    *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v2 << 3)) = a1;
    v3 = a1->f0xa4_32;
    if ((~v3 & 0x7ffe) == 0) {
        v4 = NULL;
    } else {
        v5 = (v3 >> 1) & 0x3fff;
        v6 = (uint32_t)1 << ((uint8_t)(v3 >> 1) & 7);
        v7 = v5 >> 3;
        if (((uint8_t)v3 & 1) != 0) {
            v8 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6408));
        } else {
            v8 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6400));
        }
        if ((v6 & *(uint8_t *)(v8->f0x28_64 + v7)) == 0) {
            v4 = NULL;
        } else {
            v9 = v5 * v8->f0x8_32 + v8->f0x0_64;
            if (v9 == 0) {
                v4 = NULL;
            } else {
                v10 = ((struct s_142b6c0c0_33 *)(*(ptr_u *)(v9 + 32)));
                if (v10 == NULL) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_142b6c0c0_34 *)v10->f0x88_64;
                }
            }
        }
    }
    v11 = v4->f0x4c_16;
    v12 = a2->f0x100_32;
    if (((v12 == 32) | (v11 == 0)) != 0) {
        return;
    }
    v13 = 0;
    v14 = v12;
    v15 = v11;
    v16 = 1;
    do {
        v17 = (void *)v4->f0x8_64;
        if (v17 == NULL) {
            v18 = NULL;
        } else {
            v18 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v17)) + v13)));
        }
        if (v18->f0x30_8 == 4) {
            a2->f0x100_32 = v14 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)v14 << 3)) = v18;
            v15 = v4->f0x4c_16;
            v14 = a2->f0x100_32;
        }
        if (v16 >= v15) break;
        v13 = v13 + 80;
        v16 = v16 + 1;
    } while ((uint32_t)v14 != 32);
    return;
}

void sub_142b6c1f0(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v11;
    struct class_146208500 *v2;
    struct s_142b6c1f0_32 *v3;
    uint64_t v4, v5, v6, v7, v10, v12;
    bool v8;
    uint32_t v9;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct class_146208500 *)sub_144e8f430(v1, *(uint32_u *)&g_149dc6254);
    if (v2 != NULL) {
        ((struct class_146208500 *)(v2))->sub_14267ebf0(a2, *(uint8_t *)a3); return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e0488));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v2 = ((struct class_146208500 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v2);
            }
            ((struct class_146208500 *)(v2))->ctor_2();
            sub_145290d80(sub_144e3bfa0(a1), v2);
            v12 = v2->vt->vf1(v2);
            VCALL(a1, 4)(a1, (uint32_t)v12);
            ((struct class_146208500 *)(v2))->sub_14267ebf0(a2, *(uint8_t *)a3); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
