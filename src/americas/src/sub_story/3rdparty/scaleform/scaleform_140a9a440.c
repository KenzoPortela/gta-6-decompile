#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a440.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/audio/audio_1454662d0.h"

void *sub_140a9a440(struct s_140a9a4c0_0 *a1, uint128_t a2, uint8_t a3, float a4)
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 != 0) {
        sub_140aad320(a1, &local_58);
        v1 = local_58;
    } else {
        v1 = 0x3f80000000000000;
    }
    local_48 = v1;
    return (void *)sub_140a9a4c0(a1, a2, &local_48, a3, a4);
}

uint64_t sub_140a9a4c0(struct s_140a9a4c0_0 *a1, float a2, void *a3, uint64_t a4, uint32_t a5)
{
    float v1, v6, v19, v33;
    uint16_t v2;
    void *v3, *v9, *v24, *v35;
    uint64_t v4, v10, v20, v25, v31, v32;
    uint128_t v5, v7, v13, v14, v15, v16, v17, v18, v22, v23, v26, v27, v28, v29, v30, v34, v36, v37,
        v38;
    uint32_t v8, v11, v21, v39;
    uint8_t v12;
    uint128_t local_68;

    if (a1->f0x38_16 != 0) {
        v1 = as_f32(a5);
        sub_1454662d0(a1, &local_68);
        v2 = a1->f0x38_16;
        v3 = (void *)a1->f0x30_64;
        if (v2 == 0) {
            v4 = 0xffffffff;
        } else {
            v5 = local_68;
            v6 = a2 * a2;
            v4 = (uint32_t)((uint64_t)v2 - 1);
            if ((uint8_t)a4 != 0) {
                v7 = *(uint128_t *)a3;
                v8 = -(uint32_t)v2;
                v9 = v3 + 80;
                v10 = (uint32_t)a4;
                v11 = 0;
                v12 = 0;
                v13 = 0xbf800000;
                do {
                    v14 = v_fsub32x4(*(uint128_t *)v9, v5);
                    v15 = v_fmul32x4(v14, v14);
                    v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                    v18 = v_fmul32x4(rsqrtps(v17), v_fmul32x4(v14, v7));
                    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                    v10 = (v10 & 0xffffffffffffff00) | (uint8_t)(0.0f > v19);
                    if (0.0f > v19) goto continue_b18;
                    if (as_f32((uint32_t)v17) > v6) {
                        v20 = ~v11;
                        v4 = -v11;
                        goto L_b8;
                    }
                    v13 = v17;
                continue_b18:
                    v21 = v11 - 1;
                    v9 = v9 + 128;
                    v11 = v21;
                    v12 = v10;
                } while (v8 != v11);
                goto L_b11;
            }
            v22 = v_fsub32x4(*(uint128_t *)(v3 + 80), v5);
            v23 = v_fmul32x4(v22, v22);
            v13 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (as_f32((uint32_t)v13) > v6) {
                v4 = 0;
                goto L_b11;
            }
            v20 = 0;
            v24 = v3 + 208;
            for (;;) {
                if (v4 == v20) goto L_b11;
                v25 = v20 + 1;
                v26 = v_fsub32x4(*(uint128_t *)v24, v5);
                v27 = v_fmul32x4(v26, v26);
                v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v17 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                if (as_f32((uint32_t)v17) > v6) {
                    v12 = 0;
                    v4 = (uint32_t)v25;
                    break;
                }
                v20 = v25;
                v13 = v17;
                v24 = v24 + 128;
            }
        L_b8:
            if ((v12 & 1) == 0 && as_f32((uint32_t)v13) >= 0.0f) {
                v29 = (uint128_t)as_u32(a2);
                v30 = v_fsub32x4(v_fsqrt32x4(v_shuffle32x4(v17, v13, 0, 4, 2, 3)), v_shuffle32x4(v29, v29, 0, 0, 0, 0)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v4 = as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 7, 7)) > as_f32((uint32_t)v30) ? (uint32_t)v4 : (uint32_t)v20;
            }
        }
    L_b11:
        if (!(v1 > 0.0f)) {
            v31 = (uint32_t)v4;
            return (uint64_t)v3 + ((uint64_t)(uint32_t)v31 << 7);
        }
        v32 = (uint32_t)v4;
        v33 = v1 * v1;
        v34 = *(uint128_t *)(v3 + (v32 << 7) + 80);
        do {
            if ((int32_t)v32 >= v2) {
                v31 = (uint32_t)v4;
                return (uint64_t)v3 + ((uint64_t)(uint32_t)v31 << 7);
            }
            v31 = (uint32_t)v32;
            v35 = v3 + (v31 << 7);
            v36 = v_fsub32x4(*(uint128_t *)(v35 + 80), v34);
            v37 = v_fmul32x4(v36, v36);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > v33) {
                v31 = (uint32_t)v4;
                return (uint64_t)v3 + ((uint64_t)(uint32_t)v31 << 7);
            }
            v38 = *(uint32_u *)(v35 + 104);
            v39 = (uint32_t)v_fcmp_ugt32x4(0x3dcccccd, v38) | (uint32_t)v_fcmp_ugt32x4(v38, 0x3f666666);
            v32 = (uint32_t)v32 - v39;
        } while (((uint8_t)v39 & 1) != 0);
        return (uint64_t)v3 + ((uint64_t)(uint32_t)v31 << 7);
    }
    return 0;
}
