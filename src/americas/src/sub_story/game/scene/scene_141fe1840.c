#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe1840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/scene/scene_141984f30.h"

void sub_141fe1840(struct s_141fe1840_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbx;
    uint64_t r10;
    uint64_t r11;
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v26, v27, v28, v32, v33, v34, v36, v41, v44, v45, v46, v47, v48, v49;
    struct s_141fe1840_32 *v2;
    int32_t v3, v30, v31, v35, v37, v38;
    uint64_t v24, v29, v40;
    void *v25;
    uint128_t v39, v42, v43;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x14_32;
    local_54 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141fe1840_32 *)a1->f0x107e8_64;
    v3 = v2->f0x15f4_32;
    v4 = v3 - 2;
    if (((v3 < 1) & ((int32_t)(v4 & v3) < 0)) != 0) {
        return;
    }
    if (v3 < 2) {
        if (v3 != 1) {
            v5 = (a3 & 0xffffffffffff0000) | 0xffff;
            v6 = (rbx & 0xffffffffffff0000) | 0xffff;
            v7 = (r11 & 0xffffffffffff0000) | 0xffff;
            if (v3 > -1) {
                v8 = 0xffff;
                v9 = (r10 & 0xffffffffffff0000) | 0xffff;
                v10 = 0xffff;
                v11 = *(uint32_u *)((void *)v2 + (int64_t)v3 * 160 + 104);
                v6 = v9;
                v7 = v11 >> 16;
                v12 = v8;
                v13 = (uint16_t)v11;
            } else {
                v12 = 0xffff;
                v13 = 0xffff;
                v10 = 0xffff;
            }
        } else {
            v14 = 0xffff;
            v15 = (r10 & 0xffffffffffff0000) | 0xffff;
            v16 = *(uint32_u *)((void *)v2 + (uint64_t)(uint32_t)(v3 - 1) * 160 + 104);
            v5 = v16 >> 16;
            v10 = (uint16_t)v16;
            v17 = *(uint32_u *)((void *)v2 + (int64_t)v3 * 160 + 104);
            v6 = v15;
            v7 = v17 >> 16;
            v12 = v14;
            v13 = (uint16_t)v17;
        }
    } else {
        v18 = *(uint32_u *)((void *)v2 + (uint64_t)v4 * 160 + 104);
        v19 = (uint16_t)v18;
        v20 = v18 >> 16;
        v21 = *(uint32_u *)((void *)v2 + (uint64_t)(uint32_t)(v3 - 1) * 160 + 104);
        v5 = v21 >> 16;
        v10 = (uint16_t)v21;
        v22 = *(uint32_u *)((void *)v2 + (int64_t)v3 * 160 + 104);
        v6 = v20;
        v7 = v22 >> 16;
        v12 = v19;
        v13 = (uint16_t)v22;
    }
    local_48 = (uint64_t)v2;
    v23 = a1->f0x10_32;
    v24 = a1->f0x18_32;
    v25 = (void *)a1 + 32;
    local_50 = (uint64_t)a1;
    v26 = (v6 << 16) | v12;
    v27 = (v7 << 16) | v13;
    v28 = (v5 << 16) | v10;
    v29 = 0;
    v30 = 0xffffffff;
    v31 = 0xffffffff;
    for (;;) {
        if ((uint16_t)v6 != 0xffff) {
            v32 = v24 + v29;
            v30 = *(uint32_u *)(v25 + (uint64_t)(v32 - (v32 < v23 ? 0 : v23)) * 3376 + 188) == v26 ? (v30 < 0 ? (uint32_t)v29 : (uint32_t)v30) : (uint32_t)v30;
        }
        if ((uint16_t)v5 != 0xffff) {
            v33 = v24 + v29;
            v31 = *(uint32_u *)(v25 + (uint64_t)(v33 - (v33 < v23 ? 0 : v23)) * 3376 + 188) == v28 ? (v31 < 0 ? (uint32_t)v29 : (uint32_t)v31) : (uint32_t)v31;
        }
        if ((uint16_t)v7 == 0xffff) goto continue_b13;
        v34 = v24 + v29;
        if (*(uint32_u *)(v25 + (uint64_t)(v34 - (v34 < v23 ? 0 : v23)) * 3376 + 188) == v27) {
            v35 = (uint32_t)v29 - 1;
            break;
        }
    continue_b13:
        v36 = (uint32_t)v29 + 1;
        if (v1 == v36) {
            v35 = 0xfffffffe;
            break;
        }
        v29 = v36;
    }
    v37 = v30 > 0 ? v30 : ~(v31 >> 31) & v31;
    v38 = ~(v35 >> 31) & v35;
    if (v37 < v35) {
        v39 = *(uint128_t *)((void *)v2 + 5792);
        v40 = (uint32_t)v37;
        for (;;) {
            v41 = v24 + v40;
            v42 = v_fsub32x4(*(uint128_t *)(v25 + (uint64_t)(v41 - (v41 < v23 ? 0 : v23)) * 3376 + 16), v39);
            v43 = v_fmul32x4(v42, v42);
            if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))) {
                v38 = ((int32_t)v40 > 1 ? (uint32_t)v40 : 1) - 1;
                break;
            }
            v44 = (uint32_t)v40 + 1;
            if ((uint32_t)v35 == v44) break;
            v40 = v44;
        }
    }
    if (v38 >= 1) {
        v45 = v38 + 1;
        do {
            sub_141984f30(v25 + (uint64_t)(uint32_t)v24 * 3376);
            v46 = a1->f0x18_32;
            v47 = a1->f0x10_32;
            v48 = v45 - 1;
            v49 = v46 + (uint64_t)-(v46 + 1 < v47 ? 0 : v47) + 1;
            a1->f0x18_32 = v49;
            a1->f0x14_32 = a1->f0x14_32 - 1;
            v24 = v49;
            v45 = v48;
        } while (v45 > 1);
    }
    return;
}
