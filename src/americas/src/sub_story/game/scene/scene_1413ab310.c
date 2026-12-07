#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1413ab310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int8_t sub_1413ab310(struct s_1413ab310_0 *a1, struct s_1413ab310_1 *a2)
{
    struct s_1413ab310_32 *r14;
    uint8_t v1, v6, v13, v14, v16;
    struct s_1413ab310_32 *v2;
    struct s_1413ab310_33 *v3;
    uint32_t v4, v9, v10, v12, v18, v19, v35, v38, v39, v40;
    void *v5;
    struct s_1413ab310_35 *v7, *v11;
    struct s_1413ab310_34 *v8;
    int8_t v15;
    struct s_1413ab310_39 *v17;
    uint128_t v20, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    struct s_1413ab310_36 *v21;
    struct s_1413ab310_37 *v22, *v25;
    float v23;
    struct s_1413ab310_38 *v24;
    uint64_t v36, v41;
    struct s_1413ab310_41 *v37;
    uint8_t local_78[16];
    uint128_t local_68;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x155_8;
    if (v1 <= 15 && ((uint32_t)0x80c0 >> ((uint32_t)v1 & 0x1f)) & 1) {
        v2 = (struct s_1413ab310_32 *)(uint64_t)v1;
        return 1;
    }
    if ((a2->f0x154_8 & 1) == 0) {
        return 0;
    }
    v3 = (struct s_1413ab310_33 *)a2->f0x48_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1->f0x14_32;
    v2 = (struct s_1413ab310_32 *)((uint64_t)v4 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        v5 = (void *)a1 + 96;
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            v5 = (void *)a1 + 96;
            v6 = 0;
            v7 = NULL;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v2 << 2));
            v7 = (struct s_1413ab310_35 *)(v8->f0x8_32 * (uint32_t)(uint64_t)v2 + v8->f0x0_64);
            v11 = (((v4 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7 : NULL;
            if ((a1->f0x60_8 & 0x20) == 0 && (void *)v3 == v11) {
                return 0;
            }
            if (v11 == NULL) {
                v5 = (void *)a1 + 96;
                v2 = NULL;
                v6 = 0;
                v7 = NULL;
            } else {
                v6 = 1;
                if (v11->f0x30_8 == 2) {
                    v2 = (struct s_1413ab310_32 *)sub_144e258f0(v11);
                    if (v2 == NULL) {
                        v5 = (void *)a1 + 96;
                    } else {
                        sub_1402c5300(local_78, a2);
                        v12 = v2->f0x10_32;
                        if (v12 == *(uint32_u *)local_78) {
                            return 0;
                        }
                        r14 = v2;
                        v5 = (void *)a1 + 96;
                        v2 = (struct s_1413ab310_32 *)(uint64_t)v12;
                    }
                } else {
                    v5 = (void *)a1 + 96;
                    v2 = NULL;
                }
            }
        }
    }
    v13 = v3->f0x30_8;
    if (v13 == 3) {
        if ((*(uint8_t *)v5 & 1) != 0) {
            return 0;
        }
        v2 = (struct s_1413ab310_32 *)sub_144db7b20(v3->f0x9c_32);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return 0;
        }
    }
    if ((v3->f0x36_8 & 2) != 0) {
        return 1;
    }
    v14 = v3->f0x31_8 & 0x40;
    v2 = (struct s_1413ab310_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v14);
    if (v14 != 0 || v13 != 4) {
        return 1;
    }
    v15 = *(uint8_t *)v5;
    v16 = v15;
    if ((v15 & 6) != 0) {
        if (v3->f0xc0_16 == 12 || v3->f0xc2_16 == 12) {
            v17 = (struct s_1413ab310_39 *)sub_144fbbe70(v3->f0x9c_32);
            if (v17 != NULL) {
                v18 = *(uint32_u *)(v17->f0x40_64 + 52);
                v19 = v18 & 0x280000;
                if (((uint8_t)v18 & (v19 != 0x80000)) != 0) {
                    return 1;
                }
                if ((v15 & 2) != 0) {
                    return 0;
                }
                v20 = sub_1411243c0(v17->f0x8_64);
                return !(1.0f > as_f32((uint32_t)v20));
            }
        }
    }
    if (v15 >= 0) {
        if ((v3->f0x100_8 & 0x38) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f40600(v3->f0x9c_32) != 0) {
            return 0;
        }
    }
    if ((v15 & 8) != 0) {
        v21 = (struct s_1413ab310_36 *)sub_144e258f0(v3);
        if (v21 != NULL) {
            v22 = (struct s_1413ab310_37 *)v21->f0x1a8_64;
            if (v22 != NULL) {
                v23 = v22->f0xbc_f32;
                goto L_b25;
            }
        }
        v24 = (struct s_1413ab310_38 *)v3->f0x20_64;
        if (v24 == NULL) {
            v23 = 0.0f;
        } else {
            v25 = (struct s_1413ab310_37 *)sub_144e4c850(v24->f0x58_32, v24->f0x84_8);
            if (v25 == NULL) {
                v23 = 0.0f;
            } else {
                v23 = v25->f0xbc_f32;
            }
        }
    L_b25:
        if (v23 >= 0.0f) {
            if (250.0f >= v23) {
                if ((uint8_t)sub_1413ab740(v3, a2, 20.0f, 10.0f, 0x3f000000, 0, 0x41200000, 0x437a0000) != 0) {
                    return 0;
                }
                v16 = *(uint8_t *)v5;
            }
        }
    }
    if (((v6 ^ 1) | ((v16 & 0x10) == 0)) == 0) {
        local_68 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_68, local_78);
        v26 = *(uint128_t *)((void *)v7 + 112);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v27, v27, 1, 3)), 0x4200000042000000, v_fneg32x4(v26)), *(uint128_u *)local_78);
        v29 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)((void *)v7 + 64)), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)((void *)v7 + 80)), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)((void *)v7 + 96)), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v34, *(uint128_u *)((void *)a1 + 80)) & v_fcmp_ole32x4(*(uint128_t *)((void *)a1 + 64), v34)) & 7) == 0) {
            return 0;
        }
    }
    v35 = a1->f0x18_32;
    v36 = (uint64_t)v35 & 0x1ffff;
    if (v36 != 0x1ffff) {
        v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
        if (v37 != NULL) {
            v38 = v37->f0x30_32;
            v39 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
            v40 = ((v35 >> 22) ^ ((v39 >> 17) & 0x3ff)) | ((v39 & v38) ^ v38);
            v41 = v40 == 0 ? v37->f0x8_32 * (uint32_t)v36 + v37->f0x0_64 : 0;
            v2 = (struct s_1413ab310_32 *)(uint64_t)v40;
            if (v41 == (uint64_t)v3) {
                return 0;
            }
            return 1;
        }
    }
    v41 = 0;
    v2 = (struct s_1413ab310_32 *)(uint64_t)v35;
    if (v41 == (uint64_t)v3) {
        return 0;
    }
    return 1;
}
