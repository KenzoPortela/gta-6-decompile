#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141493640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/system/system_1408af030.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/streaming/streaming_1414941d0.h"
#include "americas/src/sub_story/game/peds/peds_141494240.h"
#include "americas/src/sub_story/game/task/ai_14264a230.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/stats/stats_1457639a0.h"
#include "americas/src/sub_story/game/stats/stats_145eb7d60.h"

int32_t class_1466620a0::vf3(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 < 0) {
        return 0;
    }
    if (a2 != 0) {
        v1 = 1;
    } else if (a3 != 1) {
        v1 = 0;
    } else {
        sub_141493670(this);
        v1 = 0;
    }
    return v1;
}

void sub_141493670(struct class_1466620a0 *a1)
{
    struct s_141493670_32 *v1;
    uint32_t v2, v3, v6, v8, v10, v12, v13, v14, v19, v20;
    struct s_141493830_0 *v4, *v18, *v23, *v26;
    uint64_t v5, v11, v15, v21, v25;
    struct s_141493670_33 *v7;
    void *v9, *v22;
    uint16_t v16, v24;
    struct s_141493670_34 *v17;
    uint8_t local_38[8];

    v1 = (struct s_141493670_32 *)a1->f0x30_64;
    v2 = v1->f0x1c98_32;
    if ((int32_t)v2 < 1) {
        return;
    }
    v3 = (int32_t)(a1->f0x38_32 + 1) % (int32_t)v2;
    a1->f0x38_32 = v3;
    if (v2 <= v3) {
        v4 = (struct s_141493830_0 *)a1->f0x20_64;
        v5 = a1->f0x28_16;
        sub_141493830(v4, ((char *)((void *)v4)) + (v5 << 3), v5); return;
    }
    v6 = *(uint32_u *)(((char *)((void *)v1)) + (uint64_t)v3 * 40 + 5336);
    if (v6 == 0x1ffff) {
        v4 = (struct s_141493830_0 *)a1->f0x20_64;
        v5 = a1->f0x28_16;
        sub_141493830(v4, ((char *)((void *)v4)) + (v5 << 3), v5); return;
    }
    v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = (void *)v7->f0x28_64;
    v10 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v8 << 2));
    if ((~v10 & v7->f0x30_32) != 0) {
        v4 = (struct s_141493830_0 *)a1->f0x20_64;
        v5 = a1->f0x28_16;
        sub_141493830(v4, ((char *)((void *)v4)) + (v5 << 3), v5); return;
    }
    if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        v4 = (struct s_141493830_0 *)a1->f0x20_64;
        v5 = a1->f0x28_16;
        sub_141493830(v4, ((char *)((void *)v4)) + (v5 << 3), v5); return;
    }
    v11 = v7->f0x0_64;
    if (v11 == 0) {
        v4 = (struct s_141493830_0 *)a1->f0x20_64;
        v5 = a1->f0x28_16;
        sub_141493830(v4, ((char *)((void *)v4)) + (v5 << 3), v5); return;
    }
    v12 = v7->f0x8_32;
    v13 = v8 * v12;
    v14 = (v13 / v12) & 0x1ffff;
    *(uint32_u *)&local_38[4] = (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    v15 = ((int8_t (*)(FD_ANYARGS))sub_141493b20)(a1, local_38, __noarg, (uint8_t)v12);
    v16 = a1->f0x28_16;
    if (v16 != 0) {
        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = (struct s_141493830_0 *)a1->f0x20_64;
        v19 = (uint32_t)((v11 + v13 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v20 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
        v21 = 0;
        for (;;) {
            v22 = ((char *)((void *)v18)) + (v21 << 3);
            if (*(uint32_u *)(((char *)(v22)) + 4) == v20) {
                *(uint64_u *)v22 = *(uint64_u *)local_38;
                if ((uint8_t)v15 != 0) {
                    v4 = (struct s_141493830_0 *)a1->f0x20_64;
                    v5 = a1->f0x28_16;
                    sub_141493830(v4, ((char *)((void *)v4)) + (v5 << 3), v5); return;
                }
                v23 = (struct s_141493830_0 *)a1->f0x20_64;
                v24 = a1->f0x28_32 - 1;
                a1->f0x28_16 = v24;
                *(uint64_u *)(((char *)((void *)v23)) + ((uint64_t)(uint32_t)v21 << 3)) = *(uint64_u *)(((char *)((void *)v23)) + ((uint64_t)v24 << 3));
                v4 = (struct s_141493830_0 *)a1->f0x20_64;
                v5 = a1->f0x28_16;
                sub_141493830(v4, ((char *)((void *)v4)) + (v5 << 3), v5); return;
            }
            v21 = v21 + 1;
            if (v16 == v21) {
                v15 = (uint32_t)v15;
                break;
            }
        }
    }
    if ((uint8_t)v15 != 0) {
        if (v16 == a1->f0x2a_16) {
            sub_145eb7d60(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 32)), (uint64_t)v16 + 16, v16);
            v25 = a1->f0x28_16;
        } else {
            v25 = v16;
        }
        v26 = (struct s_141493830_0 *)a1->f0x20_64;
        a1->f0x28_16 = v25 + 1;
        *(uint64_u *)(((char *)((void *)v26)) + ((uint64_t)(uint16_t)v25 << 3)) = *(uint64_u *)local_38;
    }
    v4 = (struct s_141493830_0 *)a1->f0x20_64;
    v5 = a1->f0x28_16;
    sub_141493830(v4, ((char *)((void *)v4)) + (v5 << 3), v5); return;
}

