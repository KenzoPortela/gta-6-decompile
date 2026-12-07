#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c94530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/scene/scene_144a25cc0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14598ddb0.h"

void sub_141c94530(struct s_141c94530_0 *a1, struct s_141c94530_1 *a2, struct s_141c94960_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v5, v8, v9, v28, v31, v32, v35, v36;
    struct s_145454950_0 *v2;
    void *v3, *v4, *v10, *v37;
    uint64_t v6, v29, v33;
    struct s_141c94530_33 *v7;
    struct s_141235c50_1 *v11;
    uint128_t v12, v14, v16, v18, v19, v20, v21, v22, v23, v24, v27;
    uint8_t v13;
    struct s_141c94530_32 *v15;
    float v17, v26;
    bool v25;
    struct s_141c94530_34 *v30;
    struct s_141c94530_35 *v34;
    uint8_t local_ad;
    uint8_t local_ac[20];
    uint128_t local_98;
    uint8_t local_80[24];

    v1 = a5;
    if (*(uint32_u *)a1->f0x10_64 + a1->f0xa0_32 >= v1) {
        return;
    }
    a1->f0xa0_32 = v1;
    *(uint32_u *)local_ac = 0;
    v2 = (struct s_145454950_0 *)sub_144f20050(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_145454950(v2, local_80);
    v3 = *(ptr_u *)&local_80[16];
    v4 = *(ptr_u *)&local_80[8];
    *(ptr_u *)&local_ac[12] = v3;
    if (v4 == v3) {
        return;
    }
    do {
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_141c948e7;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_141c948e7;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_141c948e7;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_141c948e7;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_141c948e7;
        *(ptr_u *)local_80 = v4;
        *(uint64_u *)&local_ac[4] = 0;
        v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
        v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        for (;;) {
            if ((uint8_t)sub_141c94900(v11) != 0) {
                v13 = (uint8_t)sub_141235c50(a2, v11, 1, __noarg);
                local_ad = v13 ^ 1;
                if (v13 == 0) {
                    v14 = *(uint128_t *)a4;
                    v15 = (struct s_141c94530_32 *)a1->f0x10_64;
                    local_98 = v14;
                    if ((uint8_t)sub_141c94960(v15, a2, a3, v11, &local_98, &local_ad) != 0) {
                        sub_14598ddb0(a1, v11, local_ac, a5);
                    } else if (local_ad == 1) {
                        v16 = *(uint128_t *)((void *)v11 + 112);
                        v17 = v15->f0x1c_f32;
                        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v19 = (uint128_t)as_u32(v17 * v17);
                        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v21 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v14), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v18, v18, 1, 3), v_fneg32x4(v16)));
                        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v25 = v_fcmp_ole32x4(v24, v_shuffle32x4(v19, v19, 0, 0, 0, 0)) == 0;
                        if (v_fcmp_olt32x4(v24, v12) != 0) {
                            v26 = v15->f0x14_f32;
                            v27 = (uint128_t)as_u32(v26 * v26);
                            if (v_fcmp_ole32x4(v24, v_shuffle32x4(v27, v27, 0, 0, 0, 0)) != 0) {
                                *(ptr_u *)&local_ac[4] = v11;
                                v12 = v24;
                            }
                        }
                        if (!v25) {
                            sub_144a25cc0(a1, v11, a5);
                        }
                    }
                }
            }
            v4 = v4 + 4;
            for (;;) {
                if ((uint64_t)v4 != *(uint64_u *)&local_ac[12]) {
                    v28 = *(uint32_u *)v4;
                    v29 = (uint64_t)v28 & 0x1ffff;
                    if (v29 != 0x1ffff) {
                        v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
                        if (v30 != NULL) {
                            v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                            if (((v31 >> 17) & 0x3ff) == v28 >> 22) {
                                v32 = v30->f0x30_32;
                                if ((v31 & v32) != v32) {
                                    v33 = 0;
                                    goto continue_b23;
                                }
                                v33 = v30->f0x8_32 * (uint32_t)v29 + v30->f0x0_64;
                                goto continue_b23;
                            }
                        }
                    }
                    v33 = 0;
                    goto continue_b23;
                }
            L_b31:
                if (*(uint32_u *)local_ac != 0 || *(uint64_u *)&local_ac[4] == 0) {
                    return;
                }
                sub_14546b690((void *)a1 + 32, *(uint64_u *)&local_ac[4]);
                return;
            continue_b23:
                if (v33 == 0) {
                    v4 = v4 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v29 == 0x1ffff) goto L_b31;
            v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
            if (v34 == NULL) goto L_b31;
            v35 = *(uint32_u *)(v34->f0x28_64 + (v29 << 2));
            if (((v35 >> 17) & 0x3ff) != v28 >> 22) goto L_b31;
            v36 = v34->f0x30_32;
            if ((v35 & v36) != v36) goto L_b31;
            v37 = (void *)v34->f0x0_64;
            if (v37 == NULL) goto L_b31;
            v11 = v37 + v34->f0x8_32 * (uint32_t)v29;
        }
    continue_141c948e7:
        v4 = v4 + 4;
    } while ((uint64_t)v4 != *(uint64_u *)&local_ac[12]);
    return;
}

