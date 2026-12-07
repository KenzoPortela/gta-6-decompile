#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c7e870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400052b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1403db0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de50.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_14067ee10.h"
#include "americas/src/sub_story/game/audio/audio_14067ef00.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea7c0.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/system/system_143136140.h"
#include "americas/src/sub_story/game/peds/peds_1437e1bb0.h"
#include "americas/src/sub_story/game/physics/physics_144890a40.h"
#include "americas/src/sub_story/game/physics/physics_144890c40.h"
#include "americas/src/sub_story/game/physics/physics_144890d80.h"
#include "americas/src/sub_story/game/physics/physics_144892330.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/task/ai_14532bd50.h"
#include "americas/src/sub_story/game/audio/audio_1458bdc20.h"

void sub_140c7e870(struct s_140c7e870_0 *a1, struct s_140c7e870_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x10_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != v2) goto continue_140c7e8f0;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_140c7e8f0:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v25 = a1->f0x0_32 << 4;
            v24 = (void *)a1->f0x10_64;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_140c7f870(a1, v21 << 1);
    }
    return;
}

uint64_t class_14671f240__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcc78;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df1b08 + 104));
        *(uint64_u *)&g_14abbcc78 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671f730__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd50;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df2a48 + 104));
        *(uint64_u *)&g_14abbcd50 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671f240__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcc70;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df1b08 + 104));
        *(uint64_u *)&g_14abbcc70 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671f730__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd48;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df2a48 + 104));
        *(uint64_u *)&g_14abbcd48 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void sub_140c7eb30(struct s_140c7eb30_0 *a1, uint8_t a2)
{
    struct s_140c7eb30_32 *v1;
    uint32_t v2, v4, v5, v6, v12, v15, v16, v18, v21, v55, v57;
    void *v3, *v11, *v17, *v19, *v23, *v25, *v27, *v29, *v31, *v39, *v58, *v60, *v63, *v64;
    uint64_t v7, v8, v9, v10, v13, v24, v26, v28, v32, v35, v36, v38, v40, v41, v44, v46, v48, v49, v50,
        v51, v52, v53, v54, v59, v61, v62, v65, v66, v67;
    struct s_140c7eb30_33 *v14;
    struct class_1466854c0 *v20, *v22;
    struct s_140c7eb30_34 *v30;
    struct s_140c7eb30_37 *v33;
    struct s_140c7eb30_36 *v34;
    struct s_140c7eb30_35 *v37;
    struct s_140c7eb30_40 *v42;
    struct s_140c7eb30_39 *v43;
    struct s_140c7eb30_38 *v45;
    struct s_140c7eb30_41 *v47;
    bool v56;
    uint8_t local_d9;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];

    local_c8 = (uint64_t)a1;
    if (__builtin_expect(!!((uint8_t)sub_140006170(a1->f0x99c_32) == 0), 1)) {
        return;
    }
    if (a2 == 0) {
        sub_1403db0b0(((struct s_1400716e0_0 *)(&g_14ab43058)));
    }
    v1 = (struct s_140c7eb30_32 *)local_c8;
    local_d9 = a2;
    v2 = v1->f0x998_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x9a0_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 5520 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 5520;
    v8 = (uint64_t)(v5 >> 4) * 5520 + (v5 & 0xf) * 344;
    if (__builtin_expect(!!(v8 != v7), 1)) {
        v9 = v7 + 16;
        local_d8 = v9;
        v10 = v8 + 16;
        do {
            v11 = ((char *)(v3)) + v10;
            v12 = *(uint32_u *)(((char *)(v11)) + 336);
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v14 != NULL) {
                    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                        v16 = v14->f0x30_32;
                        if ((v15 & v16) == v16) {
                            v17 = (void *)v14->f0x0_64;
                            if (v17 != NULL) {
                                v18 = *(uint32_u *)v11;
                                v19 = ((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32;
                                if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v19))) != 0) {
                                    v9 = local_d8;
                                } else {
                                    sub_1402499a0(((struct class_1463cd830 *)(local_c8)), &local_a0, v18, 1, 0);
                                    v20 = (struct class_1466854c0 *)local_a0;
                                    if (v20 == NULL) {
                                        v21 = *(uint32_u *)(((char *)(v11)) + 16);
                                        if (__builtin_expect(!!(v21 == 4), 0)) {
                                            v22 = (struct class_1466854c0 *)sub_144f97130(1136);
                                            if (v22 != NULL) {
                                                ((struct class_146685a80 *)((struct class_146685a80 *)v22))->ctor_2();
                                            }
                                        } else if (v21 == 3) {
                                            v22 = (struct class_1466854c0 *)sub_144f97130(1216);
                                            if (v22 != NULL) {
                                                ((struct class_1466857a0 *)((struct class_1466857a0 *)v22))->ctor();
                                            }
                                        } else {
                                            if (__builtin_expect(!!(v21 != 2), 0)) {
                                                v9 = local_d8;
                                                goto L_b83;
                                            }
                                            v22 = (struct class_1466854c0 *)sub_144f97130(1408);
                                            if (v22 != NULL) {
                                                ((struct class_1466854c0 *)(v22))->ctor_2();
                                            }
                                        }
                                        sub_14313e790(((struct s_1407d0e40_0 *)(local_c8)), v18, ((struct class_146687200 *)(v22)));
                                        v22->vt->vf5(v22);
                                    } else {
                                        v22 = ((uint8_t (*)(FD_ANYARGS))v20->vt->vf17)(v20)   == 0 ? NULL : v20;
                                    }
                                    if (local_d9 != 0) {
                                        v9 = local_d8;
                                    } else {
                                        v23 = (void *)sub_1406663a0(*(uint32_u *)(((char *)(v19)) + 156));
                                        if (v23 != NULL) {
                                            sub_1437e1bb0(v23);
                                        }
                                        if (__builtin_expect(!!(v22 == NULL), 0)) {
                                            v9 = local_d8;
                                        } else {
                                            v24 = v22->vt->vf6(v22);
                                            v9 = local_d8;
                                            if (__builtin_expect(!!((uint32_t)v24 == *(uint32_u *)(((char *)(v11)) + 16)), 1)) {
                                                if (__builtin_expect(!!((uint32_t)v24 == 4), 0)) {
                                                    sub_1407cf8c0(((struct s_14023dde0_0 *)(v22)), ((struct class_1462e6510 *)(v19)), *(uint32_u *)(((char *)(v11)) + 8), *(uint8_t *)(((char *)(v11)) + 12), 0);
                                                    v9 = local_d8;
                                                } else if ((uint32_t)v24 == 3) {
                                                    sub_140cea7c0(((struct s_14023dde0_0 *)(v22)), ((struct s_1400016d0_33 *)(v19)), *(uint32_u *)(((char *)(v11)) + 8), (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v11)) + 12), 0);
                                                    v9 = local_d8;
                                                } else if ((uint32_t)v24 == 2) {
                                                    sub_140ce9d70(((struct s_14023dde0_0 *)(v22)), ((struct s_1400016d0_33 *)(v19)), *(uint32_u *)(((char *)(v11)) + 8), (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v11)) + 12), 0);
                                                    v9 = local_d8;
                                                }
                                                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v11)) + 13) == 0), 0)) {
                                                    v22->vt->vf32(v22);
                                                    v9 = local_d8;
                                                }
                                                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v11)) + 14) == 1), 1)) {
                                                    v22->f0x6d_8 = v22->f0x6d_8 | 0x20;
                                                }
                                                if (*(uint8_t *)(((char *)(v11)) + 15) == 1) {
                                                    v22->f0x6d_8 = v22->f0x6d_8 | 0x20;
                                                }
                                                local_d0 = (uint64_t)v22;
                                                v25 = ((char *)(v11)) + 104;
                                                v26 = *(uint64_u *)v25;
                                                if (__builtin_expect(!!(v26 != 0), 1)) {
                                                    v27 = ((char *)(v11)) + 120;
                                                    v28 = *(uint64_u *)v27;
                                                    v29 = (void *)(((uint64_t)v11 + 39) & 0xfffffffffffffff0);
                                                    local_b8 = (uint64_t)v29;
                                                    local_c0 = v28;
                                                    if (v28 == 0) {
                                                        v26 = *(uint64_u *)v29;
                                                        local_a8 = 0;
                                                        v29 = NULL;
                                                    } else {
                                                        local_a8 = *(uint64_u *)(((char *)(v11)) + 112);
                                                    }
                                                    v30 = (struct s_140c7eb30_34 *)local_d0;
                                                    v31 = ((char *)((void *)v30)) + 416;
                                                    v32 = v30->f0x200_64;
                                                    local_b0 = (uint64_t)v31;
                                                    if (v32 != 0) {
                                                        ((fn_t)v32)(v31);
                                                        v31 = (void *)local_b0;
                                                        v9 = local_d8;
                                                    }
                                                    if (v29 == NULL) {
                                                        if (v26 == 0) {
                                                            v33 = (struct s_140c7eb30_37 *)local_d0;
                                                            *(uint128_u *)(((char *)((void *)v33)) + 496) = 0;
                                                            v33->f0x200_64 = 0;
                                                        } else {
                                                            v34 = (struct s_140c7eb30_36 *)local_d0;
                                                            v34->f0x1f0_64 = (uint64_t)sub_14095eb60;
                                                            v34->f0x1a0_64 = v26;
                                                            v34->f0x1f8_64 = (uint64_t)sub_145220e00;
                                                            v34->f0x200_64 = 0;
                                                        }
                                                        v35 = 0;
                                                    } else {
                                                        v36 = local_a8;
                                                        ((fn_t)v36)(v31, v29);
                                                        v37 = (struct s_140c7eb30_35 *)local_d0;
                                                        v35 = local_c0;
                                                        v9 = local_d8;
                                                        v37->f0x1f0_64 = v26;
                                                        v37->f0x1f8_64 = v36;
                                                        v37->f0x200_64 = v35;
                                                    }
                                                    v38 = *(uint64_u *)v25;
                                                    v39 = (void *)local_b8;
                                                    if (__builtin_expect(!!(v38 != 0), 1)) {
                                                        v40 = *(uint64_u *)v27;
                                                        if (__builtin_expect(!!(v40 == 0), 0)) {
                                                            v38 = *(uint64_u *)v39;
                                                            local_c0 = 0;
                                                            v39 = NULL;
                                                        } else {
                                                            local_c0 = *(uint64_u *)(((char *)(v11)) + 112);
                                                        }
                                                        if (v35 != 0) {
                                                            v41 = local_b0;
                                                            local_b8 = v40;
                                                            ((fn_t)v35)(v41, v39);
                                                            v40 = local_b8;
                                                            v9 = local_d8;
                                                        }
                                                        if (v39 == NULL) {
                                                            if (v38 == 0) {
                                                                v42 = (struct s_140c7eb30_40 *)local_d0;
                                                                *(uint128_u *)(((char *)((void *)v42)) + 496) = 0;
                                                                v42->f0x200_64 = 0;
                                                            } else {
                                                                v43 = (struct s_140c7eb30_39 *)local_d0;
                                                                v43->f0x1a0_64 = v38;
                                                                v43->f0x1f0_64 = (uint64_t)sub_14095eb60;
                                                                v43->f0x1f8_64 = (uint64_t)sub_145220e00;
                                                                v43->f0x200_64 = 0;
                                                            }
                                                        } else {
                                                            v44 = local_c0;
                                                            ((fn_t)v44)(local_b0, v39);
                                                            v45 = (struct s_140c7eb30_38 *)local_d0;
                                                            v9 = local_d8;
                                                            v45->f0x1f0_64 = v38;
                                                            v45->f0x1f8_64 = v44;
                                                            v45->f0x200_64 = v40;
                                                        }
                                                    }
                                                }
                                                v46 = *(uint64_u *)(((char *)(v11)) + 208);
                                                v47 = (struct s_140c7eb30_41 *)local_d0;
                                                if (__builtin_expect(!!(v46 != 0), 1)) {
                                                    v48 = *(uint64_u *)(((char *)(v11)) + 224);
                                                    v49 = ((uint64_t)v11 + 143) & 0xfffffffffffffff0;
                                                    if (v48 == 0) {
                                                        v46 = *(uint64_u *)v49;
                                                        v50 = 0;
                                                        v48 = 0;
                                                        v49 = 0;
                                                    } else {
                                                        v50 = *(uint64_u *)(((char *)(v11)) + 216);
                                                    }
                                                    *(uint64_u *)local_78 = v49;
                                                    *(uint64_u *)&local_78[8] = v46;
                                                    *(uint64_u *)&local_78[16] = v50;
                                                    *(uint64_u *)&local_78[24] = v48;
                                                    sub_144890a40(((struct s_144890a40_0 *)(v47)), ((struct s_1400548c0_2 *)(local_78)));
                                                    v9 = local_d8;
                                                }
                                                v51 = *(uint64_u *)(((char *)(v11)) + 312);
                                                if (v51 == 0) {
                                                    v47->f0x100_8 = 1;
                                                } else {
                                                    v52 = *(uint64_u *)(((char *)(v11)) + 328);
                                                    v53 = ((uint64_t)v11 + 247) & 0xfffffffffffffff0;
                                                    if (v52 == 0) {
                                                        v51 = *(uint64_u *)v53;
                                                        v54 = 0;
                                                        v52 = 0;
                                                        v53 = 0;
                                                    } else {
                                                        v54 = *(uint64_u *)(((char *)(v11)) + 320);
                                                    }
                                                    *(uint64_u *)local_98 = v53;
                                                    *(uint64_u *)&local_98[8] = v51;
                                                    *(uint64_u *)&local_98[16] = v54;
                                                    *(uint64_u *)&local_98[24] = v52;
                                                    sub_144890c40(((struct class_1466854c0 *)(v47)), ((struct s_1400548c0_2 *)(local_98)));
                                                    v9 = local_d8;
                                                    v47->f0x100_8 = 1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b83:
            if (v5 == v4) {
                v55 = v4;
                goto continue_b91;
            }
            v55 = v5 + 1;
            for (;;) {
                v56 = v55 == v4;
                if (v55 >= v4) {
                    if (v56) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v55 >> 4) * 5520 + (v55 & 0xf)))) goto continue_b91;
                v55 = v55 + 1;
            }
            v55 = v4;
        continue_b91:
            v10 = (uint64_t)(v55 >> 4) * 5520 + (v55 & 0xf) * 344 + 16;
            v5 = v55;
        } while (v10 != v9);
    }
    if (local_d9 != 0) {
        return;
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab43058)));
    v57 = *(uint32_u *)(local_c8 + 2456);
    if (v57 == 0) {
        *(uint32_u *)(local_c8 + 2460) = 0;
        return;
    }
    v58 = *(ptr_u *)(local_c8 + 2464);
    v59 = (uint64_t)v57 * 5520 + (uint64_t)v58;
    v60 = v58;
    do {
        v61 = 0;
        v62 = 0;
        do {
            v63 = ((char *)(v58)) + v61;
            if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b103;
            *(uint8_t *)v63 = 128;
            v64 = ((char *)(v58)) + v62;
            v65 = *(uint64_u *)(((char *)(v64)) + 344);
            if (v65 != 0) {
                ((fn_t)v65)(((uint64_t)v60 + v62 + 263) & 0xfffffffffffffff0);
            }
            v66 = *(uint64_u *)(((char *)(v64)) + 240);
            if (v66 != 0) {
                ((fn_t)v66)(((uint64_t)v60 + v62 + 159) & 0xfffffffffffffff0);
            }
            v67 = *(uint64_u *)(((char *)(v64)) + 136);
            if (v67 != 0) {
                ((fn_t)v67)(((uint64_t)v60 + v62 + 55) & 0xfffffffffffffff0);
            }
        continue_b103:
            v61 = v61 + 1;
            v62 = v62 + 344;
        } while (v62 != 5504);
        v58 = ((char *)(v58)) + 5520;
        v60 = ((char *)(v60)) + 5520;
    } while ((uint64_t)v58 != v59);
    *(uint32_u *)(local_c8 + 2460) = 0;
    return;
}

