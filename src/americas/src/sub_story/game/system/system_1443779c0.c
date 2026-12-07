#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443779c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"

int32_t sub_1443779c0(struct s_1443779c0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v15, *v40;
    int64_t v2;
    int32_t v4, v28;
    uint64_t v5, v16, v19, v21, v24, v41, v44, v46, v47, v49, v56;
    uint128_t v6, v26, v29, v33, v34, v52, v53;
    uint32_t v7, v13, v14, v22, v23, v27, v30, v38, v39, v48, v51, v54, v55;
    struct s_1443779c0_39 *v8;
    struct s_1443779c0_32 *v9, *v32;
    struct s_1443779c0_35 *v10, *v35;
    struct s_1443779c0_36 *v11, *v20, *v25, *v36, *v45, *v50;
    struct s_1443779c0_40 *v12;
    struct s_1443779c0_41 *v17;
    struct s_144e05fa0_0 *v18;
    struct s_1443779c0_34 *v31;
    struct s_1443779c0_37 *v37;
    struct s_1443779c0_38 *v42;
    struct s_144e05fa0_0 *v43;
    uint8_t local_d8[48];

    v1 = (void *)a1->f0x0_64;
    *(uint64_u *)&local_d8[32] = a2;
    if (*(int32_u *)v1 < 1) {
        return 0;
    }
    v2 = 0;
    do {
        if ((uint8_t)sub_144e05fb0(a1->f0x8_64, (uint32_t)v2) == 0) goto continue_b53;
        v3 = (void *)sub_144df3760(*(uint64_u *)&local_d8[32], (uint32_t)v2);
        v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3, (uint32_t)v2);
        v5 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 579));
        *(ptr_u *)&local_d8[16] = v3;
        *(uint32_u *)&local_d8[28] = v4;
        *(uint64_u *)&local_d8[40] = v2;
        if ((uint8_t)v5 == 0) {
            if (v4 < 1) {
                v6 = 0;
            } else {
                v7 = 0;
                v6 = 0;
                do {
                    v8 = (struct s_1443779c0_39 *)VCALL(v3, 3)(v3, v7);
                    VCALL(v8, 2)(v8);
                    sub_144df3710(v8->f0x8_64, v8->f0x20_32, local_d8);
                    v9 = (struct s_1443779c0_32 *)a1->f0x8_64;
                    if ((v9->f0x30_8 & 2) != 0) {
                        v10 = (struct s_1443779c0_35 *)v9->f0x10_64;
                        if (*(uint32_u *)&local_d8[8] != v10->f0x8_32) {
                            sub_144df3700(v8, 0.0f);
                            goto continue_b41;
                        }
                    } else {
                        v10 = (struct s_1443779c0_35 *)v9->f0x10_64;
                    }
                    v11 = (struct s_1443779c0_36 *)v10->f0x0_64;
                    if (v11 == NULL) goto continue_b41;
                    v12 = *(ptr_u *)local_d8;
                    if ((void *)v11 != v12) goto continue_b41;
                    v13 = *(uint32_u *)&local_d8[8];
                    if (v13 == (uint32_t)sub_144e05fa0(v12->f0x8_64)) goto continue_b41;
                    v14 = v10->f0x8_32;
                    if (v14 == (uint32_t)sub_144e05fa0(v11->f0x8_64)) {
                        sub_144df3700(v8, 0.0f);
                    } else {
                        v15 = (void *)v12->f0x0_64;
                        v16 = *(uint64_u *)(v15 + 224);
                        if (v16 != (uint64_t)sub_144e3bfa0) {
                            v17 = (struct s_1443779c0_41 *)((fn_t)v16)(v12);
                            v12 = *(ptr_u *)local_d8;
                            if (v17 == NULL) {
                                v18 = (struct s_144e05fa0_0 *)v12->f0x8_64;
                                if (v18 == NULL) goto continue_b41;
                                v19 = VCALL(v12, 30)(v12, *(uint32_u *)&local_d8[8]);
                                v20 = (struct s_1443779c0_36 *)v10->f0x0_64;
                                v21 = VCALL(v20, 30)(v20, v10->f0x8_32);
                                v22 = v19;
                                goto L_b39;
                            }
                            v23 = *(uint32_u *)&local_d8[8];
                            v15 = (void *)v12->f0x0_64;
                        } else {
                            v23 = v13;
                            v17 = (void *)v12 + 16;
                        }
                        v24 = ((fn_t)*(uint64_u *)(v15 + 240))(v12, v23);
                        v25 = (struct s_1443779c0_36 *)v10->f0x0_64;
                        v21 = VCALL(v25, 30)(v25, v10->f0x8_32);
                        v22 = v24;
                        v18 = (struct s_144e05fa0_0 *)v17->f0x8_64;
                    L_b39:
                        if ((uint8_t)sub_144e06070(v18, (uint32_t)v21, v22) != 0) {
                            sub_144df3700(v8, 0.0f);
                        }
                    }
                continue_b41:
                    v26 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8);
                    v27 = v7 + 1;
                    v6 = v_fadd32x4(v6, v_shuffle32x4(v26, v26, 0, 0, 0, 0));
                    v3 = *(ptr_u *)&local_d8[16];
                    v7 = v27;
                } while (*(uint32_u *)&local_d8[28] != v7);
            }
        } else {
            if (v4 < 1) {
                v28 = v4;
                v29 = 0;
                v6 = 0;
            } else {
                v30 = 0;
                v6 = 0;
                v29 = 0;
                v28 = v4;
                do {
                    v31 = (struct s_1443779c0_34 *)VCALL(v3, 3)(v3, v30);
                    VCALL(v31, 2)(v31);
                    sub_144df3700(v31, 1.0f);
                    sub_144df3710(v31->f0x8_64, v31->f0x20_32, local_d8);
                    v32 = (struct s_1443779c0_32 *)a1->f0x8_64;
                    if ((v32->f0x30_8 & 2) == 0 || *(uint32_u *)&local_d8[8] == *(uint32_u *)(v32->f0x10_64 + 8)) {
                        v33 = ((uint32_t (*)(FD_ANYARGS))VCALL(v31, 1))(v31);
                        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                        v35 = *(ptr_u *)(a1->f0x8_64 + 16);
                        v36 = (struct s_1443779c0_36 *)v35->f0x0_64;
                        if (v36 == NULL) {
                            v6 = v_fadd32x4(v34, v6);
                            v28 = *(uint32_u *)&local_d8[28];
                            v29 = v_fadd32x4(v34, v29);
                        } else {
                            v37 = *(ptr_u *)local_d8;
                            if ((void *)v36 != v37) {
                                v6 = v_fadd32x4(v34, v6);
                                v28 = *(uint32_u *)&local_d8[28];
                                v29 = v_fadd32x4(v34, v29);
                            } else {
                                v38 = *(uint32_u *)&local_d8[8];
                                if (v38 == (uint32_t)sub_144e05fa0(v37->f0x8_64)) {
                                    v6 = v_fadd32x4(v34, v6);
                                    v28 = *(uint32_u *)&local_d8[28];
                                    v29 = v_fadd32x4(v34, v29);
                                } else {
                                    v39 = v35->f0x8_32;
                                    if (v39 != (uint32_t)sub_144e05fa0(v36->f0x8_64)) {
                                        v40 = (void *)v37->f0x0_64;
                                        v41 = *(uint64_u *)(v40 + 224);
                                        if (v41 != (uint64_t)sub_144e3bfa0) {
                                            v42 = (struct s_1443779c0_38 *)((fn_t)v41)(v37);
                                            v37 = *(ptr_u *)local_d8;
                                            if (v42 == NULL) {
                                                v43 = (struct s_144e05fa0_0 *)v37->f0x8_64;
                                                if (v43 != NULL) {
                                                    v44 = VCALL(v37, 30)(v37, *(uint32_u *)&local_d8[8]);
                                                    v45 = (struct s_1443779c0_36 *)v35->f0x0_64;
                                                    v46 = ((uint32_t (*)(FD_ANYARGS))VCALL(v45, 30))(v45, v35->f0x8_32);
                                                    v47 = (uint32_t)v44;
                                                    goto L_b15;
                                                }
                                                v3 = *(ptr_u *)&local_d8[16];
                                                v6 = v_fadd32x4(v34, v6);
                                                v28 = *(uint32_u *)&local_d8[28];
                                                v29 = v_fadd32x4(v34, v29);
                                                goto continue_b20;
                                            }
                                            v48 = *(uint32_u *)&local_d8[8];
                                            v40 = (void *)v37->f0x0_64;
                                        } else {
                                            v48 = v38;
                                            v42 = (void *)v37 + 16;
                                        }
                                        v49 = ((fn_t)*(uint64_u *)(v40 + 240))(v37, v48);
                                        v50 = (struct s_1443779c0_36 *)v35->f0x0_64;
                                        v46 = ((uint32_t (*)(FD_ANYARGS))VCALL(v50, 30))(v50, v35->f0x8_32);
                                        v43 = (struct s_144e05fa0_0 *)v42->f0x8_64;
                                        v47 = (uint32_t)v49;
                                    L_b15:
                                        if ((uint8_t)sub_144e06070(v43, v46, v47) == 0) {
                                            v6 = v_fadd32x4(v34, v6);
                                        }
                                    }
                                    v3 = *(ptr_u *)&local_d8[16];
                                    v28 = *(uint32_u *)&local_d8[28];
                                    v29 = v_fadd32x4(v34, v29);
                                }
                            }
                        }
                    } else {
                        sub_144df3700(v31, 0.0f);
                    }
                continue_b20:
                    v51 = v30 + 1;
                    v30 = v51;
                } while ((uint32_t)v28 != v30);
            }
            if (v28 >= 1) {
                v52 = rcpps(v29);
                v53 = insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < as_f32((uint32_t)v29)), 0, 32) & insert128(v6, as_u32(as_f32((uint32_t)v6) * f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v29, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v52), as_f32((uint32_t)v52))), 0, 32);
                v54 = 0;
                do {
                    sub_144df3700(VCALL(v3, 3)(v3, v54), v53);
                    v55 = v54 + 1;
                    v54 = v55;
                } while ((uint32_t)v28 != v54);
            }
        }
        v2 = *(uint64_u *)&local_d8[40];
        if ((*(uint8_t *)(a1->f0x8_64 + 48) & 8) != 0) {
            v56 = a1->f0x10_64 + (v2 << 4);
            *(uint128_t *)v56 = v_fmax_x86_32x4(*(uint128_t *)v56, v6);
        }
    continue_b53:
        v2 = v2 + 1;
    } while (v2 < *(int32_u *)a1->f0x0_64);
    return 0;
}
