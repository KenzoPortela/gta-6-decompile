#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d0290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/physics/physics_1401f2520.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/frontend/frontend_140b870b0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a300.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/task/ai_140f16580.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/text/text_140f18ce0.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/physics/physics_141182b20.h"
#include "americas/src/sub_story/game/physics/physics_1411c8e60.h"
#include "americas/src/sub_story/game/audio/audio_1412cbbf0.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/physics/physics_14183a350.h"
#include "americas/src/sub_story/game/network/network_141a5a3d0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11290.h"
#include "americas/src/sub_story/game/peds/peds_14206c1f0.h"
#include "americas/src/sub_story/game/peds/peds_14206c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a06c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1450261f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1416d0290(struct s_1416d0290_0 *a1, uint64_t a2, uint32_t a3)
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
    uint64_t v1, v6, v7, v8, v9, v10, v12, v13, v16, v19, v24, v26, v27, v29, v30, v31, v34, v35, v36,
        v37, v39, v44, v49;
    struct s_1416d0290_32 *v2;
    uint32_t v3, v11, v20, v23, v25, v41, v42, v46, v51, v52, v55, v57;
    struct s_1416d0290_40 *v4, *v56;
    struct s_140004b40_0 *v5;
    struct s_1416d0290_33 *v14;
    struct s_1400746e0_0 *v15;
    void *v17, *v18, *v33, *v38;
    struct s_1416d0290_34 *v21;
    int32_t v22, v53;
    struct s_1416d0290_38 *v28;
    struct s_1416d0290_35 *v32;
    struct s_140a61320_0 *v40;
    struct s_1416d0290_39 *v43;
    struct s_1416d0290_36 *v45;
    struct s_1416d0b40_2 *v47;
    struct s_1416d0b40_1 *v48;
    struct s_1416d0290_37 *v50;
    struct s_1416d0290_41 *v54;
    uint8_t local_168[32];
    uint8_t local_148[48];
    uint8_t local_100[32];
    uint8_t local_e0[16];
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[64];
    uint8_t local_74[12];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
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
    local_60 = a3;
    *(uint64_u *)local_e0 = a2;
    v1 = a3;
    v2 = (struct s_1416d0290_32 *)sub_1450fb340(a1->f0x270_32);
    *(ptr_u *)local_100 = v2;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if (__builtin_expect(!!((a1->f0x2ea_8 & 2) == 0 && (int32_t)a1->f0x250_32 > 0), 0)) {
            v4 = *(ptr_u *)a1->f0x240_64;
            if (v4 != NULL && (int32_t)v4->f0x238_32 >= 1) {
                sub_1416d0290(v4, a2, v1);
            }
        }
        v5 = (void *)a1 + 640;
        sub_140004b40(v5);
        sub_1406f0b90(a1);
        *(uint64_u *)&local_100[8] = sub_144e258f0(v2);
        local_c8 = VCALL(v2, 21)(v2);
        if ((((a1->f0x2ea_8 & 2) == 0) & (a3 == 0)) != 0) {
            v3 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            local_c0 = sub_140dda370(a1->f0x2a0_64);
            v6 = (((uint64_t)(uint32_t)a1->f0x238_64 << 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v7 = (uint64_t)local_168 - v6;
            *(uint64_u *)&local_100[16] = v7;
            *(uint64_u *)local_b8 = v7;
            *(ptr_u *)&local_148[8] = &local_c8;
            *(ptr_u *)local_148 = local_b8;
            *(ptr_u *)&local_148[16] = local_100;
            *(ptr_u *)&local_148[24] = &local_60;
            *(ptr_u *)&local_148[32] = local_e0;
            *(ptr_u *)&local_148[40] = &local_c0;
            *(ptr_u *)local_168 = local_148;
            *(ptr_u *)&local_168[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_168[8] = (void *)sub_143a06c10;
            *(ptr_u *)&local_168[24] = (void *)sub_140004380;
            sub_1406f2a00(a1, local_168);
            v8 = a1->f0x238_64;
            v9 = (uint64_t)(uint32_t)v8 << 4;
            __chkstk();
            v10 = v7 - v9;
            v11 = local_60;
            *(uint64_u *)&local_b8[24] = v10;
            if (v11 == 0) {
                v12 = (uint64_t)&local_60;
            } else {
                *(ptr_u *)&local_100[24] = v5;
                *(ptr_u *)&local_74[4] = a1;
                *(uint64_u *)&local_b8[56] = v8;
                *(ptr_u *)&local_e0[8] = (void *)a1 + 560;
                v13 = 0;
                v12 = (uint64_t)&local_60;
                do {
                    v14 = *(ptr_u *)(*(uint64_u *)local_e0 + (v13 << 3));
                    if (v14 == NULL) goto continue_b46;
                    v12 = sub_144e258f0(v14);
                    v15 = (struct s_1400746e0_0 *)VCALL(v14, 21)(v14);
                    *(uint64_u *)&local_b8[32] = v12;
                    if (v12 == 0 || v15 == NULL) goto continue_b46;
                    v16 = *(uint64_u *)&local_100[16];
                    v17 = *(ptr_u *)&local_e0[8];
                    local_5c = 0;
                    local_68 = 0;
                    *(uint64_u *)local_b8 = v16;
                    v18 = *(ptr_u *)v17;
                    if (v18 == NULL || (uint32_t)v8 == 0) goto continue_b46;
                    v19 = *(uint64_u *)&local_e0[8];
                    *(uint64_u *)&local_b8[8] = v13;
                    *(uint64_u *)&local_b8[16] = v19;
                    v20 = 0;
                    do {
                        *(uint32_u *)&local_d0[4] = v20;
                        *(ptr_u *)&local_b8[40] = v18;
                        *(uint64_u *)&local_b8[48] = *(uint64_u *)v18;
                        v21 = *(ptr_u *)local_b8;
                        v22 = v21->f0x0_32;
                        v23 = v21->f0x4_32;
                        *(uint32_u *)local_74 = 0xffffffff;
                        *(ptr_u *)local_b8 = (void *)v21 + 8;
                        v24 = v10 - 32;
                        sub_1400746e0(v15, v23, local_74);
                        v25 = *(uint32_u *)local_74;
                        if (__builtin_expect(!!(v25 != -1), 1)) {
                            sub_144ec0a70(v15, v25, local_148);
                            if (__builtin_expect(!!((uint8_t)sub_1416d09f0(v14, v25) == 0), 0)) {
                                v26 = sub_1416d0aa0(v15, v25, v14, v15);
                                v27 = local_c0;
                                v28 = (struct s_1416d0290_38 *)local_68;
                                if (v28 == NULL) {
                                    v29 = 0;
                                } else {
                                    v29 = sub_140dda370(v28->f0x2a0_64);
                                }
                                v30 = *(uint64_u *)&local_b8[24];
                                *(uint64_u *)v24 = v29;
                                *(uint32_u *)(v10 - 48) = v26;
                                *(ptr_u *)(v10 - 8) = &local_5c;
                                *(uint8_t *)(v10 - 24) = v27 == 0;
                                v31 = v10 - 80;
                                goto L_b32;
                            }
                        }
                        v32 = (struct s_1416d0290_35 *)local_c0;
                        v33 = (void *)local_c8;
                        if (v32 == NULL || v33 == NULL) {
                            v34 = sub_1416d0aa0(v33, (uint32_t)v22, v14, v15);
                            v35 = *(uint64_u *)&local_b8[24];
                            *(uint32_u *)(v10 - 48) = v34;
                            *(uint8_t *)(v10 - 24) = 1;
                            *(uint64_u *)v24 = 0;
                            *(ptr_u *)(v10 - 8) = &local_5c;
                            *(ptr_u *)(v10 - 40) = &local_68;
                            *(uint64_u *)(v10 - 16) = v35;
                            v36 = v10 - 80;
                            sub_1416d0eb0(*(uint64_u *)&local_74[4], v14, *(uint64_u *)&local_b8[32], *(uint64_u *)&local_b8[40], __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                            v10 = v36 + 80;
                            goto L_b21;
                        }
                        v37 = v32->f0x68_64 + ((uint64_t)*(uint32_u *)(v32->f0x18_64 + ((uint64_t)(uint32_t)(~(v22 >> 31) & v22) << 2)) << 4);
                        v38 = (void *)(v37 + 4);
                        if (*(uint32_u *)v38 != 0) {
                            v39 = 0;
                            for (;;) {
                                v40 = (struct s_140a61320_0 *)local_c8;
                                v41 = *(uint32_u *)(*(uint64_u *)(v37 + 8) + (v39 << 2));
                                *(uint32_u *)local_148 = 0;
                                sub_140a61320(v40, v41, local_148);
                                if ((uint8_t)sub_1400746e0(v15, *(uint32_u *)local_148, local_d0) == 0) goto continue_b20;
                                v42 = *(uint32_u *)local_d0;
                                if ((uint8_t)sub_1416d09f0(v14, v42) != 0) goto continue_b20;
                                v43 = (struct s_1416d0290_39 *)local_68;
                                if (v43 != NULL) {
                                    v44 = sub_140dda370(v43->f0x2a0_64);
                                } else {
                                    v44 = 0;
                                }
                                v30 = *(uint64_u *)&local_b8[24];
                                *(uint64_u *)v24 = v44;
                                *(uint32_u *)(v10 - 48) = v42;
                                *(uint8_t *)(v10 - 24) = 1;
                                *(ptr_u *)(v10 - 8) = &local_5c;
                                v31 = v10 - 80;
                                break;
                            continue_b20:
                                v39 = v39 + 1;
                                if (v39 >= *(uint32_u *)v38) goto L_b21;
                            }
                        L_b32:
                            *(ptr_u *)(v31 + 40) = &local_68;
                            *(uint64_u *)(v31 + 64) = v30;
                            sub_1416d0eb0(*(uint64_u *)&local_74[4], v14, *(uint64_u *)&local_b8[32], *(uint64_u *)&local_b8[40], __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                            v10 = v31 + 80;
                        }
                    L_b21:
                        v13 = *(uint64_u *)&local_b8[8];
                        v45 = *(ptr_u *)&local_b8[40];
                        if (v13 != local_60 - 1) {
                            v8 = *(uint64_u *)&local_b8[56];
                            v18 = *(ptr_u *)&local_b8[48];
                            *(ptr_u *)&local_b8[16] = v45;
                        } else if ((uint8_t)sub_1416d0a80(v45->f0x60_64) != 0) {
                            v46 = v45->f0x110_32;
                            v47 = (struct s_1416d0b40_2 *)local_c0;
                            v48 = *(ptr_u *)&local_100[8];
                            *(uint8_t *)(v10 - 16) = 1;
                            v49 = sub_1416d0b40(v45, v48, v47, v46, __unset(stack_28));
                            v8 = *(uint64_u *)&local_b8[56];
                            if ((uint8_t)v49 != 0) {
                                v18 = *(ptr_u *)&local_b8[48];
                                *(ptr_u *)&local_b8[16] = v45;
                            } else {
                                *(uint64_u *)*(uint64_u *)&local_b8[16] = *(uint64_u *)&local_b8[48];
                                v50 = *(ptr_u *)&local_74[4];
                                sub_140f18ce0(v50, v45);
                                v18 = *(ptr_u *)&local_b8[48];
                                v50->f0x238_64 = v50->f0x238_64 - 1;
                            }
                        } else {
                            v8 = *(uint64_u *)&local_b8[56];
                            v18 = *(ptr_u *)&local_b8[48];
                            *(ptr_u *)&local_b8[16] = v45;
                        }
                        v51 = *(uint32_u *)&local_d0[4];
                        if (v18 == NULL) break;
                        v52 = v51 + 1;
                        v20 = v52;
                    } while (v20 < (uint32_t)v8);
                    v12 = local_68;
                    if (v12 == 0) goto continue_b46;
                    if (__builtin_expect(!!(sub_1450fb340(*(uint32_u *)(v12 + 624)) == 0), 1)) {
                        sub_1451f29f0(v14, 0);
                    } else if (!(*(float_u *)(v12 + 732) > 0.0f) || !(0.0f >= *(float_u *)(v12 + 736))) {
                        v53 = *(uint32_u *)(v12 + 592);
                        if ((*(uint8_t *)(v12 + 746) & 2) == 0) {
                            if (v53 <= 0) {
                                if (*(uint32_u *)(v12 + 568) != 0) goto continue_b46;
                                sub_1451f29f0(v14, 0);
                                goto continue_b46;
                            }
                            v54 = *(ptr_u *)*(uint64_u *)(v12 + 576);
                            if (v54->f0x238_32 != 0) {
                                v55 = *(uint32_u *)(v12 + 704);
                                if ((int32_t)v55 < v54->f0x2ba_16) {
                                    v8 = *(uint64_u *)&local_b8[56];
                                    v13 = *(uint64_u *)&local_b8[8];
                                    if (!((*(uint32_u *)(v54->f0x2b0_64 + ((uint64_t)(v55 >> 5) << 2)) >> (v55 & 0x1f)) & 1)) goto L_b60;
                                    goto continue_b46;
                                }
                            }
                            v8 = *(uint64_u *)&local_b8[56];
                            v13 = *(uint64_u *)&local_b8[8];
                            if (*(uint32_u *)(v12 + 568) != 0) goto continue_b46;
                            sub_1451f29f0(v14, 0);
                            goto continue_b46;
                        }
                        if (v53 != 0) goto continue_b46;
                    L_b60:
                        if (*(uint32_u *)(v12 + 568) == 0) {
                            sub_1451f29f0(v14, 0);
                        }
                    } else {
                        sub_1451f29f0(v14, 0);
                    }
                continue_b46:
                    v13 = v13 + 1;
                } while (v13 < local_60);
                a1 = *(ptr_u *)&local_74[4];
                v8 = a1->f0x238_32;
                v5 = *(ptr_u *)&local_100[24];
            }
            if (__builtin_expect(!!((uint32_t)v8 != 0), 1)) {
                v3 = (v12 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(v5);
                return v3;
            }
            if ((a1->f0x2ea_8 & 2) != 0) {
                v3 = 0;
                sub_144d9dab0(v5);
                return v3;
            }
            if ((int32_t)a1->f0x250_32 < 1) {
                v3 = 0;
                sub_144d9dab0(v5);
                return v3;
            }
            v56 = *(ptr_u *)a1->f0x240_64;
            if (v56 != NULL) {
                v57 = a1->f0x2c0_32;
                if ((int32_t)v57 < v56->f0x2ba_16) {
                    v3 = (*(uint32_u *)(v56->f0x2b0_64 + ((uint64_t)(v57 >> 5) << 2)) >> (v57 & 0x1f)) & 1;
                    sub_144d9dab0(v5);
                    return v3;
                }
            }
            v3 = 0;
        }
        sub_144d9dab0(v5);
    }
    return v3;
}

int8_t sub_1416d09f0(struct s_1416d09f0_0 *a1, int32_t a2)
{
    struct s_1416d09f0_32 *v1;
    struct s_1416d09f0_33 *v2;
    uint64_t v3;
    struct s_144dacd30_0 *v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if (a2 == -1) {
        return 0;
    }
    v1 = (struct s_1416d09f0_32 *)sub_144e258f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1416d09f0_33 *)v1->f0x170_64;
        if (v2 != NULL && (int32_t)v2->f0x1c4_32 > a2) {
            if ((uint8_t)sub_1450261f0(v2, (uint32_t)a2, 251) == 0) {
                return 0;
            }
            v3 = sub_1450261f0(v2, (uint32_t)a2, 2);
            return (uint8_t)v3 ^ 1;
        }
    }
    v4 = (struct s_144dacd30_0 *)VCALL(a1, 21)(a1);
    if (v4 != NULL) {
        return sub_144dacd30(v4, (uint32_t)a2);
    }
    return 0;
}

int8_t sub_1416d0a80(struct s_1416d0a80_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return a1->f0xc4_32 - 6 < 5;
}

int32_t sub_1416d0aa0(void *a1, uint64_t a2, struct s_1416d09f0_0 *a3, struct s_1400746e0_0 *a4)
{
    struct s_1416d0aa0_32 *v1;
    uint32_t v2, v3;
    uint16_t v4;
    uint32_t local_40;
    uint8_t local_3c[4];

    if (__builtin_expect(!!(a1 == NULL || (uint32_t)a2 == -1), 0)) {
        return 0xffffffff;
    }
    for (;;) {
        v1 = (struct s_1416d0aa0_32 *)sub_144da1090(a1, a2, local_3c);
        v2 = v1->f0x1c_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            if ((uint8_t)sub_1400746e0(a4, v2, &local_40) != 0) {
                v3 = local_40;
                if ((uint8_t)sub_1416d09f0(a3, v3) == 0) {
                    return v3;
                }
            }
        }
        v4 = v1->f0x46_16;
        if (v4 <= -1) break;
        a2 = *(uint16_u *)((void *)v1 + (v4 - (uint64_t)v1->f0x48_16) * 80 + 72);
    }
    return 0xffffffff;
}

int32_t sub_1416d0b40(struct s_1411c8f10_0 *a1, struct s_1416d0b40_1 *a2, struct s_1416d0b40_2 *a3, int32_t a4, uint8_t a5)
{
    uint64_t rbx;
    uint32_t v1, v3, v6;
    bool v2;
    uint8_t v4;
    struct s_140ea24e0_1 *v5;
    uint64_t v7, v17, v18;
    v256_t v8, v9, v10, v11, v12, v13;
    uint128_t v14, v15;
    struct s_140f0a560_0 *v16;
    uint8_t local_df8[16];
    uint8_t local_de0[20];
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 == NULL || a2->f0x170_64 == 0) {
        return v1;
    }
    *(ptr_u *)local_de0 = a3;
    *(ptr_u *)&local_de0[8] = a2;
    v2 = a3 == NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)(a3->f0x18_64 + ((uint64_t)(uint32_t)(~(a4 >> 31) & a4) << 2));
    }
    v4 = a5;
    *(uint32_u *)&local_de0[16] = v3;
    sub_1411c8f10(a1, local_df8, 1, 1);
    v5 = (struct s_140ea24e0_1 *)sub_144f8c2c0(a2);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_140f0a580(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v6 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_8c8[32] = v6;
            }
            memcpy(local_8a0, local_d90, v7);
            *(uint32_u *)&local_8c8[36] = v6;
        }
        v8 = *(v256_u *)&local_d90[1024];
        v9 = *(v256_u *)&local_d90[1101];
        v10 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v11 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v9;
        *(v256_u *)&local_8a0[1088] = v10;
        *(v256_u *)&local_8a0[1024] = v8;
        v12 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v11;
        v13 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v12;
        *(v256_u *)&local_428[48] = v13;
    }
    v15 = *(uint32_u *)&local_df8[12];
    v14 = *(uint128_t *)local_df8;
    *(ptr_u *)local_8c8 = local_428;
    v16 = (struct s_140f0a560_0 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_db8 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    local_dc8 = v14;
    sub_140f0a560(v16, &local_dc8, local_db8);
    v17 = *(uint64_u *)local_8c8 + 31;
    *(uint8_t *)v17 = *(uint8_t *)v17 | 0x20;
    *(uint32_u *)&local_428[368] = 1;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1401f2520(local_8c8, a2);
    } else {
        if (__builtin_expect(!!(sub_144e258f0(v5) == 0), 0)) {
            v1 = 0;
            goto L_b17;
        }
        sub_140ea2430(local_8c8, v5, 509);
    }
    *(uint64_u *)&local_8a0[1104] = 0x210002;
    if (!v2) {
        *(uint64_u *)&local_db8[8] = 0;
        sub_140198500(v4 != 0 ? (uint64_t)sub_14206c1f0 : (uint64_t)sub_14206c2e0, &local_db8[8]);
        *(ptr_u *)local_db8 = local_de0;
        sub_1451ae500(local_8c8, local_db8);
    }
    v1 = (uint32_t)sub_1400d0610(local_8c8, 0);
