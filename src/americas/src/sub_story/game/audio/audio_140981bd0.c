#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140981bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_140981bd0(void *a1, struct s_140981bd0_1 *a2)
{
    void *v1, *v2, *v3, *v5, *v15, *v18, *v20;
    struct s_140981bd0_32 *v4;
    struct s_140982000_0 *v6;
    struct s_140981bd0_33 *v7;
    uint32_t v8;
    struct s_140981bd0_34 *v9;
    struct s_144e25cf0_0 *v10;
    uint16_t v11, v14;
    struct s_140981bd0_35 *v12;
    uint64_t v13, v16, v17, v19;
    v256_t v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    uint128_t v74, v75;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a1 + 96;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = a1 + 64;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = a1 + 32;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    if (a2->f0x92_16 != 0xffff) {
        v4 = (struct s_140981bd0_32 *)a2->f0x80_64;
        if (v4 != NULL) {
            if ((v4->f0x94_8 & 1) != 0) {
                v5 = (void *)sub_144e3bfa0(v4);
                v6 = (struct s_140982000_0 *)sub_144e8f430(v5, *(uint32_u *)&g_14999af8c);
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    if ((uint8_t)sub_140982000(v6, a1, a2) != 0) {
                        return;
                    }
                }
            }
        }
    }
    local_70 = 0;
    sub_140981ea0(&local_74, a2, &local_70);
    v7 = (struct s_140981bd0_33 *)local_70;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return;
    }
    if (v7->f0x38_16 == 0) {
        return;
    }
    v8 = local_74;
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_140981bd0_34 *)VCALL(a2, 82)(a2);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_144e25cf0_0 *)sub_144e258f0(a2);
    if (v10 == NULL) {
        return;
    }
    v11 = v7->f0x38_16;
    if (v11 == 0) {
        return;
    }
    v12 = (struct s_140981bd0_35 *)v7->f0x30_64;
    v13 = (uint64_t)((uint32_t)v11 << 3) * 3;
    while (v12->f0x10_32 != v8) {
        if (v13 == 24) {
            return;
        }
        v12 = (void *)v12 + 24;
        v13 = v13 - 24;
    }
    v14 = v12->f0x8_16;
    if (v14 != 0) {
        v15 = (void *)v12->f0x0_64;
        v16 = (uint32_t)v14 << 3;
        v17 = 0;
        do {
            v18 = v15 + v17;
            if (*(uint8_t *)(v18 + 4) != 1) goto continue_140981d41;
            if ((uint8_t)sub_140047dc0(v9, *(uint32_u *)v18, &local_78) == 0) goto continue_140981d41;
            v19 = sub_144e25cf0(v10, local_78);
            if ((uint16_t)v19 != 0xffff) {
                v20 = a1 + ((uint64_t)((uint32_t)(int16_t)v19 >> 5) << 2);
                *(uint32_u *)v20 = *(uint32_u *)v20 | ((uint32_t)1 << ((uint8_t)v19 & 0x1f));
            }
        continue_140981d41:
            v17 = v17 + 8;
        } while (v16 != v17);
    }
    v21 = *(v256_u *)v2;
    v22 = *(v256_u *)a1;
    v23 = *(v256_u *)v1;
    v24 = *(v256_u *)v3;
    v25 = and256(v21, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v26 = and256(v_lshr16x16(v21, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v27 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v26, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v26))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v25, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v25))));
    v28 = v_shuffle32x8(v27, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v29 = v_shuffle32x8(v27, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v30 = or256(v_subsatu8x32(v28, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v28));
    v31 = v_add16x16(and256(v30, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v30, 8));
    v32 = v_add32x8(and256(v31, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v31, 16));
    v33 = or256(v_subsatu8x32(v29, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v29));
    v34 = v_add16x16(and256(v33, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v33, 8));
    v35 = v_add32x8(and256(v34, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v34, 16));
    v36 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v32, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v32, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v35, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v35, 32))));
    v37 = and256(v22, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v38 = and256(v_lshr16x16(v22, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v39 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v38, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v38))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v37, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v37))));
    v40 = v_shuffle32x8(v39, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v41 = v_shuffle32x8(v39, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v42 = or256(v_subsatu8x32(v40, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v40));
    v43 = v_add16x16(and256(v42, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v42, 8));
    v44 = v_add32x8(and256(v43, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v43, 16));
    v45 = or256(v_subsatu8x32(v41, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v41));
    v46 = v_add16x16(and256(v45, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v45, 8));
    v47 = v_add32x8(and256(v46, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v46, 16));
    v48 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v44, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v44, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v47, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v47, 32))));
    v49 = and256(v23, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v50 = and256(v_lshr16x16(v23, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v51 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v50, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v50))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v49, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v49))));
    v52 = v_shuffle32x8(v51, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v53 = v_shuffle32x8(v51, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v54 = or256(v_subsatu8x32(v52, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v52));
    v55 = v_add16x16(and256(v54, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v54, 8));
    v56 = v_add32x8(and256(v55, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v55, 16));
    v57 = or256(v_subsatu8x32(v53, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v53));
    v58 = v_add16x16(and256(v57, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v57, 8));
    v59 = v_add32x8(and256(v58, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v58, 16));
    v60 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v56, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v56, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v59, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v59, 32))));
    v61 = and256(v24, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v62 = and256(v_lshr16x16(v24, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v63 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v62, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v62))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v61, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v61))));
    v64 = v_shuffle32x8(v63, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v65 = v_shuffle32x8(v63, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v66 = or256(v_subsatu8x32(v64, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v64));
    v67 = v_add16x16(and256(v66, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v66, 8));
    v68 = v_add32x8(and256(v67, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v67, 16));
    v69 = or256(v_subsatu8x32(v65, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v65));
    v70 = v_add16x16(and256(v69, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v69, 8));
    v71 = v_add32x8(and256(v70, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v70, 16));
    v72 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v68, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v68, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v71, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v71, 32))));
    v73 = v_add32x8(v_add32x8(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v_shuffle64x4(v36, v36, 0, 2, 1, 3)), v_add32x8(v_shuffle64x4(v72, v72, 0, 2, 1, 3), v_shuffle64x4(v60, v60, 0, 2, 1, 3)));
    v74 = v_add32x4(trunc128_256(v73), extract128_256(v73, 128));
    v75 = v_add32x4(v74, v_shuffle32x4(v74, v74, 2, 3, 2, 3));
    if ((uint32_t)v_add32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)) < v9->f0x6c_16) {
        return;
    }
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

