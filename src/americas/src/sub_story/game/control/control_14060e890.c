#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14060e890.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"

int8_t sub_14060e890(struct s_14060e8d0_0 *a1, struct s_1447e7880_1 *a2)
{
    if ((uint8_t)sub_14060e8d0(a1, (void *)a1 + 1392) == 0) {
        return sub_1447f3310(a1, a2);
    }
    return 1;
}

int32_t sub_14060e8d0(struct s_14060e8d0_0 *a1, void *a2)
{
    uint64_t rbx;
    int32_t v1;
    uint32_t v2, v6, v7;
    void *v3;
    uint8_t v4, v25;
    uint64_t v5, v8, v23, v24, v26, v41;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38;
    struct s_1447f37a0_0 *v21;
    struct s_14060e8d0_32 *v22;
    struct s_1447f37a0_0 *v39;
    struct s_14060e8d0_33 *v40;
    uint32_t local_78;
    uint8_t local_74[12];

    *(ptr_u *)&local_74[4] = a2;
    *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)a1->f0x38_64;
        v4 = *(uint8_t *)(v3 + 1);
        if ((v4 & 9) != 1) {
            v5 = 0;
            v6 = 0;
            v7 = 0;
        } else {
            v8 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v3 * 608;
            v9 = *(uint128_t *)(v8 + 144);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1000000.0f || (v12 = *(uint128_t *)(v8 + 160), v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7), v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 1000000.0f)) {
                v5 = 1;
            } else {
                v5 = 0;
            }
            v15 = *(uint128_t *)(v8 + 304);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 1000000.0f) {
                v5 = (v5 & 0xffffffffffffff00) | 1;
            } else {
                v18 = *(uint128_t *)(v8 + 320);
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 1000000.0f) {
                    v5 = (v5 & 0xffffffffffffff00) | 1;
                }
            }
            *(uint32_u *)local_74 = 0;
            local_78 = 0;
            if ((~v4 & 3) != 0) {
                v6 = 0;
                v7 = 0;
            } else {
                v21 = (struct s_1447f37a0_0 *)sub_140db71e0(a1, 0);
                if ((uint8_t)sub_1447f37a0(v21, *(uint32_u *)(v8 + 12), local_74, &local_78, 0xfffffeff) != 0) {
                    v6 = 0;
                    v7 = 0;
                } else {
                    v22 = *(ptr_u *)&local_74[4];
                    v7 = *(uint32_u *)local_74;
                    v6 = local_78;
                    v22->f0x20_32 = v22->f0x20_32 | 1;
                    v22->f0x8_32 = v22->f0x8_32 + 1;
                }
            }
        }
        if (v1 == 1) {
            return (v5 & 0xffffffffffffff00) | (~(uint8_t)v5 & (v7 == 0) & (v6 == 0));
        }
        v23 = 1;
        do {
            v24 = a1->f0x38_64 + (v23 << 2);
            v25 = *(uint8_t *)(v24 + 1);
            if ((v25 & 9) != 1) goto continue_b25;
            v26 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v24 * 608;
            v27 = *(uint128_t *)(v26 + 144);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 1000000.0f || (v30 = *(uint128_t *)(v26 + 160), v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7), v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 1000000.0f)) {
                v5 = (v5 & 0xffffffffffffff00) | 1;
            }
            v33 = *(uint128_t *)(v26 + 304);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 1000000.0f) {
                v5 = (v5 & 0xffffffffffffff00) | 1;
            } else {
                v36 = *(uint128_t *)(v26 + 320);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 1000000.0f) {
                    v5 = (v5 & 0xffffffffffffff00) | 1;
                }
            }
            *(uint32_u *)local_74 = 0;
            local_78 = 0;
            if ((~v25 & 3) != 0) goto continue_b25;
            v39 = (struct s_1447f37a0_0 *)sub_140db71e0(a1, (uint32_t)v23);
            if ((uint8_t)sub_1447f37a0(v39, *(uint32_u *)(v26 + 12), local_74, &local_78, 0xfffffeff) == 0) {
                v40 = *(ptr_u *)&local_74[4];
                v6 = v6 | local_78;
                v7 = v7 | *(uint32_u *)local_74;
                v41 = (uint64_t)v40 + ((uint64_t)((uint32_t)v23 >> 5) << 2) + 32;
                *(uint32_u *)v41 = *(uint32_u *)v41 | ((uint32_t)1 << ((uint8_t)v23 & 0x1f));
                v40->f0xc_32 = v40->f0xc_32 + 1;
            }
        continue_b25:
            v23 = v23 + 1;
        } while ((uint64_t)v1 != v23);
        v2 = (v5 & 0xffffffffffffff00) | (~(uint8_t)v5 & (v7 == 0) & (v6 == 0));
    }
    return v2;
}