L_b17:
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v18 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v18 && v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return v1;
}

void sub_1416d0eb0(struct s_1416d0eb0_0 *a1, struct s_1416d0eb0_1 *a2, struct s_1416d0b40_1 *a3, struct s_1416d0eb0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1;
    void *v2, *v7, *v9, *v16, *v18, *v20, *v21;
    struct s_1416d0eb0_32 *v3;
    uint64_t v4, v10, v11, v13, v17;
    struct s_1416d0eb0_33 *v5;
    struct s_1418390c0_2 *v6;
    int32_t v8, v15, v19;
    struct s_1416d0eb0_34 *v12;
    struct s_141839a80_0 *v14;
    struct s_141838c50_1 *v22;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a5;
    if (a8 != 0) {
        if ((uint8_t)sub_1416d0b40(a4, a3, a7, v1, 0) == 0) {
            return;
        }
    }
    v2 = (void *)a6;
    v3 = (struct s_1416d0eb0_32 *)sub_1450fb340(a1->f0x270_32);
    if ((void *)v3 != a2) {
        if (*(uint64_u *)v2 == 0) {
            if (__builtin_expect(!!((a1->f0x2ea_8 & 2) != 0), 0)) {
                if ((a2->f0xb4_32 & 0x3e) == 46) {
                    return;
                }
                v4 = sub_143a05ad0(a2);
            } else {
                v4 = sub_1416d13f0(a1, a2);
            }
            *(uint64_u *)v2 = v4;
            if (v4 == 0) {
                return;
            }
        }
    }
    v5 = (struct s_1416d0eb0_33 *)a4->f0x60_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v6 = NULL;
    } else {
        v7 = (void *)a10;
        v8 = *(uint32_u *)v7;
        if (v8 > 0) {
            v9 = (void *)a9;
            v10 = (uint32_t)v8;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v5 == *(uint64_u *)v9), 0)) {
                    v6 = *(ptr_u *)(v9 + 8);
                    if (v6 == NULL) break;
                    goto L_b12;
                }
                v9 = v9 + 16;
                v11 = v10 - 1;
                if (v10 == 1) break;
                v10 = v11;
            }
        }
        *(ptr_u *)local_58 = v5;
        *(ptr_u *)&local_58[8] = a2;
        *(uint8_t *)&local_58[16] = v5->f0xc0_32 != v1;
        *(uint32_u *)&local_58[20] = v1;
        v12 = (struct s_1416d0eb0_34 *)sub_1416d1130(local_58);
        if (v12 != NULL) {
            local_60 = (uint64_t)v12;
            if (v12->f0xc0_32 != v1) {
                v13 = VCALL(v3, 21)(v3);
                sub_14183a350(local_60, v1, 1, v3, v13, 0xffffffff);
                v12 = (struct s_1416d0eb0_34 *)local_60;
            }
            v14 = (struct s_141839a80_0 *)sub_1416d1110(*(uint64_u *)v2, v12);
            if (v14 != NULL) {
                sub_141839a80(v14, v1, 0, 0, 0xffffffff);
                v15 = *(uint32_u *)v7;
                v16 = (void *)a9;
                v17 = local_60;
                *(uint32_u *)v7 = v15 + 1;
                v18 = v16 + ((int64_t)v15 << 4);
                *(ptr_u *)v18 = v5;
                *(uint64_u *)(v18 + 8) = v17;
                return;
            }
            v19 = *(uint32_u *)v7;
            v6 = (struct s_1418390c0_2 *)local_60;
            v20 = (void *)a9;
            *(uint32_u *)v7 = v19 + 1;
            v21 = v20 + ((int64_t)v19 << 4);
            *(ptr_u *)v21 = v5;
            *(ptr_u *)(v21 + 8) = v6;
        } else {
            v6 = NULL;
        }
    }
