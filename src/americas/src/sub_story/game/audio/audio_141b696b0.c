#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b696b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d00.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/script/script_141b69db0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b69e70.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/scene/scene_14586da00.h"

void sub_141b696b0(struct class_1466bf460 *a1, uint32_t a2)
{
    struct s_141b696b0_32 *v1, *v44;
    uint32_t v2, v7, v11, v18, v22, v30, v33, v34, v39, v47, v50, v51, v56, v60;
    uint8_t v3, v37, v41, v54, v57, v61;
    bool v4;
    struct s_141b696b0_33 *v5, *v46;
    uint128_t v6, v14, v15, v17, v25, v26, v27, v28, v29, v43, v45;
    uint64_t v8, v19, v31, v42, v48, v58, v62;
    struct s_141b696b0_37 *v9;
    uint16_t v10, v21, v40, v59;
    void *v12, *v13, *v16, *v23, *v24, *v35, *v36, *v52, *v53;
    struct s_141b696b0_40 *v20;
    struct s_141b696b0_38 *v32;
    struct s_141b696b0_39 *v38;
    struct s_141b696b0_35 *v49;
    struct s_141b696b0_36 *v55;
    uint8_t local_178[47];
    uint128_t local_148;
    uint8_t local_138[47];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141b696b0_32 *)a1->f0x298_64;
    v2 = v1->f0x41c_32;
    v3 = v2 == 10;
    v4 = (int32_t)v1->f0x430_32 > 0;
    if (v2 == 1) {
        return;
    }
    if ((v3 & v4) != 0) {
        return;
    }
    sub_1452fe1d0(a1, &local_108);
    if ((a1->f0x2d6_8 & 8) != 0) {
        v5 = (struct s_141b696b0_33 *)a1->f0x10_64;
        VCALL(v5, 138)(v5, local_178, 0);
        VCALL(v5, 142)(v5, &local_78, 0);
        v6 = v_fsub32x4(*(uint128_t *)local_178, local_78);
        local_148 = v6;
        sub_1402c1230(local_178);
        if ((a1->f0x2d4_8 & 0x40) == 0) {
            *(uint128_t *)local_178 = local_148;
            *(uint32_u *)&local_178[16] = 0x41f00000;
            *(uint64_u *)&local_178[20] = *(uint64_u *)&local_178[20] | 0x200000008;
            if ((uint8_t)sub_1411d4d00(local_178) != 0) {
                v7 = *(uint32_u *)&local_178[32];
                v8 = (uint64_t)v7 & 0xffff;
                if (v8 != 0xffff && (uint32_t)v8 <= 4799) {
                    v9 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v8 << 3) + 3120);
                    if (v9 != NULL) {
                        v10 = v9->f0x48_16;
                        if (((v10 != 0) | (v9->f0x8_16 != 0)) == 1) {
                            v11 = v7 >> 16;
                            if (v11 < v10) {
                                v12 = (void *)v9->f0x40_64;
                                if (v12 != NULL) {
                                    v13 = v12 + (uint64_t)v11 * 44;
                                    v14 = *(uint128_u *)v13;
                                    v15 = *(uint128_u *)(v13 + 24);
                                    local_b8 = v15;
                                    local_a8 = v14;
                                    local_c8 = v6;
                                    if ((uint8_t)sub_145222ae0(&local_a8, &local_b8, &local_c8) == 0) {
                                        local_148 = v_fmuladd32x4(v_fadd32x4(v14, *(uint128_u *)(v13 + 12)), u128(0x3f0000003f000000, 0x3f0000003f000000), v15);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((a1->f0x2d6_8 & 0x10) != 0) {
            v16 = (void *)a1 + 624;
            v17 = *(uint128_t *)v16;
            if ((a1->f0x2d4_8 & 0x40) == 0) {
                *(uint128_t *)local_178 = *(uint128_t *)v16;
                *(uint32_u *)&local_178[16] = 0x42480000;
                *(uint32_u *)&local_178[32] = 0xffffffff;
                *(uint64_u *)&local_178[36] = 0x7f7fffff7f7fffff;
                if ((uint8_t)sub_1411d4d00(local_178) != 0) {
                    v18 = *(uint32_u *)&local_178[32];
                    v19 = (uint64_t)v18 & 0xffff;
                    if (v19 != 0xffff && (uint32_t)v19 <= 4799) {
                        v20 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v19 << 3) + 3120);
                        if (v20 != NULL) {
                            v21 = v20->f0x48_16;
                            if (((v21 != 0) | (v20->f0x8_16 != 0)) == 1) {
                                v22 = v18 >> 16;
                                if (v22 < v21) {
                                    v23 = (void *)v20->f0x40_64;
                                    if (v23 != NULL) {
                                        v24 = v23 + (uint64_t)v22 * 44;
                                        v25 = *(uint128_u *)v24;
                                        v26 = *(uint128_u *)(v24 + 24);
                                        local_e8 = v26;
                                        local_d8 = v25;
                                        local_f8 = v17;
                                        if ((uint8_t)sub_145222ae0(&local_d8, &local_e8, &local_f8) == 0) {
                                            v17 = v_fmuladd32x4(v_fadd32x4(v25, *(uint128_u *)(v24 + 12)), u128(0x3f0000003f000000, 0x3f0000003f000000), v26);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if ((a1->f0x142_8 & 0x20) == 0) {
                v27 = local_108;
                v28 = v_fsub32x4(v17, v27);
                v29 = v_fmul32x4(v28, v28);
                if (900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
                    v17 = v27;
                }
            }
            *(uint128_t *)local_138 = v17;
            *(uint64_u *)&local_138[24] = 0x100000001ffff;
            *(uint32_u *)&local_138[32] = 0xbf800000;
            *(uint32_u *)&local_138[40] = 0x40400000;
            *(uint16_u *)&local_138[44] = 0;
            *(uint8_t *)&local_138[46] = 0;
            *(ptr_u *)&local_138[16] = &local_148;
            v30 = a1->f0x2d8_32;
            v31 = (uint64_t)v30 & 0x1ffff;
            if (v31 != 0x1ffff) {
                v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
                if (v32 != NULL) {
                    v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                    if (((v33 >> 17) & 0x3ff) == v30 >> 22) {
                        v34 = v32->f0x30_32;
                        if ((v33 & v34) == v34) {
                            v35 = (void *)v32->f0x0_64;
                            if (v35 != NULL) {
                                v36 = v35 + (uint32_t)v31 * v32->f0x8_32;
                                v37 = *(uint8_t *)(v36 + 48);
                                v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3));
                                v39 = (uint32_t)(((uint64_t)v36 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
                                *(uint32_u *)&local_138[24] = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
                            }
                        }
                    }
                }
            }
            v40 = a1->f0x2d4_16;
            v41 = ((uint8_t)v40 >> 3) & 1;
            *(uint8_t *)&local_138[28] = (v40 >> 13) & 1 ? 1 : (uint32_t)v41;
            *(uint8_t *)&local_138[36] = ((uint8_t)v40 & 0x40) == 0;
            *(uint8_t *)&local_138[37] = 1;
            *(uint8_t *)&local_138[38] = (uint8_t)(v40 >> 8) & 1;
            *(uint8_t *)&local_138[39] = v41;
            v42 = (uint64_t)local_138;
            sub_141b69e70(a1->f0x298_64, v42);
        } else {
            if ((uint8_t)a2 != 0) {
                v43 = 0x43480000;
            } else {
                v43 = 0x42c80000;
            }
            v44 = (struct s_141b696b0_32 *)a1->f0x298_64;
            if (!((a1->f0x140_32 >> 21) & 1)) {
                v43 = 0xbf800000;
            }
            v45 = local_148;
            local_88 = local_108;
            local_98 = v45;
            sub_14586da00(v44, &local_98, &local_88, v43);
        }
    } else {
        *(uint128_t *)local_138 = 0;
        v46 = (struct s_141b696b0_33 *)a1->f0x10_64;
        if (v46 != NULL) {
            VCALL(v46, 138)(v46, local_138, a2);
        }
        *(uint128_t *)local_178 = local_108;
        *(uint32_u *)&local_178[24] = 0x1ffff;
        *(uint64_u *)&local_178[32] = 0xbf800000;
        *(uint32_u *)&local_178[40] = 0x40400000;
        *(ptr_u *)&local_178[16] = local_138;
        v47 = a1->f0x2d8_32;
        v48 = (uint64_t)v47 & 0x1ffff;
        if (v48 != 0x1ffff) {
            v49 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3));
            if (v49 != NULL) {
                v50 = *(uint32_u *)(v49->f0x28_64 + (v48 << 2));
                if (((v50 >> 17) & 0x3ff) == v47 >> 22) {
                    v51 = v49->f0x30_32;
                    if ((v50 & v51) == v51) {
                        v52 = (void *)v49->f0x0_64;
                        if (v52 != NULL) {
                            v53 = v52 + (uint32_t)v48 * v49->f0x8_32;
                            v54 = *(uint8_t *)(v53 + 48);
                            v55 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v54 << 3));
                            v56 = (uint32_t)(((uint64_t)v53 - v55->f0x0_64) / v55->f0x8_32) & 0x1ffff;
                            *(uint32_u *)&local_178[24] = (((uint32_t)v54 & 0x1f) << 17) | v56 | ((*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        if (v46->f0xfa_8 == 8) {
            v57 = 0;
        } else {
            v58 = sub_1451bb770(*(uint32_u *)(v46->f0x20_64 + 92));
            v57 = (uint8_t)v58 ^ 1;
        }
        v59 = a1->f0x2d4_16;
        *(uint8_t *)&local_178[28] = (v59 >> 13) & 1 ? 1 : (uint32_t)(((uint8_t)v59 >> 3) & 1);
        v60 = a1->f0x140_32;
        *(uint8_t *)&local_178[29] = (uint8_t)(v60 >> 21) & 1;
        *(uint8_t *)&local_178[30] = (uint8_t)v59 & 1;
        *(uint8_t *)&local_178[31] = ((uint8_t)v59 >> 1) & 1;
        if (((uint8_t)v59 & 8) != 0) {
            v61 = (uint8_t)~a1->f0x2d6_8 >> 7;
        } else {
            v61 = 0;
        }
        *(uint8_t *)&local_178[39] = v61;
        *(uint8_t *)&local_178[44] = v57 & (uint8_t)(((uint32_t)v59 & 8) >> 3);
        *(uint8_t *)&local_178[45] = (uint8_t)sub_144e24590(v46->f0x9c_32);
        *(uint8_t *)&local_178[46] = (uint8_t)((uint32_t)v59 >> 12) & 1;
        v62 = (uint64_t)local_178;
        sub_141b69e70(a1->f0x298_64, v62);
    }
    sub_141b69da0(a1);
    a1->f0x2d6_8 = (a1->f0x2d6_8 & 0xbb) | 4;
    return;
}

void sub_141b69da0(struct class_1466bf460 *a1)
{
    sub_141b69db0(a1, (void *)a1 + 688); return;
}