void sub_140981ea0(void *a1, struct s_140981ea0_1 *a2, void *a3)
{
    struct s_140981ea0_32 *v1;
    uint32_t v2, v4, v5, v9, v12;
    struct s_140981ea0_33 *v3;
    void *v6, *v10;
    struct s_140981ea0_34 *v7;
    struct s_140981ea0_35 *v8;
    struct s_140981ea0_36 *v11;

    if ((a2->f0xb4_32 & 0x3e) == 46) {
        v1 = (struct s_140981ea0_32 *)a2->f0x80_64;
        if (v1 == NULL || v1->f0x30_8 != 12) {
            v2 = a2->f0xd0_32;
            v3 = *(ptr_u *)&g_14a9ec948;
            v4 = (uint16_t)v2;
            if (v3->f0xc_32 <= v4) goto L_b14;
            v5 = v2 >> 18;
            v1 = (struct s_140981ea0_32 *)((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)(uint16_t)v2 << 2)) & v3->f0x30_32) == 0 ? v3->f0x8_32 * v4 + v3->f0x0_64 : 0);
        } else {
            v5 = (int16_t)a2->f0x92_16;
        }
        if (v5 != -1 && v1 != NULL) {
            v6 = (void *)sub_144e3bfa0(v1);
            v7 = (struct s_140981ea0_34 *)sub_144e8f430(v6, *(uint32_u *)&g_14999e814);
            v8 = (struct s_140981ea0_35 *)sub_144e8f430(v1->f0x20_64 + 16, *(uint32_u *)&g_14999e85c);
            *(ptr_u *)a3 = v8;
            if (((v8 == NULL) | (v7 == NULL)) == 0) {
                if ((int32_t)v5 < v7->f0x10_16) {
                    v9 = *(uint32_u *)(v7->f0x8_64 + ((uint64_t)v5 << 2));
                    *(uint32_u *)a1 = v9;
                    return;
                }
            } else if (v8 == NULL) goto L_b14;
            if (v8->f0x38_16 != 0) {
                v9 = *(uint32_u *)(v8->f0x30_64 + 16);
                *(uint32_u *)a1 = v9;
                return;
            }
        }
    }
L_b14:
    v10 = (void *)sub_144e3bfa0(a2);
    v11 = (struct s_140981ea0_36 *)sub_144e8f430(v10, *(uint32_u *)&g_14aae388c);
    v8 = (struct s_140981ea0_35 *)sub_144e8f430(a2->f0x20_64 + 16, *(uint32_u *)&g_14999e85c);
    *(ptr_u *)a3 = v8;
    if (v11 != NULL) {
        v12 = v11->f0x8_32;
        if (v12 != 0) {
            v9 = v12;
            *(uint32_u *)a1 = v9;
            return;
        }
    }
    if (v8 == NULL || v8->f0x38_16 == 0) {
        v9 = 0;
        *(uint32_u *)a1 = v9;
        return;
    }
    v9 = *(uint32_u *)(v8->f0x30_64 + 16);
    *(uint32_u *)a1 = v9;
    return;
}

int32_t sub_140982000(struct s_140982000_0 *a1, void *a2, struct s_140982000_2 *a3)
{
    uint16_t v1;
    uint32_t v2, v5, v6;
    struct s_144e25cf0_0 *v3;
    struct s_140982000_32 *v4;
    uint64_t v7;
    void *v8;
    int32_t v9;

    v1 = a1->f0x30_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (int16_t)a3->f0x92_16;
    if (v1 <= v2) {
        return 0;
    }
    if (*(uint8_t *)(a1->f0x28_64 + v2) != 1) {
        return 0;
    }
    v3 = (struct s_144e25cf0_0 *)sub_144e258f0(a3);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)v2 << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((int32_t)v4->f0x1d4_32 < 1) {
        return v5;
    }
    v6 = 0;
    do {
        if ((uint8_t)sub_144dacd30(v4, v6) == 0) goto continue_140982084;
        v7 = sub_144e25cf0(v3, v6);
        if ((uint16_t)v7 != 0xffff) {
            v8 = a2 + ((uint64_t)((uint32_t)(int16_t)v7 >> 5) << 2);
            *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
        }
    continue_140982084:
        v9 = v6 + 1;
        v6 = v9;
    } while ((int32_t)v6 < (int32_t)v4->f0x1d4_32);
    return v5;
}