int8_t sub_141c94900(struct s_141c94900_0 *a1)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = sub_144ef6280(a1->f0x9c_32);
    if ((uint8_t)sub_144f4e390(a1, 2) == 0) {
        v2 = 0;
        v3 = ((uint8_t)sub_144db7b40(a1->f0x9c_32) ^ 1) & v2;
        return v3;
    }
    if (v1 == 0) {
        v2 = 1;
        v3 = ((uint8_t)sub_144db7b40(a1->f0x9c_32) ^ 1) & v2;
        return v3;
    }
    if ((*(uint8_t *)(v1 + 35) & 0x40) == 0) {
        v2 = (*(uint8_t *)(v1 + 175) & 0x40) == 0;
        v3 = ((uint8_t)sub_144db7b40(a1->f0x9c_32) ^ 1) & v2;
        return v3;
    }
    v2 = 0;
    v3 = ((uint8_t)sub_144db7b40(a1->f0x9c_32) ^ 1) & v2;
    return v3;
}

int32_t sub_141c94960(struct s_141c94960_0 *a1, void *a2, struct s_141c94960_2 *a3, struct s_141c94960_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rdi;
    void *v1, *v2, *v20;
    uint128_t v3, v7, v8, v9, v10, v11, v12, v13, v21, v22, v23, v24, v25, v26;
    uint8_t v4, v16;
    uint32_t v5, v14, v19;
    float v6;
    uint64_t v15, v18;
    struct s_1452cd0d0_0 *v17;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(uint128_t *)((void *)a4 + 112);
    v4 = *(uint8_t *)v2;
    if (v4 != 1) {
        v5 = (rdi & 0xffffffffffffff00) | v4;
    } else {
        v6 = a1->f0x14_f32;
        v7 = *(uint128_t *)v1;
        *(uint8_t *)v2 = 0;
        v8 = (uint128_t)as_u32(v6 * v6);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v10, v10, 1, 3), v7), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v9, v9, 1, 3), v_fneg32x4(v3)));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v5 = (rdi & 0xffffffffffffff00) | (uint8_t)(v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) != 0);
    }
    v14 = a4->f0x9c_32;
    v15 = sub_144ef6280(v14);
    if (v15 == 0) {
        v16 = 0;
    } else if ((*(uint8_t *)(v15 + 85) & 1) != 0) {
        v16 = 1;
    } else {
        v16 = *(uint8_t *)(v15 + 225) & 1;
    }
    v17 = (struct s_1452cd0d0_0 *)sub_145311f50(v14);
    if ((uint8_t)v5 != 0) {
        if (v17 == NULL) {
            *(uint8_t *)v2 = 0;
            return 0;
        }
        v18 = sub_1452cd0d0(v17);
        if ((~v16 & (v18 == 0)) != 0) {
            *(uint8_t *)v2 = 0;
            return 0;
        }
        v19 = (uint8_t)v5;
        v5 = v18 == (uint64_t)a2 ? v19 : ((v16 & 1) != 0 ? v19 : 0);
    }
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v20 = (void *)a3 + ((a3->f0x29c_8 & 2) == 0 ? (uint64_t)32 : 208);
    v21 = *(uint128_t *)(v20 + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) == 0) {
        return v5;
    }
    v22 = *(uint128_t *)(v20 + 48);
    v23 = v_shuffle32x4(v_fsub32x4(v3, v22), v_sub16x8(v3, v22), 0, 1, 2, 7);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23), v21), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))))) {
        return v5;
    }
    *(uint8_t *)v2 = 0;
    return 0;
}
