#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451614e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140053b00.h"
#include "americas/src/sub_story/game/peds/peds_140294c00.h"
#include "americas/src/sub_story/game/peds/peds_142018760.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/system/system_144e3bfd0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"

void sub_1451614e0(struct s_1451614e0_0 *a1, float a2, void *a3)
{
    void *v1, *v3, *v12, *v13, *v26, *v27, *v39, *v40, *v49, *v56, *v65, *v66, *v73;
    uint32_t v2, v6, v9, v10, v11, v16, v17, v18, v20, v23, v24, v25, v30, v32, v33, v36, v41, v44, v46,
        v48, v51, v52, v53, v55, v57, v58, v59, v61, v62, v63, v64, v72;
    float v4;
    uint128_t v5, v19, v34, v75, v76, v77, v79, v80;
    uint64_t v7, v21, v42, v47, v54, v78;
    struct s_1451614e0_39 *v8;
    uint8_t v14, v28, v31;
    struct s_1451614e0_40 *v15;
    struct s_1451614e0_37 *v22;
    struct s_1451614e0_38 *v29;
    struct s_1451614e0_32 *v35;
    uint32_t v37, v45, v69, v70, v71, v74;
    int64_t v38;
    struct s_1451614e0_36 *v43;
    uint16_t v50;
    struct s_1451614e0_33 *v60;
    struct s_1451614e0_34 *v67;
    struct s_1451614e0_35 *v68;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[64];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[24];
    uint8_t local_70[24];

    a1->f0x80_f32 = a2 + a1->f0x80_f32;
    sub_145161b40(a1, a3);
    if (__builtin_expect(!!(a1->f0x88_32 != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1450903f0(a1->f0x84_32) != 0 && *(uint8_t *)a1->f0x68_64 == 0), 1)) {
            v1 = (void *)a1 + 80;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0 && (a1->f0x19d_8 & 0x20) == 0), 1)) {
                if (a1->f0xe0_f32 > 0.0f) {
                    v2 = a1->f0xb0_32;
                    *(uint32_u *)local_138 = 0;
                    v3 = (void *)a1 + 192;
                    local_98 = *(uint128_t *)v3;
                    sub_145362640(&local_98, local_138);
                    v4 = *(float_u *)local_138;
                    if (__builtin_expect(!!(v4 > 0.0f), 0)) {
                        v5 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), -1, -1, 4, -1), *(uint128_u *)v3);
                        v6 = a1->f0x2a0_32;
                        v7 = (uint64_t)v6 & 0x1ffff;
                        if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
                            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                            if (v8 == NULL) {
                                v9 = 0x1ffff;
                            } else {
                                v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                                if (((v10 >> 17) & 0x3ff) != v6 >> 22) {
                                    v9 = 0x1ffff;
                                } else {
                                    v11 = v8->f0x30_32;
                                    if ((v10 & v11) != v11) {
                                        v9 = 0x1ffff;
                                    } else {
                                        v12 = (void *)v8->f0x0_64;
                                        if (v12 == NULL) {
                                            v9 = 0x1ffff;
                                        } else {
                                            v13 = v12 + (uint32_t)v7 * v8->f0x8_32;
                                            v14 = *(uint8_t *)(v13 + 48);
                                            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
                                            v16 = (uint32_t)(((uint64_t)v13 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                                            v9 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
                                        }
                                    }
                                }
                            }
                        } else {
                            v9 = 0x1ffff;
                        }
                        v17 = a1->f0x7c_32;
                        v18 = a1->f0x188_32;
                        local_a8 = *(uint128_t *)v1;
                        v19 = *(uint128_t *)((void *)a1 + 208);
                        *(uint32_u *)local_70 = v9;
                        *(uint32_u *)&local_70[4] = 0;
                        *(ptr_u *)&local_70[8] = a1;
                        local_c8 = v5;
                        *(uint64_u *)&local_70[16] = 1;
                        local_b8 = v19;
                        sub_143361120(local_70, v2, &local_c8, &local_b8, &local_a8, v18, (void *)a1 + 368, v17);
                    } else {
                        v20 = a1->f0x2a0_32;
                        v21 = (uint64_t)v20 & 0x1ffff;
                        if (v21 != 0x1ffff) {
                            v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                            if (v22 == NULL) {
                                v23 = 0x1ffff;
                            } else {
                                v24 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                                if (((v24 >> 17) & 0x3ff) != v20 >> 22) {
                                    v23 = 0x1ffff;
                                } else {
                                    v25 = v22->f0x30_32;
                                    if ((v24 & v25) != v25) {
                                        v23 = 0x1ffff;
                                    } else {
                                        v26 = (void *)v22->f0x0_64;
                                        if (v26 == NULL) {
                                            v23 = 0x1ffff;
                                        } else {
                                            v27 = v26 + (uint32_t)v21 * v22->f0x8_32;
                                            v28 = *(uint8_t *)(v27 + 48);
                                            v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3));
                                            v30 = (uint32_t)(((uint64_t)v27 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                                            v23 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
                                        }
                                    }
                                }
                            }
                        } else {
                            v23 = 0x1ffff;
                        }
                        v32 = a1->f0x7c_32;
                        v31 = a1->f0x19c_8;
                        v33 = a1->f0x188_32;
                        local_d8 = *(uint128_t *)v1;
                        local_e8 = *(uint128_t *)((void *)a1 + 208);
                        v34 = *(uint128_t *)v3;
                        *(uint32_u *)local_88 = v23;
                        *(uint32_u *)&local_88[4] = 0;
                        *(ptr_u *)&local_88[8] = a1;
                        *(uint64_u *)&local_88[16] = 0;
                        local_f8 = v34;
                        sub_140294c00(local_88, v2, &local_f8, &local_e8, &local_d8, v33, (void *)a1 + 368, v32, v31);
                    }
                }
            }
        }
    }
    v35 = (struct s_1451614e0_32 *)a1->f0x2c0_64;
    if (__builtin_expect(!!(v35 != NULL), 0)) {
        for (;;) {
            v36 = v35->f0x24_32;
            v37 = v36 - 1;
            if (v37 >= 0) {
                v38 = (uint32_t)v37;
                v39 = (void *)v35 + 40;
                v40 = (void *)v35 + (uint64_t)(uint32_t)v37 * 144 + 56;
                v41 = v36;
                for (;;) {
                    v42 = v38 * 144;
                    v43 = v39 + v42;
                    v44 = v43->f0xc_32;
                    v45 = v44 - 1;
                    if (v45 < 0) {
                        v46 = v44;
                    } else {
                        v47 = (uint32_t)v45;
                        v48 = v44;
                        v46 = v44;
                        do {
                            v49 = v40 + (v47 << 2);
                            v50 = *(uint16_u *)v49;
                            if (*(uint32_u *)(g_14909a448 + ((uint64_t)v50 << 2)) != 0) goto continue_b31;
                            local_140 = (uint64_t)v39;
                            local_148 = (uint64_t)v43;
                            ((void (*)(FD_ANYARGS))sub_140053b00)(v50, 144);
                            v43 = (struct s_1451614e0_36 *)local_148;
                            v51 = v43->f0xc_32;
                            if (v48 == v51) {
                                v52 = v48;
                            } else {
                                *(uint32_u *)v49 = *(uint32_u *)((void *)v43 + ((uint64_t)(v51 - 1) << 2) + 16);
                                v52 = v43->f0xc_32;
                            }
                            v39 = (void *)local_140;
                            v53 = v52 - 1;
                            v43->f0xc_32 = v53;
                            v46 = v53;
                        continue_b31:
                            v47 = v47 - 1;
                            v48 = v48 - 1;
                        } while (v47 != -1);
                    }
                    if (v46 != 0) goto continue_b33;
                    v54 = v43->f0x0_64 + 80;
                    *(uint32_u *)v54 = *(uint32_u *)v54 - 1;
                    v55 = v35->f0x24_32;
                    if (v55 != v41) {
                        v56 = v39 + (uint64_t)(v55 - 1) * 144;
                        v43->f0x0_64 = *(uint64_u *)v56;
                        sub_1433612b0(v39 + v42 + 8, v56 + 8);
                        v41 = v35->f0x24_32;
                    }
                    v57 = v41 - 1;
                    v35->f0x24_32 = v57;
                    *(uint64_u *)(v39 + (uint64_t)v57 * 144 + 8) = 32;
                continue_b33:
                    if (__builtin_expect(!!(v38 > 0), 0)) {
                        v40 = v40 - 144;
                        v41 = v38;
                        v38 = v38 - 1;
                    } else {
                        break;
                    }
                }
            }
            v35 = (struct s_1451614e0_32 *)v35->f0x10_64;
            if (v35 == NULL) break;
        }
    }
    v58 = a1->f0x2a0_32;
    v59 = v58 & 0x1ffff;
    if (__builtin_expect(!!(v59 == 0x1ffff), 1)) {
        return;
    }
    v60 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3));
    if (v60 == NULL) {
        return;
    }
    v61 = *(uint32_u *)(v60->f0x28_64 + ((uint64_t)v59 << 2));
    v62 = (v61 >> 17) & 0x3ff;
    if (v62 != v58 >> 22) {
        return;
    }
    v63 = v60->f0x30_32;
    v64 = v61 & v63;
    if (v64 != v63) {
        return;
    }
    v65 = (void *)v60->f0x0_64;
    if (v65 == NULL) {
        return;
    }
    v66 = v65 + v59 * v60->f0x8_32;
    v67 = (struct s_1451614e0_34 *)VCALL(v66, 21)(v66, v65, v64, v62);
    if (v67 == NULL) {
        return;
    }
    v68 = (struct s_1451614e0_35 *)a1->f0x2a8_64;
    if (v68 == NULL) {
        return;
    }
    for (;;) {
        v69 = v68->f0xa0_32;
        if (v69 == -1 || v69 >= (int32_t)v67->f0x1d4_32) break;
        sub_145026220(v67, (uint32_t)v69, local_138);
        v70 = v68->f0xa0_32;
        v71 = v67->f0x1d0_32;
        v72 = v70 - v71;
        if (v70 >= v71) {
            v73 = (void *)v67 + 416;
            v74 = v72;
        } else {
            v73 = (void *)(v67->f0x18_64 + 48);
            v74 = v70;
        }
        v75 = v68->f0x60_32;
        v76 = v68->f0x64_32;
        v77 = v68->f0x68_32;
        v78 = *(uint64_u *)v73 + ((int64_t)v74 << 6);
        v79 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)(v78 + 32), v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), *(uint128_u *)(v78 + 16), v_fmuladd32x4(*(uint128_t *)v78, v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)(v78 + 48))));
        v80 = (uint32_t)v79;
        *(uint128_t *)((void *)v68 + 112) = v_fmuladd32x4(v_shuffle32x4(v79, v79, 2, 2, 6, 6), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v79, v79, 1, 1, 5, 5), *(uint128_u *)&local_138[16], v_fmuladd32x4(*(uint128_t *)local_138, v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)&local_138[48])));
        v68 = (struct s_1451614e0_35 *)v68->f0x10_64;
        if (v68 == NULL) break;
    }
    return;
}

int32_t sub_145161b40(struct s_145161b40_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v7;
    struct s_145161b40_32 *v3;
    uint64_t v6;
    uint128_t local_18;

    v1 = a1->f0x2a0_32;
    v2 = v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    if (v3->f0x0_64 != 0) {
                        return v5;
                    }
                }
            }
        }
    }
    local_18 = *(uint128_t *)((void *)a1 + 768);
    v6 = sub_144e3bfd0(a2, &local_18);
    v7 = a1->f0x8c_32 & 0xffffff7f;
    a1->f0x8c_32 = ((uint32_t)((uint32_t)v6 == 0) << 7) | v7;
    return v7;
}
