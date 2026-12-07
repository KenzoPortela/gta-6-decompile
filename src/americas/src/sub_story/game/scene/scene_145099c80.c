#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145099c80.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/system/system_1401f17e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f8d0.h"
#include "americas/src/sub_story/game/audio/audio_145099f80.h"

void sub_145099c80(struct class_1463de920 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v11, v15, v16, v17, v21, v25, v26, v27, v31;
    struct s_145099c80_32 *v3;
    uint32_t v4, v9, v14, v19, v24, v29;
    struct s_145099c80_33 *v8;
    uint8_t v10, v12, v13, v20, v22, v23, v30, v32, v33;
    struct s_145099c80_34 *v18;
    struct s_145099c80_35 *v28;

    v1 = sub_1401f1800();
    a1->f0x2bc0_8 = (a1->f0x2bc0_8 & 0xf7) | ((uint8_t)v1 << 3);
    v2 = (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)g_1497dfe58 + (uint64_t)a1->f0xc_32 * 24 + 528;
    v3 = *(ptr_u *)v2;
    v4 = v3->f0x474_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 5;
        v6 = 0;
        do {
            v7 = v3->f0x478_64 + v6;
            v8 = *(ptr_u *)(v7 + 8);
            if (v8 != NULL) {
                v9 = ctz32((uint32_t)*(uint16_u *)(v7 + 30) & 0x1f);
                v10 = v8->f0x138_8;
                if (__builtin_expect(!!(v10 == 22 || v10 != 0), 1)) {
                    v11 = sub_145099ec0(v8, v9);
                } else {
                    v11 = sub_145099f50(v8, v9);
                }
                if ((uint8_t)v11 != 0) {
                    v12 = v8->f0x128_8;
                    if ((v12 & 1) == 0) {
                        v13 = v12;
                    } else {
                        v13 = v8->f0x128_8;
                        a1->f0x2bc0_8 = a1->f0x2bc0_8 | 8;
                    }
                    if ((v13 & 2) != 0) {
                        a1->f0x2bc0_8 = a1->f0x2bc0_8 | 0x10;
                    }
                }
            }
            if ((~a1->f0x2bc0_8 & 0x18) == 0) {
                return;
            }
            v6 = v6 + 32;
        } while (v5 != v6);
        v3 = *(ptr_u *)v2;
    }
    v14 = v3->f0x414_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 << 5;
        v16 = 0;
        do {
            v17 = v3->f0x418_64 + v16;
            v18 = *(ptr_u *)(v17 + 8);
            if (v18 != NULL) {
                v19 = ctz32((uint32_t)*(uint16_u *)(v17 + 30) & 0x1f);
                v20 = v18->f0x138_8;
                if (__builtin_expect(!!(v20 == 22 || v20 != 0), 1)) {
                    v21 = sub_145099ec0(v18, v19);
                } else {
                    v21 = sub_145099f50(v18, v19);
                }
                if ((uint8_t)v21 != 0) {
                    v22 = v18->f0x128_8;
                    if ((v22 & 1) == 0) {
                        v23 = v22;
                    } else {
                        v23 = v18->f0x128_8;
                        a1->f0x2bc0_8 = a1->f0x2bc0_8 | 8;
                    }
                    if ((v23 & 2) != 0) {
                        a1->f0x2bc0_8 = a1->f0x2bc0_8 | 0x10;
                    }
                }
            }
            if ((~a1->f0x2bc0_8 & 0x18) == 0) {
                return;
            }
            v16 = v16 + 32;
        } while (v15 != v16);
        v3 = *(ptr_u *)v2;
    }
    v24 = v3->f0x654_32;
    if (v24 == 0) {
        return;
    }
    v25 = ((uint64_t)v24 << 5) - 32;
    v26 = 0;
    for (;;) {
        v27 = v3->f0x658_64 + v26;
        v28 = *(ptr_u *)(v27 + 8);
        if (v28 != NULL) {
            v29 = ctz32((uint32_t)*(uint16_u *)(v27 + 30) & 0x1f);
            v30 = v28->f0x138_8;
            if (__builtin_expect(!!(v30 == 22 || v30 != 0), 1)) {
                v31 = sub_145099ec0(v28, v29);
            } else {
                v31 = sub_145099f50(v28, v29);
            }
            if ((uint8_t)v31 != 0) {
                v32 = v28->f0x128_8;
                if ((v32 & 1) == 0) {
                    v33 = v32;
                } else {
                    v33 = v28->f0x128_8;
                    a1->f0x2bc0_8 = a1->f0x2bc0_8 | 8;
                }
                if ((v33 & 2) != 0) {
                    a1->f0x2bc0_8 = a1->f0x2bc0_8 | 0x10;
                }
            }
        }
        if ((~a1->f0x2bc0_8 & 0x18) == 0) {
            return;
        }
        if (v25 != v26) {
            v26 = v26 + 32;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_145099ec0(struct s_145099ec0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(((uint8_t)(((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & a1->f0x12b_8) & 0xf) == 0), 1)) {
        if ((uint8_t)sub_145099f10(a1, a2) == 0) {
            return 0;
        }
    }
    return sub_145099f80(a1);
}

int8_t sub_145099f10(struct s_145099f10_0 *a1, uint32_t a2)
{
    uint128_t v1;

    if (a1->f0x8_64 != 0 && (a1->f0x124_8 & 1) != 0) {
        v1 = sub_144d9f8d0(a1->f0x118_16);
        if (__builtin_expect(!!(as_f32((uint32_t)v1) > 0.0f), 0)) {
            return a2 == 0;
        }
    }
    return 0;
}

int32_t sub_145099f50(struct s_145099f50_0 *a1, int64_t a2)
{
    if (((uint8_t)(((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & a1->f0x12b_8) & 0xf) != 0) {
        return sub_1401dbf20(a1, a2);
    }
    return 0;
}