L_b12:
    v22 = (struct s_141838c50_1 *)sub_1418390c0(a4, *(uint64_u *)v2, v6);
    if (v22 == NULL) {
        return;
    }
    sub_141839a80(v22, v1, v3, VCALL(v3, 21)(v3), 0xffffffff);
    sub_1416d1190(&g_14ab4e7d0, v22, a2, (a1->f0x2ea_8 & 2) >> 1);
    return;
}

void *sub_1416d1110(struct s_1416d1110_0 *a1, void *a2)
{
    struct s_1416d1110_32 *v1;

    v1 = (struct s_1416d1110_32 *)a1->f0x230_64;
    for (;;) {
        if (v1 == NULL) break;
        if (v1->f0x78_32 == 0 && v1->f0x60_64 == (uint64_t)a2) break;
        v1 = (struct s_1416d1110_32 *)v1->f0x0_64;
    }
    return (void *)v1;
}

void *sub_1416d1130(void *a1)
{
    struct s_1416d1130_32 *v1;
    void *v2;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = *(ptr_u *)a1;
    if (v1 == NULL || (v1->f0x124_8 & 0x40) != 0 || v1->f0xc4_32 == 1) {
        v2 = NULL;
    } else {
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_143a039e0;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v2 = (void *)sub_141182b20(local_20);
    }
    return v2;
}

