#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141c6e830.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_145947400.h"

uint64_t sub_141c6e830(struct class_146722510 *a1)
{
    struct s_141c6e830_32 *v1;
    int8_t v2, v3, v8, v9, v31, v33, v48, v49, v57, v59, v73, v74;
    struct s_141c6e830_33 *v4;
    uint32_t v5, v16, v17, v20, v25, v26, v47, v72;
    struct s_141c6e830_34 *v6;
    uint64_t v7, v14, v22, v27, v28, v30, v32, v40, v50, v54, v56, v58, v63;
    struct s_141c6e830_35 *v10;
    struct s_141c6e830_36 *v11;
    uint32_t v12, v13;
    uint128_t v15, v23, v38, v44, v45, v68, v69;
    float v18, v21, v24, v36, v37, v39, v42, v43, v46, v51, v52, v53, v62, v65, v66, v67, v70, v71;
    bool v19;
    void *v29, *v34, *v35, *v41, *v55, *v60, *v61, *v64;
    uint8_t local_101;
    uint64_t local_100;
    uint128_t local_f8;

    v1 = (struct s_141c6e830_32 *)a1->f0x40_64;
    v2 = (uint8_t)sub_144ee2e60(v1, 13);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint8_t)sub_14529a9c0(v1->f0x5b4_32, 13);
    } else {
        v3 = 0;
    }
    v4 = (struct s_141c6e830_33 *)a1->f0xb58_64;
    v5 = v4->f0x9c_32;
    v6 = (struct s_141c6e830_34 *)((void * (*)(FD_ANYARGS))sub_1450f21c0)(v5, 13);
    if (v6 == NULL) {
        v7 = 13;
        v8 = 0;
    } else {
        v7 = v6->f0x28_64;
        v6 = (struct s_141c6e830_34 *)sub_144ead4e0(v6->f0x8_64, v7);
        v8 = (uint8_t)(uint64_t)v6;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 != 0), 0)) {
        if (v3 == 0) {
            return (uint64_t)v6;
        }
        return a1->vt->vf14(a1, v7);
    }
    v6 = (struct s_141c6e830_34 *)sub_144f7b6a0();
    if ((uint8_t)(uint64_t)v6 != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        if (v3 == 0) {
            return (uint64_t)v6;
        }
        return a1->vt->vf14(a1, v7);
    }
    v9 = (v4->f0xe8_8 & 1) == 0;
    if ((~v3 & v9) == 0) {
        v6 = (struct s_141c6e830_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | v9);
        if (v3 == 0) {
            return (uint64_t)v6;
        }
        return a1->vt->vf14(a1, v7);
    }
    v6 = (struct s_141c6e830_34 *)sub_145247300(sub_144f12500(v5));
    v10 = *(ptr_u *)&g_14abbef18;
    if (__builtin_expect(!!((void *)v10 == v6), 1)) {
        v6 = *(ptr_u *)((void *)v6 + 64);
        v11 = v6 != NULL ? (struct s_141c6e830_36 *)v6 : (struct s_141c6e830_36 *)&g_14abbe308;
    } else {
        v11 = *(ptr_u *)((void *)v6 + 64);
        if (__builtin_expect(!!(v11 == NULL), 1)) {
            v12 = *(uint32_u *)((void *)v6 + 136);
            v13 = 0;
            for (;;) {
                if (v13 < v12) {
                    v6 = *(ptr_u *)((void *)v6 + 128);
                    if (v6 != NULL) {
                        v11 = *(ptr_u *)((void *)v6 + 64);
                        v13 = v13 + 1;
                        if (v11 != NULL) break;
                        continue;
                    }
                }
                v6 = (struct s_141c6e830_34 *)v10->f0x40_64;
                v11 = v6 != NULL ? (struct s_141c6e830_36 *)v6 : (struct s_141c6e830_36 *)&g_14abbe308;
                break;
            }
        }
    }
    if (v11->f0x120_32 == 0) {
        return (uint64_t)v6;
    }
    v14 = (uint32_t)sub_141c6edd0(a1->f0xba8_8);
    v15 = sub_145027180(a1->f0x40_64);
    v16 = v11->f0x150_32;
    v17 = v11->f0x154_32;
    v18 = v11->f0x144_f32 * 0.017453292f;
    v19 = v8 != 0;
    v20 = *(uint32_u *)(v8 == 0 ? (uint64_t)v11 + 332 : (uint64_t)v11 + 304);
    v21 = 1.0f / *(float_u *)(v19 ? (uint64_t)v11 + 300 : (uint64_t)v11 + v14 * 72 + 68);
    v22 = v19 ? (uint64_t)308 : 352;
    local_f8 = *(uint128_t *)(a1->f0xb58_64 + 112);
    v23 = sub_1459474f0(&local_f8, v20, v16, v17);
    v24 = as_f32((uint32_t)v15) * 8.0f;
    v25 = a1->f0xba2_16;
    v26 = (v25 & 7) + (uint64_t)((v25 >> 3) & 7) + 4;
    local_100 = (uint64_t)a1 + 80;
    local_101 = (v2 << 3) | 2;
    if (!(as_f32((uint32_t)v15) > 0.0f)) {
        v27 = v26 << 5;
        v28 = 0;
        v29 = (void *)a1 + 104;
        do {
            v30 = v28 * 464;
            v6 = (struct s_141c6e830_34 *)local_100;
            v31 = *(uint8_t *)((void *)v6 + v30 + 448);
            if ((v31 & 1) == 0) {
                v3 = v31;
                goto continue_b27;
            }
            v32 = v30 + local_100;
            v33 = (v31 & 0xfc) | local_101;
            v3 = v33;
            v34 = (void *)(v32 + 448);
            *(uint8_t *)v34 = v33;
            v35 = (void *)(v32 + 452);
            v36 = *(float_u *)v35;
            if ((v33 & 8) != 0) {
                v37 = v36 - v24;
                v38 = ~(uint128_t)(uint32_t)-(int32_t)(v37 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v37)), 0, 32);
                *(uint32_u *)v35 = v38;
            } else {
                v38 = (uint128_t)as_u32(v36);
            }
            v39 = as_f32((uint32_t)v38) * as_f32((uint32_t)v23);
            v40 = 0;
            do {
                v41 = v29 + v40;
                v42 = as_f32((uint32_t)v15) + *(float_u *)v41;
                *(float_u *)v41 = v42;
                v43 = v21 * v42;
                v44 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v43)), 0, 32);
                v45 = sub_141c6ede0(v44, *(uint32_u *)((void *)v11 + v22));
                v46 = v39 * *(float_u *)(v41 - 8);
                *(float_u *)(v41 - 4) = as_f32((uint32_t)~(int32_t)-(int32_t)(v46 < 0.0f) & as_u32(f32_min_x86(v18, v46))) * as_f32((uint32_t)v45);
                v40 = v40 + 32;
                v47 = v_fcmp_une32x4(v44, 0x3f800000) & v_fcmp_une32x4(v38, 0);
                v48 = (uint8_t)v47 & 1;
                v6 = (struct s_141c6e830_34 *)(((uint64_t)v47 & 0xffffffffffffff00) | v48);
                v49 = v3 | v48;
                v3 = v49;
                *(uint8_t *)v34 = v49;
            } while (v27 != v40);
        continue_b27:
            v28 = v28 + 1;
            v29 = v29 + 464;
        } while (v28 != 6);
        return (uint64_t)v6;
    }
    v50 = v26 << 5;
    v51 = 0.033333335f / as_f32((uint32_t)v15);
    v52 = 1.0f / v51;
    v53 = v51 * as_f32((uint32_t)v15);
    v54 = 0;
    v55 = (void *)a1 + 104;
    do {
        v56 = v54 * 464;
        v6 = (struct s_141c6e830_34 *)local_100;
        v57 = *(uint8_t *)((void *)v6 + v56 + 448);
        if (__builtin_expect(!!((v57 & 1) == 0), 1)) {
            v14 = (v14 & 0xffffffffffffff00) | v57;
            goto continue_b14;
        }
        v58 = v56 + local_100;
        v59 = (v57 & 0xfc) | local_101;
        v14 = (v14 & 0xffffffffffffff00) | v59;
        v60 = (void *)(v58 + 448);
        *(uint8_t *)v60 = v59;
        if (__builtin_expect(!!((v59 & 8) != 0), 0)) {
            v61 = (void *)(v58 + 452);
            v62 = *(float_u *)v61 - v24;
            *(uint32_u *)v61 = (uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(1.0f, v62));
        }
        v63 = 0;
        do {
            v64 = v55 + v63;
            v65 = *(float_u *)v64;
            if (__builtin_expect(!!(0.0f > v65), 0)) {
                v66 = v53 + v65;
                *(float_u *)v64 = v66;
                if (!(v66 > 0.0f)) goto continue_b21;
                v66 = v52 * v66;
            } else {
                v66 = v65 + as_f32((uint32_t)v15);
            }
            *(float_u *)v64 = v66;
        continue_b21:
            v67 = v21 * v66;
            v68 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v67 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v67)), 0, 32);
            v69 = sub_141c6ede0(v68, *(uint32_u *)((void *)v11 + v22));
            v70 = *(float_u *)(v58 + 452);
            v71 = as_f32((uint32_t)v23) * *(float_u *)(v64 - 8) * v70;
            *(float_u *)(v64 - 4) = as_f32((uint32_t)~(int32_t)-(int32_t)(v71 < 0.0f) & as_u32(f32_min_x86(v18, v71))) * as_f32((uint32_t)v69);
            v63 = v63 + 32;
            v72 = v_fcmp_une32x4(v68, 0x3f800000) & v_fcmp_une32x4(0, (uint128_t)as_u32(v70));
            v73 = (uint8_t)v72 & 1;
            v6 = (struct s_141c6e830_34 *)(((uint64_t)v72 & 0xffffffffffffff00) | v73);
            v74 = (uint8_t)v14 | v73;
            v14 = (v14 & 0xffffffffffffff00) | v74;
            *(uint8_t *)v60 = v74;
        } while (v50 != v63);
    continue_b14:
        v54 = v54 + 1;
        v55 = v55 + 464;
    } while (v54 != 6);
    return (uint64_t)v6;
}

int32_t sub_141c6edd0(uint8_t a1)
{
    uint32_t v1;

    if ((a1 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = 3;
    }
    return v1;
}

float sub_141c6ede0(float a1, float a2)
{
    float v1, v2, v3, v4;

    if (__builtin_expect(!!(a2 > a1), 0)) {
        return cosf(1.5707964f - a1 * 1.5707964f / a2);
    }
    v1 = (a1 - a2) * 1.5707964f / (1.0f - a2);
    v2 = as_f32((uint32_t)as_u128(cosf(v1)));
    v3 = v2 * v2;
    v4 = v3 * v3 * (v2 * as_f32((uint32_t)as_u128(cosf(v1 * 5.0f))));
    return v4;
}