void sub_140c7f2b0(struct s_140c7f2b0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23;
    uint32_t v2, v20, v21, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + (v16 << 4);
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            *(uint128_u *)(((char *)(v23)) + (v26 << 4) + 16) = *(uint128_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 272;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_140c7f440(struct s_140c7f440_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_140c7f440_32 *v1, *v36;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v20, v21, v25, v27, v29, v30, v31, v34;
    void *v4, *v9, *v12, *v18, *v26, *v28, *v33, *v38;
    uint128_t v6, v10;
    bool v16, v35;
    uint64_t v17, v23, v32, v37;
    struct s_140c7f440_33 *v19, *v24;
    struct class_1463cdad0 *v22;
    uint64_t local_48;

    v1 = (struct s_140c7f440_32 *)a1->f0x8_64;
    v2 = a3 != 0 ? a3 : 0xff387e65;
    v3 = v1->f0xa8_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)v1->f0xb0_64;
        v5 = v3 - 1;
        v6 = (uint8_t)v2 & 0x7f;
        v7 = v2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v2) goto continue_140c7f4d2;
                    v15 = (v8 << 4) | v14;
                    *(uint64_u *)a2 = 0;
                    v16 = v15 == -1;
                    v17 = v16 ? 0 : ((v14 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 272) + 16;
                    if (v16) goto L_b9;
                    v18 = (void *)(v17 + 8);
                    v19 = ((struct s_1400535c0_34 *)(*(ptr_u *)v18));
                    if (v19 == NULL) goto L_b9;
                    v20 = (uint32_t)sub_14532bd50(((struct s_14024bbb0_32 *)(v19)), a1);
                    v21 = v20 + 1152;
                    if (v20 == -1152) {
                        v22 = NULL;
                        goto L_b13;
                    }
                    v23 = sub_144d9c140(16, v21);
                    local_48 = v23;
                    v24 = ((struct s_1400535c0_34 *)(*(ptr_u *)v18));
                    v22 = (struct class_1463cdad0 *)VCALL(v24, 3)(v24, &local_48);
                    *(ptr_u *)a2 = v22;
                    v22->f0x470_64 = v23;
                    v22->f0x478_32 = v21;
                    goto L_b13;
                continue_140c7f4d2:
                    v25 = (v13 - 1) & v13;
                    v13 = v25;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
    *(uint64_u *)a2 = 0;
L_b9:
    if (sub_14313acf0(v1, v2) == 0) {
        if (v2 != 0xff387e65) {
            return;
        }
        v22 = (struct class_1463cdad0 *)sub_144f97130(1248);
        if (__builtin_expect(!!(v22 != NULL), 0)) {
            ((struct class_1463cda90 *)((struct class_1463cda90 *)v22))->ctor_2();
            v26 = ((char *)((void *)v22)) + 1152;
            v22->vt = ((struct class_1463cdad0_vtbl *)((void *)&g_1463cdad0));
            ((struct class_14671e130 *)((struct class_14671e130 *)v26))->ctor();
            v22->f0x8_64 = (uint64_t)v26;
            v22->f0x10_8 = v22->f0x10_8 & 0xfe;
            v1 = (struct s_140c7f440_32 *)a1->f0x8_64;
        }
        *(ptr_u *)a2 = v22;
        v27 = v1->f0x98_32;
        v28 = (void *)v1->f0xa0_64;
        v29 = v27 << 4;
        if (__builtin_expect(!!(v29 == 0), 0)) {
            v30 = 0;
        } else {
            v30 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
                v31 = v30 + 1;
                if (v29 == v31) {
                    v30 = v29;
                    break;
                }
                v30 = v31;
            }
        }
        v32 = (uint64_t)(v30 >> 4) * 272 + (uint8_t)(v30 << 4);
        if (v32 != (uint64_t)(v27 & 0xfffffff) * 272) {
            v33 = ((char *)(v28)) + (v32 + 16);
            do {
                sub_1431368f0(v22, *(uint32_u *)v33);
                if (v30 == v29) {
                    v34 = v29;
                    goto continue_b34;
                }
                v34 = v30 + 1;
                for (;;) {
                    v35 = v34 == v29;
                    if (v34 >= v29) {
                        if (v35) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) goto continue_b34;
                    v34 = v34 + 1;
                }
                v34 = v29;
            continue_b34:
                v36 = (struct s_140c7f440_32 *)a1->f0x8_64;
                v37 = ((v34 & 0xf) << 4) + ((uint64_t)(v34 >> 4) * 272 + (uint64_t)v28);
                v33 = (void *)(v37 + 16);
                v30 = v34;
            } while (v37 != (uint64_t)(v36->f0x98_32 & 0xfffffff) * 272 + v36->f0xa0_64);
        }
    } else {
        v22 = (struct class_1463cdad0 *)sub_144f97130(1248);
        if (__builtin_expect(!!(v22 != NULL), 0)) {
            ((struct class_1463cda90 *)((struct class_1463cda90 *)v22))->ctor_2();
            v38 = ((char *)((void *)v22)) + 1152;
            v22->vt = ((struct class_1463cdad0_vtbl *)((void *)&g_1463cdad0));
            ((struct class_14671e130 *)((struct class_14671e130 *)v38))->ctor();
            v22->f0x8_64 = (uint64_t)v38;
            v22->f0x10_8 = v22->f0x10_8 & 0xfe;
        }
        *(ptr_u *)a2 = v22;
        sub_1431368f0(v22, v2);
    }
L_b13:
    if (v22 == NULL) {
        return;
    }
    sub_14313b5b0(a1, v2, v22);
    if ((a1->f0x496_8 & 0x10) != 0) {
        sub_14024bbb0(v22, a1, v2);
    } else {
        v22->f0x18_64 = (uint64_t)a1;
    }
    if (a4 == 0) {
        return;
    }
    v22->f0x68_32 = v22->f0x68_32 | 0x800081;
    return;
}