void sub_1416d1190(struct s_1416d1190_0 *a1, struct s_141838c50_1 *a2, void *a3, uint8_t a4)
{
    void *v1;
    struct s_1416d1190_32 *v2, *v3, *v5, *v7, *v11, *v15, *v16;
    uint64_t v4, v6, v8, v9, v12, v14, v19;
    bool v10;
    int32_t v13;
    uint32_t v17, v18, v20;
    uint8_t local_48[9];

    if (a3 == NULL) {
        return;
    }
    v1 = (void *)a1 + 256;
    sub_141a9b770(local_48, v1, 1);
    v2 = (struct s_1416d1190_32 *)a1->f0x128_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = NULL;
        do {
            v4 = v2->f0x20_64;
            if (__builtin_expect(!!(v4 < (uint64_t)a3 || (v4 <= (uint64_t)a3 && (int32_t)v2->f0x28_32 <= -2)), 1)) {
                v2 = (struct s_1416d1190_32 *)(v2->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v3 = v2;
                v2 = (struct s_1416d1190_32 *)v2->f0x10_64;
            }
        } while (v2 != NULL);
        if (v3 == NULL) {
            v5 = NULL;
        } else {
            v6 = v3->f0x20_64;
            if (v6 > (uint64_t)a3) {
                v5 = NULL;
            } else {
                v5 = (struct s_1416d1190_32 *)(v6 < (uint64_t)a3 ? (uint64_t)v3 : ((int32_t)v3->f0x28_32 < 0 ? (uint64_t)v3 : 0));
            }
        }
    } else {
        v5 = NULL;
    }
    if (*(uint8_t *)&local_48[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_48);
    }
    if (v5 != NULL) {
        sub_141838c50(v5, a2, a4);
        return;
    }
    sub_1400fd6e0(v1);
    v7 = (struct s_1416d1190_32 *)a1->f0x128_64;
    if (v7 != NULL) {
        v5 = NULL;
        do {
            v8 = v7->f0x20_64;
            if (v8 < (uint64_t)a3 || (v8 <= (uint64_t)a3 && (int32_t)v7->f0x28_32 <= -2)) {
                v7 = (struct s_1416d1190_32 *)(v7->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v5 = v7;
                v7 = (struct s_1416d1190_32 *)v7->f0x10_64;
            }
        } while (v7 != NULL);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v9 = v5->f0x20_64;
            v10 = v9 < (uint64_t)a3;
            if (v9 <= (uint64_t)a3) {
                if (v10) {
                    sub_140522430(v1);
                    sub_141838c50(v5, a2, a4);
                    return;
                }
                if ((int32_t)v5->f0x28_32 < 0) {
                    sub_140522430(v1);
                    sub_141838c50(v5, a2, a4);
                    return;
                }
            }
        }
    }
    v5 = (struct s_1416d1190_32 *)sub_140d6a590(a1);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        sub_140522430(v1);
        return;
    }
    sub_143a01870(v5);
    sub_141a5a3d0(v5, a3, 0xffffffff);
    sub_1400fd6e0(v1);
    v11 = (struct s_1416d1190_32 *)a1->f0x128_64;
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        a1->f0x128_64 = (uint64_t)v5;
    } else {
        for (;;) {
            v12 = v11->f0x20_64;
            if (__builtin_expect(!!(v12 <= (uint64_t)a3), 1)) {
                if (__builtin_expect(!!(v12 >= (uint64_t)a3), 0)) {
                    v13 = v11->f0x28_32;
                    if (v13 > -1) goto L_1416d127b;
                    if (v13 == -1) goto L_b22;
                }
                v14 = v11->f0x8_64;
                v15 = (struct s_1416d1190_32 *)(v14 & 0xfffffffffffffffe);
                if (v15 != NULL) {
                    v11 = v15;
                    goto continue_b17;
                }
                v11->f0x8_64 = v14 | (uint64_t)v5;
                break;
            }
        L_1416d127b:
            v16 = (struct s_1416d1190_32 *)v11->f0x10_64;
            if (v16 == NULL) {
                v11->f0x10_64 = (uint64_t)v5;
                break;
            }
            v11 = v16;
        continue_b17:
            if (v11 == NULL) goto L_b22;
        }
        v5->f0x18_64 = (uint64_t)v11;
    }
    v5->f0x8_8 = v5->f0x8_8 | 1;
    sub_141b91200((void *)a1 + 296, v5);
    v5->f0x20_64 = (uint64_t)a3;
    v5->f0x28_32 = 0xffffffff;
    a1->f0x130_64 = a1->f0x130_64 + 1;
