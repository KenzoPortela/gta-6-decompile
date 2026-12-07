#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14214d660.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"

void sub_14214d660(struct class_146721410 *a1, void *a2)
{
    struct s_14214d660_32 *v1, *v2;
    struct s_14214d660_33 *v3, *v7, *v8;
    uint64_t v4, v12, v14, v22, v28;
    int32_t v5, v6;
    float v9, v10, v11, v16, v17;
    uint16_t v13;
    uint8_t v15, v18, v19, v20, v23, v24, v25, v30, v31, v32, v33, v34, v35, v36, v38;
    uint32_t v21;
    void *v26, *v27, *v29;
    struct s_14214d660_36 *v37;
    struct s_14214d660_34 *v39;
    uint128_t v40, v41, v42;
    uint128_t local_78;

    v1 = (struct s_14214d660_32 *)sub_145247300(sub_144f12500(*(uint32_u *)(a1->f0x410_64 + 156)));
    v2 = *(ptr_u *)&g_14abbef18;
    if (v2 != v1) {
        v3 = (struct s_14214d660_33 *)v1->f0x48_64;
        if (v3 != NULL) {
            v4 = __clobbered_rdx;
        } else {
            v5 = v1->f0x88_32;
            v6 = 0;
            for (;;) {
                if (v6 < v5) {
                    v1 = (struct s_14214d660_32 *)v1->f0x80_64;
                    if (v1 != NULL) {
                        v3 = (struct s_14214d660_33 *)v1->f0x48_64;
                        v6 = v6 + 1;
                        if (v3 == NULL) continue;
                        v4 = (uint32_t)v5;
                        break;
                    }
                }
                v4 = (uint32_t)v5;
                v7 = (struct s_14214d660_33 *)v2->f0x48_64;
                v3 = v7 != NULL ? v7 : (struct s_14214d660_33 *)&g_14abbef80;
                break;
            }
        }
    } else {
        v4 = __clobbered_rdx;
        v8 = (struct s_14214d660_33 *)v1->f0x48_64;
        v3 = v8 != NULL ? v8 : (struct s_14214d660_33 *)&g_14abbef80;
    }
    v9 = v3->f0x35c_f32;
    v10 = v3->f0x360_f32;
    v11 = v3->f0x364_f32;
    v12 = a1->f0x410_64 + 156;
    v13 = *(uint32_u *)(a1->f0x408_64 + 332);
    v14 = sub_145146330(*(uint32_u *)v12);
    if ((v13 >> 9) & 1) {
        *(uint8_t *)a2 = 0;
        v15 = 0;
    } else if (((((uint8_t)v13 & 6) != 0) | (uint8_t)v14) == 0) {
        v16 = v10 * v10;
        v17 = *(float_u *)(a1->f0x310_64 + 664);
        if (!(v9 * v9 > v17)) {
            v18 = 0;
        } else {
            v19 = a1->f0x302_8;
            v18 = (v19 & 0x10) == 0 ? (uint32_t)((v19 & 0x20) == 0) : 0;
            v4 = (v4 & 0xffffffffffffff00) | v19;
        }
        *(uint8_t *)a2 = v18;
        v15 = v16 > v17;
    } else {
        v20 = a1->f0x302_8;
        v21 = (v20 & 0x10) != 0 ? 0 : (uint32_t)((v20 & 0x20) == 0);
        *(uint8_t *)a2 = v21;
        v15 = 1;
        v4 = v21;
    }
    *(uint8_t *)(a2 + 1) = v15;
    *(uint8_t *)(a2 + 2) = v15;
    if (a1->f0x438_16 == 0xffff) {
        v22 = sub_145029a10(a1);
        v23 = v22;
        if (((uint8_t)v13 & 6) != 0) {
            v24 = v14;
            goto L_b7;
        }
        v25 = (uint8_t)v22 ^ 1;
        v24 = v14;
    } else {
        v25 = ((uint8_t)v13 & 6) != 0;
        v23 = 1;
        v24 = v14;
    }
    if ((v25 | (uint8_t)v14) == 0) {
        v23 = v11 * v11 > *(float_u *)(a1->f0x310_64 + 664);
    }
L_b7:
    v26 = a2 + 3;
    *(uint8_t *)v26 = v23;
    if ((v24 | (v23 ^ 1)) != 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v12) != 0) {
        v27 = *(ptr_u *)(a1->f0x40_64 + 8);
        v28 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v29 = v27 + v28;
        v30 = *(uint8_t *)(v29 + 24);
        if (v30 == 30) {
            v31 = *(uint8_t *)(v29 + 25);
            if (v31 != 30) {
                v32 = v31;
            } else {
                v33 = *(uint8_t *)(v29 + 26);
                if (v33 != 30) {
                    v32 = v33;
                } else {
                    v34 = *(uint8_t *)(v29 + 27);
                    if (v34 != 30) {
                        v32 = v34;
                    } else {
                        v35 = *(uint8_t *)(v29 + 28);
                        if (v35 != 30) {
                            v32 = v35;
                        } else {
                            v36 = *(uint8_t *)(v29 + 29);
                            if (v36 == 30) {
                                return;
                            }
                            v32 = v36;
                        }
                    }
                }
            }
        } else {
            v32 = v30;
        }
        v37 = *(ptr_u *)(v27 + ((uint64_t)v32 << 3) + 160);
        if (v37 == NULL) {
            return;
        }
        v38 = (v37->f0xe8_8 & 9) != 0;
    } else {
        v39 = (struct s_14214d660_34 *)a1->f0x310_64;
        v40 = *(uint128_u *)((void *)v39 + 80) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1451fccf0(&local_78);
        v41 = v_shuffle32x4(v_fmul32x4(v40, local_78), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v23 = *(uint8_t *)v26 != 0;
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) >= -0.707f;
    }
    *(uint8_t *)v26 = v23 & v38;
    return;
}