void sub_141493830(struct s_141493830_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v22, v28, v34;
    void *v2, *v3, *v9, *v14, *v16, *v17, *v18, *v27, *v30, *v31;
    struct s_141493830_0 *v4, *v32, *v33, *v37, *v38;
    int64_t v6, v7, v12, v13, v15, v21, v23, v24, v25, v26, v29;
    float v10, v19, v35;
    uint32_t v11, v20, v36;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_14264a230(((struct s_14264a230_0 *)(local_58)), a1, a2);
                v3 = *(ptr_u *)local_58;
                v4 = ((struct s_1408af2b0_33 *)(*(ptr_u *)&local_58[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141493830(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141493830(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v6 = v5 >> 1;
        v7 = v1 >> 4;
        for (;;) {
            v8 = v7 - 1;
            v9 = ((char *)((void *)a1)) + (v7 << 3);
            v10 = *(float_u *)(((char *)(v9)) - 8);
            v11 = *(uint32_u *)(((char *)(v9)) - 4);
            if (v7 > v6) {
                v12 = v8;
            } else {
                v13 = v8;
                do {
                    v14 = ((char *)((void *)a1)) + (v13 << 4);
                    if (*(float_u *)(((char *)(v14)) + 16) > *(float_u *)(((char *)(v14)) + 8)) {
                        v12 = (v13 << 1) + 1;
                    } else {
                        v12 = (v13 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v13 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v12 << 3));
                    v13 = v12;
                } while (v13 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v12 == v6) {
                *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v12 = v5;
            }
            if (v12 >= v7) {
                for (;;) {
                    v15 = (v12 - 1) >> 1;
                    v16 = ((char *)((void *)a1)) + (v15 << 3);
                    if (!(*(float_u *)v16 > v10)) break;
                    *(uint64_u *)(((char *)((void *)a1)) + (v12 << 3)) = *(uint64_u *)v16;
                    if (v15 < v7) {
                        v12 = v15;
                        goto continue_b33;
                    }
                    v12 = v15;
                }
            }
        continue_b33:
            v17 = ((char *)((void *)a1)) + (v12 << 3);
            *(float_u *)v17 = v10;
            *(uint32_u *)(((char *)(v17)) + 4) = v11;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            v18 = ((char *)(a2)) - 8;
            v19 = *(float_u *)v18;
            v20 = *(uint32_u *)(((char *)(a2)) - 4);
            *(uint64_u *)v18 = a1->f0x0_64;
            v21 = (uint64_t)v18 - (uint64_t)a1;
            v22 = v21 >> 3;
            v23 = v22 - 1;
            v24 = v23 >> 1;
            if (v24 < 1) {
                v25 = 0;
            } else {
                v26 = 0;
                do {
                    v27 = ((char *)((void *)a1)) + (v26 << 4);
                    if (*(float_u *)(((char *)(v27)) + 16) > *(float_u *)(((char *)(v27)) + 8)) {
                        v25 = (v26 << 1) + 1;
                    } else {
                        v25 = (v26 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v26 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v25 << 3));
                    v26 = v25;
                } while (v26 < v24);
            }
            if (((uint8_t)v21 & 8) == 0 && v25 == v24) {
                *(uint64_u *)(((char *)((void *)a1)) + (v24 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v22 << 3) - 8);
                v25 = v23;
            }
            if (v25 < 1) goto continue_b52;
            for (;;) {
                v28 = v25 - 1;
                v29 = v28 >> 1;
                v30 = ((char *)((void *)a1)) + (v29 << 3);
                if (!(*(float_u *)v30 > v19)) break;
                *(uint64_u *)(((char *)((void *)a1)) + (v25 << 3)) = *(uint64_u *)v30;
                if (v28 <= 1) {
                    v25 = 0;
                    break;
                }
                v25 = v29;
            }
        continue_b52:
            v31 = ((char *)((void *)a1)) + (v25 << 3);
            *(float_u *)v31 = v19;
            *(uint32_u *)(((char *)(v31)) + 4) = v20;
            a2 = v18;
        } while (v21 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v32 = a1;
    v33 = ((struct s_1408af2b0_33 *)(((char *)((void *)a1)) + 8));
    v34 = 0;
    for (;;) {
        v35 = v32->f0x8_f32;
        v36 = v32->f0xc_32;
        if (v35 > a1->f0x0_f32) {
            memmove(((char *)((void *)a1)) + 8, a1, (v34 << 3) + 8);
            a1->f0x0_f32 = v35;
            v37 = a1;
        } else {
            if (v35 > *(float_u *)(((char *)((void *)v33)) - 8)) {
                v38 = v33;
                for (;;) {
                    v37 = ((struct s_1408af2b0_33 *)(((char *)((void *)v38)) - 8));
                    v38->f0x0_64 = v37->f0x0_64;
                    if (!(v35 > *(float_u *)(((char *)((void *)v38)) - 16))) break;
                    v38 = v37;
                }
            } else {
                v37 = v33;
            }
            v37->f0x0_f32 = v35;
        }
        v37->f0x4_32 = v36;
        if ((void *)&v33->f0x8_32 != a2) {
            v32 = v33;
            v33 = ((struct s_1408af2b0_33 *)(((char *)((void *)v33)) + 8));
            v34 = v34 + 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_141493b20(struct class_1466620a0 *a1, struct s_141493b20_1 *a2)
{
    uint32_t v1, v3, v4, v8, v11, v35, v37;
    struct s_141493b20_32 *v2;
    void *v5, *v6, *v7;
    struct s_141493b20_33 *v9;
    struct s_141493b20_34 *v10;
    uint8_t v12;
    uint64_t v13;
    struct s_144ff9ef0_0 *v14;
    uint128_t v15, v16, v17, v18, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    bool v19;
    float v20, v21, v22, v23, v24, v34, v40, v41;
    struct s_141493b20_35 *v36;
    struct s_141493b20_36 *v38;
    uint16_t v39;
    struct s_141493b20_37 *v42;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_141493e10(a1, a2->f0x4_32) == 0) {
        return 0;
    }
    v1 = a2->f0x4_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    v9 = (struct s_141493b20_33 *)sub_14526f770(v8);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_141493b20_34 *)sub_145451dc0(v9);
    v11 = a1->f0x3c_32;
    if (v10->f0x344_32 == v11 || v9->f0x1868_32 == v11) {
        v12 = 1;
    } else {
        v12 = 0;
    }
    v13 = ((uint64_t)(sub_145311f50(v8)));
    if (v13 == 0) {
        return 0;
    }
    v14 = (struct s_144ff9ef0_0 *)sub_145311e70(((void *)(v13)));
    if ((uint8_t)sub_145311e60(v14) == 0) {
        return 0;
    }
    sub_144ff9ee0(v14, &local_78, 0);
    local_98 = *(uint128_t *)(((char *)(v6)) + 112);
    sub_144dc3790(&local_98, &local_88);
    v15 = v_fsub32x4(local_78, local_88);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v12 != 0;
    if (v19) {
        v20 = 1600.0f;
    } else {
        v20 = 0.0f;
    }
    a2->f0x0_f32 = v20 - as_f32((uint32_t)v18);
    if ((uint8_t)sub_1414941d0(((struct s_1400016d0_33 *)(v6))) == 0) {
        v21 = 0.0f;
    } else {
        v21 = -400.0f;
    }
    v22 = v21 + a2->f0x0_f32;
    v23 = v22;
    a2->f0x0_f32 = v22;
    if (!v19) {
        if ((uint8_t)sub_144f47310(*(uint32_u *)v7, 1) != 0) {
            v24 = v22 + -400.0f;
            a2->f0x0_f32 = v24;
            v23 = v24;
        }
    }
    v25 = *(uint128_t *)(((char *)(v6)) + 80);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
    v31 = rsqrtps(v18);
    v32 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v18, v_fmul32x4(v31, v31)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v15), v30), v30), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v34 = v23 + -400.0f;
        a2->f0x0_f32 = v34;
        v23 = v34;
    }
    v35 = *(uint32_u *)v7;
    v36 = (struct s_141493b20_35 *)sub_144ef65c0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v6)) + 32))), v35, 0, 1, 1);
    if (v36 == NULL) {
        v37 = v35;
    } else {
        v38 = (struct s_141493b20_36 *)v36->f0x10_64;
        v39 = v38->f0x348_32;
        if (((uint8_t)v39 & 0x10) == 0) {
            if ((v39 >> 10) & 1 && (v38->f0x34c_32 & 0x20) != 0) {
                v40 = v23 + 400.0f;
                a2->f0x0_f32 = v40;
                v37 = *(uint32_u *)v7;
                v23 = v40;
            } else {
                v37 = v35;
            }
        } else if ((v39 >> 10) & 1) {
            v41 = v23 + 400.0f;
            a2->f0x0_f32 = v41;
            v37 = *(uint32_u *)v7;
            v23 = v41;
        } else {
            v37 = v35;
        }
    }
    v42 = (struct s_141493b20_37 *)sub_144e59150(v37);
    if ((v42->f0x3d_8 & 1) != 0) {
        a2->f0x0_f32 = v23 + 400.0f;
    }
    return 1;
}