struct class_146536f90 *class_146536f90::ctor(struct class_1463cd830 *a2)
{
    struct class_146536f90 *self = this;
    self->f0x8_64 = (uint64_t)a2;
    self->vt = ((struct class_146536f90_vtbl *)((void *)&g_146536f90));
    *(uint128_u *)&self->f0x1c_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 16) = 0;
    self->f0x24_32 = 16;
    *(uint128_u *)(((char *)((void *)self)) + 108) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 120) = 0;
    self->f0xb0_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    self->f0xb8_64 = 0x10bf800000;
    self->f0xc0_32 = 0;
    self->f0x108_64 = 10;
    self->f0x160_64 = 10;
    self->f0x1b8_64 = 10;
    self->f0x210_64 = 0xa00000000;
    self->f0x218_32 = 0;
    self->f0x244_32 = 0;
    self->f0x1c_32 = a2->f0x5c_32;
    return self;
}

void sub_140c7f870(struct s_140c7f870_0 *a1, uint32_t a2)
{
    int32_t v1, v23, v24, v28, v29;
    void *v2, *v13, *v17, *v18, *v20, *v21, *v22, *v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v19, v25;
    uint128_t v27;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 272;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = (v9 >> 32) | v9;
    v11 = v10 + 1;
    v12 = v11 >> 4;
    if (v10 < 47) {
        v13 = ((char *)((void *)a1)) + 32;
    } else {
        v13 = (void *)sub_144d9c140(16, v12 * 272);
    }
    v14 = v12 * 272;
    v15 = v3 + (uint64_t)v2;
    a1->f0x10_64 = (uint64_t)v13;
    a1->f0x0_32 = (uint32_t)(v11 >> 4);
    v16 = 0;
    do {
        *(uint64_u *)(((char *)(v13)) + v16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v13)) + v16 + 8) = 0x8080808080808080;
        v16 = v16 + 272;
    } while (v14 != v16);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v17 = v2;
    do {
        v18 = ((char *)(v17)) + 16;
        v19 = 0;
        do {
            v20 = ((char *)(v17)) + v19;
            if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b13;
            v21 = (void *)a1->f0x10_64;
            v22 = ((char *)(v18)) + (v19 << 4);
            v23 = *(uint32_u *)v22;
            v24 = a1->f0x0_32 - 1;
            v25 = (v23 >> 7) & v24;
            for (;;) {
                v26 = ((char *)(v21)) + v25 * 272;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v24;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
            *(uint128_u *)(((char *)(v26)) + (v29 << 4) + 16) = *(uint128_u *)v22;
            *(uint8_t *)v20 = 128;
        continue_b13:
            v19 = v19 + 1;
        } while (v19 != 16);
        v17 = ((char *)(v17)) + 272;
    } while ((uint64_t)v17 != v15);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_140c7fa20(struct s_140c7fa20_0 *a1, struct s_140c7fa20_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;
    uint64_t v28;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != v2) goto continue_140c7faa6;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_140c7faa6:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v24 = (void *)a1->f0x8_64;
            v25 = a1->f0x0_32 << 4;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            v28 = ((v26 & 0xf) << 4) + ((uint64_t)(v26 >> 4) * 272 + (uint64_t)v24);
            *(uint32_u *)(v28 + 16) = *(uint32_u *)a3;
            *(uint64_u *)(v28 + 24) = *(uint64_u *)a4;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_140c7f2b0(a1, v21 << 1);
    }
    return;
}
