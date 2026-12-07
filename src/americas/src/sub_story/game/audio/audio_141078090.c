#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141078090.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/system/system_1454f0de0.h"
#include "americas/src/sub_story/game/system/system_1454f0e50.h"

int32_t sub_141078090(struct s_141078120_0 *a1, uint32_t a2)
{
    struct s_141078090_32 *v1, *v5;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t local_230[16];
    uint8_t local_220[512];

    sub_141078120(a1, local_230, a2);
    v1 = *(ptr_u *)&local_230[8];
    v2 = *(uint32_u *)&local_230[4];
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v1;
        v5 = v1;
        v3 = 0;
        do {
            v3 = v3 + (uint32_t)sub_1454f0de0(*(uint32_u *)v5->f0x0_64, v5->f0x8_8);
            v5 = (void *)v5 + 16;
        } while ((uint64_t)v5 != v4);
    }
    *(uint32_u *)&local_230[4] = 0;
    if ((void *)local_220 != v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    return v3;
}

void sub_141078120(struct s_141078120_0 *a1, struct s_141078120_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint32_t v1, v8, v12;
    void *v2, *v6, *v11;
    uint64_t v3, v4, v5, v10, v13, v25;
    struct s_141078120_32 *v7, *v9;
    uint128_t v14, v15, v17, v18, v21, v22;
    uint16_t v16;
    float v19, v20, v23, v24;

    a2->f0x8_64 = (uint64_t)a2 + 16;
    a2->f0x0_64 = 32;
    v1 = a1->f0xa4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xa8_64;
    v3 = (uint64_t)v1 * 320 + (uint64_t)v2;
    do {
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v2 + (v4 << 3) + 8);
            if (v5 == 0) goto continue_b4;
            v6 = (void *)sub_144f66960(v5);
            if (v6 == NULL) goto continue_b4;
            v7 = (struct s_141078120_32 *)a2->f0x8_64;
            v8 = a2->f0x4_32;
            if (v8 != 0) {
                v9 = v7;
                v10 = (uint64_t)v8 << 4;
                do {
                    v11 = (void *)v9->f0x0_64;
                    if (v11 == v6) {
                        v6 = v11;
                        rbp = (rbp & 0xffffffffffffff00) | v9->f0x8_8;
                        goto L_b13;
                    }
                    v9 = (void *)v9 + 16;
                    v10 = v10 - 16;
                } while (v10 != 0);
            }
            if (v8 == a2->f0x0_32) {
                v12 = v8 >> 1;
                ((void (*)(FD_ANYARGS))sub_1425dc320)(a2, (v8 > 1 ? v12 : 1) + v8, (uint8_t)v12);
                v13 = a2->f0x4_32;
                v7 = (struct s_141078120_32 *)a2->f0x8_64;
            } else {
                v13 = v8;
            }
            v9 = (void *)v7 + (v13 << 4);
            a2->f0x4_32 = (uint32_t)v13 + 1;
            v9->f0x0_64 = (uint64_t)v6;
            v9->f0x8_8 = 0;
            rbp = 0;
        L_b13:
            v14 = *(uint128_t *)(v2 + 240);
            v15 = *(uint128_t *)(v2 + 224);
            v16 = *(uint16_u *)((void *)a1 + (v4 << 1) + 150);
            v17 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v24 = as_f32(rsqrtss(as_u32(v23)));
            ((void (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v6, (uint16_t)((uint16_t)a3 < v16 ? a3 : (uint32_t)v16), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * v23, 0.5f), v24, v24) * v23))), 0, 32), 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19)),   &v25);
            v9->f0x8_8 = (uint8_t)rbp > (uint8_t)v25 ? (uint32_t)(uint8_t)rbp : (uint32_t)(uint8_t)v25;
        continue_b4:
            v4 = v4 + 1;
        } while (v4 != 5);
        v2 = v2 + 320;
    } while ((uint64_t)v2 != v3);
    return;
}