int32_t sub_141493e10(void *a1, uint32_t a2)
{
    struct s_141493e10_32 *v1;
    uint32_t v2, v3, v7, v11, v14, v15, v30, v32;
    void *v4, *v5, *v6, *v18, *v19;
    struct s_141493e10_34 *v8;
    uint64_t v9, v12, v16, v22, v33;
    struct s_141493e10_35 *v10;
    struct s_141493e10_36 *v13;
    float v17, v27, v36;
    struct s_141493e10_37 *v20;
    struct s_141493e10_38 *v21;
    struct s_141493e10_39 *v23;
    uint128_t v24, v25, v26, v28, v29, v34, v35, v37;
    struct s_141493e10_40 *v31;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = ((char *)(v5)) + 156;
    v7 = *(uint32_u *)v6;
    if ((uint8_t)sub_144e23920(v7) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v5)) + 32) + 612)) == 0) {
        return 0;
    }
    v8 = (struct s_141493e10_34 *)sub_14526f770(v7);
    if (v8 == NULL) {
        return 0;
    }
    v9 = ((uint64_t)(sub_145311f50(v7)));
    if (v9 == 0) {
        return 0;
    }
    v10 = (struct s_141493e10_35 *)sub_145311e70(((void *)(v9)));
    if ((uint8_t)sub_145311e60(v10) == 0) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(a1)) + 66) == 1) {
        v11 = v10->f0x48_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 != NULL) {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v14 >> 17) & 0x3ff) == v11 >> 22) {
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) == v15 && v13->f0x0_64 != 0) {
                        v16 = sub_1405bb980(v10->f0x10_32, v11);
                        v17 = *(float_u *)&g_1476d1fcc;
                        if (v17 > (float)(int64_t)(uint64_t)(uint32_t)v16) {
                            return 0;
                        }
                        if (v17 > as_f32((uint32_t)sub_1405bbeb0(v10->f0x10_32, v10->f0x48_32))) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(((char *)(a1)) + 67) == 1) {
        v18 = (void *)v8->f0x1888_64;
        if (v18 != NULL) {
            v19 = ((char *)(v18)) + 7600;
            v20 = (struct s_141493e10_37 *)sub_140a3cd30(((struct s_1405bcc30_0 *)(v19)), ((struct s_1401013c0_1 *)(sub_144edcb00(v10))));
            if (v20 != NULL && v20->f0xa4_32 - 3 < 2) {
                return 0;
            }
        }
    }
    v21 = (struct s_141493e10_38 *)v8->f0x1b80_64;
    if (v21 != NULL && (v21->f0x18_8 & 1) != 0) {
        if ((uint8_t)sub_1457639a0(v10, v21) == 0) {
            return 0;
        }
    }
    v22 = ((uint64_t)(sub_145451d80(v8)));
    if ((v22 != 0 && ((*(uint8_t *)(v22 + 51) & 8) != 0 || (*(uint8_t *)(v22 + 65) & 0x10) != 0)) || (int8_t)v8->f0x15c9_8 < 0) {
        return 0;
    }
    v23 = (struct s_141493e10_39 *)v8->f0x1be8_64;
    if (v23 != NULL) {
        v24 = *(uint128_t *)(((char *)((void *)v23)) + 16);
        sub_144ff9ee0(v10, &local_58, 0);
        v25 = v_fsub32x4(local_58, v24);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v23->f0x24_f32;
        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v29 = (uint128_t)as_u32(v27 * v27);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    v30 = *(uint32_u *)v6;
    v31 = (struct s_141493e10_40 *)sub_144dd7540(v30);
    if (v31 != NULL) {
        v32 = v31->f0x10_32;
        if (((v32 >> 11) & 1 && v31->f0x8e8_64 != 0) || (((uint8_t)v32 & 0x20) != 0 && v31->f0x898_64 != 0)) {
            return 0;
        }
        v33 = sub_141494240(v31->f0x8_64);
        if ((v32 >> 21) & 1) {
            return 0;
        }
        if ((uint8_t)v33 != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_141494180(v30) == 0) {
        sub_144ff9ee0(v10, &local_68, 0);
        local_88 = *(uint128_t *)(((char *)(v5)) + 112);
        sub_144dc3790(&local_88, &local_78);
        v34 = v_fsub32x4(local_68, local_78);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = *(float_u *)&g_1476d1fd0;
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        return ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > v36 * v36);
    }
    return 0;
}

int32_t sub_141494180(uint32_t a1)
{
    uint64_t rsi;
    struct s_141494180_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_141494180_32 *)sub_1450bd950(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1->f0x11_8 & 1) != 0) {
        return v2;
    }
    v3 = sub_144ef6280(a1);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 88) & 0x10) != 0 || (*(uint8_t *)(v3 + 228) & 0x10) != 0) {
            return v2;
        }
    }
    return 0;
}
