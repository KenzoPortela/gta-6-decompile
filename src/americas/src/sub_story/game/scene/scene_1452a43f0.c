#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452a43f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/system/system_14048dfc0.h"
#include "americas/src/sub_story/game/physics/physics_14507c300.h"

uint64_t sub_1452a43f0(struct s_1452a4460_0 *a1, struct s_1452a43f0_1 *a2, uint128_t a3, uint128_t a4)
{
    uint128_t xmm0;
    uint64_t v1;
    uint128_t v2;
    uint64_t local_30;

    if ((a2->f0x21_8 & 1) != 0) {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_1452a4460)(a1, a2, a3, a4,   &xmm0);
        if ((uint8_t)v1 != 0) {
            return v1;
        }
    }
    v2 = insert128(xmm0, as_u32((float)(int32_t)((uint32_t)a2->f0x24_16 - 1) * as_f32((uint32_t)a3) / a2->f0x28_f32), 0, 32);
    local_30 = (uint64_t)a1;
    v1 = sub_14048e070(&local_30, a2, v2);
    return v1;
}

int32_t sub_1452a4460(struct s_1452a4460_0 *a1, struct s_1452a4460_1 *a2, float a3, uint128_t a4)
{
    uint64_t rbx;
    uint128_t xmm0;
    uint32_t v1, v3, v7, v8, v12, v13, v16, v20, v21, v25, v28, v29, v31, v35, v36, v41;
    uint16_t v2;
    int32_t v4;
    float v5, v6, v10, v15;
    struct s_1452a4460_33 *v9, *v39;
    bool v11;
    int64_t v14, v30;
    uint64_t v17, v18, v19, v23, v24, v26, v27, v32, v33, v34, v38, v40, v42, v43;
    void *v22, *v37;
    uint32_t local_88;
    uint64_t local_80;

    v1 = *(uint32_u *)(a1->f0x8_64 + 48);
    if (v1 > 2) {
        rbx = 0;
        return rbx;
    }
    v2 = a2->f0x58_16;
    v3 = (uint64_t)v2 - 1;
    v4 = a2->f0x26_16;
    v5 = (float)(int32_t)((uint32_t)a2->f0x24_16 - 1) * a3 / a2->f0x28_f32;
    v6 = (float)v4;
    v7 = f32_to_i64_trunc(v5 / v6);
    v8 = v7 < v3 ? v7 : v3;
    if (v2 == 0) {
        v9 = NULL;
    } else {
        v9 = *(ptr_u *)(a2->f0x50_64 + ((uint64_t)v8 << 3));
    }
    v10 = v5 - (float)(int64_t)(uint64_t)(v8 * v4);
    v11 = v1 == 0;
    if (!v11 && !(v10 > v6)) {
        if (!(0.0f > v10)) {
            v12 = (uint32_t)v9->f0x16_16 - 2;
            v13 = f32_to_i64_trunc(v10);
            v14 = v13 < v12 ? v13 : v12;
            v15 = v10 - (float)v14;
            v16 = v9->f0x1f_8;
            v17 = a1->f0x0_64;
            v18 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
            v19 = v9->f0x10_32 + (uint64_t)v9;
            v20 = v16 & 0xf;
            v21 = v16 >> 4;
            v22 = (void *)(v19 + (uint64_t)v21 * 6);
            v23 = 0;
            for (;;) {
                v24 = *(uint64_u *)a1->f0x8_64 + v23;
                v25 = *(uint32_u *)(v24 + 4);
                v26 = *(uint16_u *)(v24 + 10);
                if (v25 != 0x103ca38a) {
                    if (v25 != 0x7e58c0a0) {
                        rbx = 0;
                        return rbx;
                    }
                    local_80 = v19;
                    local_88 = v21;
                    v27 = v17 + (v26 << 2);
                } else {
                    local_88 = v20;
                    local_80 = (uint64_t)v22;
                    v27 = v17 + (v26 << 2);
                }
                sub_14507c300(v9, v27, v14, v9, local_88, local_80);
                v23 = v23 + 12;
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (v18 == v23) {
                    return rbx;
                }
            }
        }
    }
    rbx = (rbx & 0xffffffffffffff00) | 1;
    v28 = (uint32_t)v9->f0x16_16 - 2;
    v29 = f32_to_i64_trunc(as_f32((uint32_t)(insert128(xmm0, (uint32_t)-(int32_t)!(v10 < 0.0f), 0, 32) & insert128(a4, as_u32(f32_min_x86(v6, v10)), 0, 32))));
    v30 = v29 < v28 ? v29 : v28;
    if (v11) {
        return rbx;
    }
    v31 = v9->f0x1f_8;
    v32 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    v33 = a1->f0x0_64;
    v34 = v9->f0x10_32 + (uint64_t)v9;
    v35 = v31 & 0xf;
    v36 = v31 >> 4;
    v37 = (void *)(v34 + (uint64_t)v36 * 6);
    v38 = 0;
    v39 = v9;
    for (;;) {
        v40 = *(uint64_u *)a1->f0x8_64 + v38;
        v41 = *(uint32_u *)(v40 + 4);
        v42 = *(uint16_u *)(v40 + 10);
        if (v41 != 0x103ca38a) {
            if (v41 != 0x7e58c0a0) break;
            local_80 = v34;
            local_88 = v36;
            v43 = v33 + (v42 << 2);
        } else {
            local_88 = v35;
            local_80 = (uint64_t)v37;
            v43 = v33 + (v42 << 2);
        }
        sub_14507c300(v9, v43, v30, v39, local_88, local_80);
        v38 = v38 + 12;
        if (v32 == v38) {
            return rbx;
        }
        v39 = (struct s_1452a4460_33 *)__clobbered_r9;
    }
    rbx = 0;
    return rbx;
}