L_b22:
    sub_1404fa330(v1, 1);
    v17 = (uint32_t)(((uint64_t)v5 - a1->f0x10_64) >> 4) * 0x677d46cf;
    v18 = a1->f0x30_32 > v17 ? v17 : 0xffffffff;
    v19 = a1->f0x18_64 + ((uint64_t)(v18 >> 5) << 2);
    v20 = atomic_or32(v19, (uint32_t)1 << ((uint8_t)v18 & 0x1f));
    sub_140522430(v1);
    sub_141838c50(v5, a2, a4);
    return;
}

void *sub_1416d13f0(struct s_143a02420_0 *a1, void *a2)
{
    struct s_1416d13f0_32 *v1, *v2;
    uint64_t v3, v4, v9, v10, v12, v16, v18, v22, v24;
    bool v5;
    uint32_t v6, v7, v11, v13;
    uint8_t v8;
    struct s_1416d13f0_33 *v14, *v15, *v19, *v20, *v21, *v25, *v26;
    int32_t v17, v23;
    uint8_t local_38[32];

    sub_1400fd6e0(&g_14ab4e8d0);
    v1 = *(ptr_u *)&g_14ab4e8f8;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = NULL;
        do {
            v3 = v1->f0x20_64;
            if (__builtin_expect(!!(v3 < (uint64_t)a2 || (v3 <= (uint64_t)a2 && (int32_t)v1->f0x28_32 <= -2)), 1)) {
                v1 = (struct s_1416d13f0_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v2 = v1;
                v1 = (struct s_1416d13f0_32 *)v1->f0x10_64;
            }
        } while (v1 != NULL);
        if (v2 != NULL) {
            v4 = v2->f0x20_64;
            v5 = v4 < (uint64_t)a2;
            if (v4 <= (uint64_t)a2 && (v5 || (int32_t)v2->f0x28_32 <= -1)) {
                sub_141d11290(&g_14ab4e8f8, local_38, v2);
                sub_1404fa330(&g_14ab4e8d0, 0);
                sub_1406f6140(v2);
                v6 = (uint32_t)(((uint64_t)v2 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
                v7 = *(uint32_u *)&g_14ab4e800 > v6 ? v6 : 0xffffffff;
                v8 = (uint8_t)v7 & 0x1f;
                v9 = v7 >> 5 << 2;
                v10 = *(uint64_u *)&g_14ab4e7e8 + v9;
                v11 = atomic_and32(v10, rol32(0xfffffffe, v8));
                v12 = *(uint64_u *)&g_14ab4e7f0 + v9;
                v13 = atomic_or32(v12, shl32(1, v8));
                v14 = (struct s_1416d13f0_33 *)sub_143a02420(a1, a2);
                if (v14 == NULL) {
                    sub_140522430(&g_14ab4e8d0);
                    return (void *)v14;
                }
                v15 = *(ptr_u *)&g_14ab4e8f8;
                if (__builtin_expect(!!(v15 == NULL), 1)) {
                    *(ptr_u *)&g_14ab4e8f8 = v14;
                    goto L_b40;
                }
                do {
                    v16 = v15->f0x20_64;
                    if (__builtin_expect(!!(v16 <= (uint64_t)a2), 0)) {
                        if (__builtin_expect(!!(v16 >= (uint64_t)a2), 0)) {
                            v17 = v15->f0x28_32;
                            if (v17 > -1) goto L_1416d1588;
                            if (v17 == -1) {
                                sub_1404fa330(&g_14ab4e8d0, 0);
                                sub_140522430(&g_14ab4e8d0);
                                return (void *)v14;
                            }
                        }
                        v18 = v15->f0x8_64;
                        v19 = (struct s_1416d13f0_33 *)(v18 & 0xfffffffffffffffe);
                        if (v19 != NULL) {
                            v15 = v19;
                            continue;
                        }
                        v15->f0x8_64 = v18 | (uint64_t)v14;
                        v14->f0x18_64 = (uint64_t)v15;
                        goto L_b40;
                    }
                L_1416d1588:
                    v20 = (struct s_1416d13f0_33 *)v15->f0x10_64;
                    if (v20 != NULL) {
                        v15 = v20;
                        continue;
                    }
                    v15->f0x10_64 = (uint64_t)v14;
                    v14->f0x18_64 = (uint64_t)v15;
                    goto L_b40;
                } while (v15 != NULL);
                sub_1404fa330(&g_14ab4e8d0, 0);
                sub_140522430(&g_14ab4e8d0);
                return (void *)v14;
            }
        }
    }
    v14 = (struct s_1416d13f0_33 *)sub_143a02420(a1, a2);
    if (v14 == NULL) {
        sub_140522430(&g_14ab4e8d0);
        return (void *)v14;
    }
    v21 = *(ptr_u *)&g_14ab4e8f8;
    if (v21 != NULL) {
        do {
            v22 = v21->f0x20_64;
            if (v22 <= (uint64_t)a2) {
                if (__builtin_expect(!!(v22 >= (uint64_t)a2), 0)) {
                    v23 = v21->f0x28_32;
                    if (v23 > -1) goto L_1416d1467;
                    if (v23 == -1) {
                        sub_1404fa330(&g_14ab4e8d0, 0);
                        sub_140522430(&g_14ab4e8d0);
                        return (void *)v14;
                    }
                }
                v24 = v21->f0x8_64;
                v25 = (struct s_1416d13f0_33 *)(v24 & 0xfffffffffffffffe);
                if (__builtin_expect(!!(v25 != NULL), 0)) {
                    v21 = v25;
                    continue;
                }
                v21->f0x8_64 = v24 | (uint64_t)v14;
                v14->f0x18_64 = (uint64_t)v21;
                goto L_b40;
            }
        L_1416d1467:
            v26 = (struct s_1416d13f0_33 *)v21->f0x10_64;
            if (v26 != NULL) {
                v21 = v26;
                continue;
            }
            v14->f0x18_64 = (uint64_t)v21;
            v21->f0x10_64 = (uint64_t)v14;
            goto L_b40;
        } while (v21 != NULL);
        sub_1404fa330(&g_14ab4e8d0, 0);
        sub_140522430(&g_14ab4e8d0);
        return (void *)v14;
    }
    *(ptr_u *)&g_14ab4e8f8 = v14;
L_b40:
    v14->f0x8_8 = v14->f0x8_8 | 1;
    sub_141b91200(&g_14ab4e8f8, v14);
    v14->f0x20_64 = (uint64_t)a2;
    v14->f0x28_32 = 0xffffffff;
    *(uint64_u *)&g_14ab4e900 = *(uint64_u *)&g_14ab4e900 + 1;
    sub_1404fa330(&g_14ab4e8d0, 0);
    sub_140522430(&g_14ab4e8d0);
    return (void *)v14;
}
