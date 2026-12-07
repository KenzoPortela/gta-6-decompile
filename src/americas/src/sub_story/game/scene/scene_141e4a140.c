#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e4a140.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140824c60.h"
#include "americas/src/sub_story/game/control/control_141a1f610.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6d60.h"
#include "americas/src/sub_story/game/scene/scene_1430c6890.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c6d30.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void sub_141e4a140(struct s_141e4a140_0 *a1, struct class_14655f2f0 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    float v1, v11, v32;
    struct s_141e4a140_32 *v2;
    int32_t v3, v4, v22, v23, v26, v27, v40, v41;
    uint8_t v5, v24, v28;
    uint64_t v6, v7, v15, v25, v29, v35;
    int64_t v8, v9;
    void *v10, *v16, *v17, *v20, *v31, *v36, *v37;
    uint16_t v12, v14, v30, v34, v42, v44;
    uint32_t v13, v19, v33, v39, v43;
    bool v18, v38;
    struct s_141e4a140_33 *v21;
    uint32_t local_ec;
    uint8_t local_e8[44];
    uint8_t local_b8[64];

    if (a2 == NULL) {
        return;
    }
    v1 = as_f32(a5) + -1e-6f;
    *(uint64_u *)local_e8 = a2->f0x40_64;
    *(uint64_u *)&local_e8[8] = 0xffffffff;
    *(uint64_u *)&local_e8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint32_u *)&local_e8[32] = (uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1));
    *(uint64_u *)&local_e8[36] = 0x1f30dca73f800000;
    sub_144dd6e40(local_e8);
    v2 = *(ptr_u *)local_e8;
    v3 = *(uint32_u *)&local_e8[8];
    v4 = v2->f0x1c_32 & 0x7fffffff;
    v5 = (v3 >= v4) | (v3 < *(int32_u *)&local_e8[16]);
    if (v5 != 0) {
        v6 = (__clobbered_r9 & 0xffffffffffffff00) | v5;
    } else {
        v6 = v2->f0x20_64;
        if (((v6 == 0xffffffffffffffe0 - (uint64_t)v2) | (v6 == 1)) == 0) {
            v7 = v6 + (uint64_t)&v2->f0x20_64;
            v8 = (int32_t)(v3 + *(uint32_u *)&local_e8[12]);
            v9 = v8 / (uint32_t)v4;
            if ((int32_t)v9 != v9) __trap("de");
            v10 = (void *)((uint64_t)(uint32_t)(v8 % (uint32_t)v4) * 80 + v7);
            v11 = *(float_u *)(v10 + 72);
            v12 = a1->f0x8_16;
            if (v12 != a1->f0xa_16) {
                v13 = v12;
            } else {
                sub_141ff6d60(a1, (uint64_t)v12 + 16, v12);
                v13 = a1->f0x8_16;
                v7 = __clobbered_r9;
            }
            v14 = v13 + 1;
            a1->f0x8_16 = v14;
            v15 = (uint64_t)((uint32_t)v14 - 1) * 96;
            v16 = (void *)(a1->f0x0_64 + v15);
            sub_140824c60(local_b8, a2, a1->f0x10_32, v7);
            sub_1430c6890(v16, a2, a3, v10, v11, local_b8);
            v17 = (void *)a1->f0x0_64;
            v18 = f32_unordered(v11, 0.0f);
            if (f32_lessgreater(v11, 0.0f) || v18) {
                v19 = 0xbf800000;
            } else {
                v20 = v17 + v15;
                v19 = *(uint32_u *)(v20 + 48);
                *(uint32_u *)(v20 + 52) = v19;
            }
            *(uint32_u *)(v17 + v15 + 4) = a4;
            sub_14549f490(local_e8);
            v21 = *(ptr_u *)local_e8;
            v22 = v21->f0x1c_32 & 0x7fffffff;
            v23 = *(uint32_u *)&local_e8[8];
            v24 = (v23 >= v22) | (v23 < *(int32_u *)&local_e8[16]);
            v25 = (__clobbered_r9 & 0xffffffffffffff00) | v24;
            if (v24 != 0) {
                return;
            }
            local_ec = a3;
            v26 = v23;
            v27 = v22;
            v28 = 0.0f == v11;
            do {
                v29 = v21->f0x20_64;
                if (v29 == 1 || v29 == 0xffffffffffffffe0 - (uint64_t)v21) {
                    return;
                }
                v30 = a1->f0x8_16;
                v31 = (void *)v21 + 32 + v29 + (uint64_t)(uint32_t)((int32_t)(v26 + *(uint32_u *)&local_e8[12]) % v27) * 80;
                v32 = *(float_u *)(v31 + 72);
                if (v30 != a1->f0xa_16) {
                    v33 = v30;
                } else {
                    sub_141ff6d60(a1, (uint64_t)v30 + 16, v30);
                    v33 = a1->f0x8_16;
                    v25 = __clobbered_r9;
                }
                v34 = v33 + 1;
                a1->f0x8_16 = v34;
                v35 = (uint64_t)((uint32_t)v34 - 1) * 96;
                v36 = (void *)(a1->f0x0_64 + v35);
                sub_140824c60(local_b8, a2, a1->f0x10_32, v25);
                sub_1430c6890(v36, a2, local_ec, v31, v32, local_b8);
                v37 = (void *)a1->f0x0_64;
                v38 = f32_unordered(v32, 0.0f);
                if (f32_lessgreater(v32, 0.0f) || v38) {
                    v39 = a4;
                    if ((v28 & 1) == 0) {
                        v28 = 0;
                    } else {
                        *(uint32_u *)(v37 + v35 + 52) = v19;
                        v28 = 1;
                    }
                } else {
                    v19 = *(uint32_u *)(v37 + v35 + 48);
                    v39 = a4;
                    *(uint32_u *)(v37 + v35 + 52) = v19;
                    v28 = 1;
                }
                *(uint32_u *)(v37 + v35 + 4) = v39;
                sub_14549f490(local_e8);
                v40 = *(uint32_u *)&local_e8[8];
                if (v40 < *(int32_u *)&local_e8[16]) {
                    return;
                }
                v21 = *(ptr_u *)local_e8;
                v41 = v21->f0x1c_32 & 0x7fffffff;
                v26 = v40;
                v27 = v41;
                v25 = __clobbered_r9;
            } while (v26 < v27);
            return;
        }
    }
    if (a6 != 0) {
        v42 = a1->f0x8_16;
        if (v42 != a1->f0xa_16) {
            v43 = v42;
        } else {
            sub_141ff6d60(a1, (uint64_t)v42 + 16, v42);
            v43 = a1->f0x8_16;
            v6 = __clobbered_r9;
        }
        v44 = v43 + 1;
        a1->f0x8_16 = v44;
        sub_1430c6d30((uint64_t)((uint32_t)v44 - 1) * 96 + a1->f0x0_64, a2, a3, v6, a1->f0x10_32);
        *(uint32_u *)(a1->f0x0_64 + (uint64_t)((uint32_t)a1->f0x8_16 - 1) * 96 + 4) = a4;
    }
    return;
}
