#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183d000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/script/script_14183d460.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/renderer/renderer_1432818a0.h"
#include "americas/src/sub_story/game/scene/scene_145386e70.h"

void sub_14183d000(void *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v7;
    struct s_14183d000_32 *v3;
    struct s_14183d000_33 *v5;
    uint32_t v6, v23, v24, v44;
    struct s_14183d000_34 *v8;
    struct s_14183d000_35 *v9;
    struct s_14183d460_3 *v10;
    uint128_t v11, v12, v14, v15, v16, v17, v18, v19, v20, v26, v28, v29, v30, v31, v32, v36, v37, v38,
        v39, v40, v41, v43, v45, v46, v47, v48, v49, v50;
    void *v13;
    v256_t v21, v22;
    uint16_t v25;
    float v27, v33, v34, v35, v42;
    uint8_t local_a29[9];
    uint8_t local_a20[8];
    uint8_t local_a18[16];
    uint128_t local_a08;
    uint128_t local_9f8;
    uint128_t local_9e8;
    uint8_t local_9d8[286];
    uint8_t local_8b8[2052];

    v1 = *(uint32_u *)&g_14849bcb0;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return;
    }
    v2 = 0;
    v3 = (struct s_14183d000_32 *)&g_1484be240;
    do {
        v4 = v2 << 3;
        v5 = *(ptr_u *)(a1 + v4);
        if (v5 == NULL) goto continue_b4;
        if ((v5->f0x81_8 & 4) == 0) goto continue_b4;
        v6 = v5->f0x84_32;
        *(ptr_u *)&local_a29[1] = a1;
        v7 = sub_14183d450(v6);
        a1 = *(ptr_u *)&local_a29[1];
        if ((uint8_t)v7 == 0 || (v3->f0x241_8 & 0x20) != 0) goto continue_b4;
        v8 = (struct s_14183d000_34 *)sub_145386e70((uint32_t)(int16_t)v3->f0x246_16, 3);
        a1 = *(ptr_u *)&local_a29[1];
        if (v8 == NULL) goto continue_b4;
        v9 = (struct s_14183d000_35 *)v8->f0x8_64;
        if (v9 == NULL) goto continue_b4;
        v10 = *(ptr_u *)(a1 + v4);
        v11 = *(uint128_t *)v10;
        *(uint8_t *)local_a29 = 0;
        *(uint32_u *)&local_8b8[2048] = 0;
        if ((uint8_t)sub_14183d460(local_a18, local_8b8, local_a29, v10) != 0) {
            if (__builtin_expect(!!(*(uint8_t *)local_a29 == 1 && *(uint32_u *)&local_8b8[2048] != 0), 1)) {
                v12 = *(uint128_t *)local_a18;
                v13 = (void *)v3 + 320;
                v14 = *(uint128_t *)v13;
                v15 = v_fsub32x4(v12, v11);
                v16 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = rsqrtps(v19);
                memcpy(local_9d8, v3, 232);
                v21 = *(v256_u *)((void *)v3 + 254);
                v22 = *(v256_u *)((void *)v3 + 240);
                v23 = v3->f0x240_32 | 0x10000;
                *(v256_u *)&local_9d8[254] = v21;
                *(uint64_u *)&local_9d8[232] = v3->f0xe8_64;
                *(v256_u *)&local_9d8[240] = v22;
                *(uint64_u *)local_a20 = 0xbf800000bf800000;
                v24 = v9->f0x3a_16;
                v25 = v9->f0x38_16;
                local_9e8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
                local_9f8 = v12;
                if ((uint8_t)sub_143280330(local_9d8, v10, &local_9e8, v25, v24, local_8b8, &local_9f8, v23, 0, &local_a08, local_a20) != 0) {
                    *(uint128_t *)local_a18 = local_a08;
                    v26 = v_fsub32x4(*(uint128_t *)local_a18, v11);
                    v27 = *(float_u *)&local_a18[12];
                    v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = rsqrtps(v30);
                    v32 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31);
                    v33 = *(float_u *)&local_a20[4];
                    v34 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)), 0, 32) & insert128(v32, as_u32(as_f32((uint32_t)v32) * as_f32((uint32_t)v30)), 0, 32)));
                    v35 = *(float_u *)local_a20;
                    if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(0, (uint128_t)as_u32(v35)) | (uint32_t)v_fcmp_ugt32x4(0, (uint128_t)as_u32(v33))) & 1) != 0) {
                        v35 = v34 - v27;
                        v33 = f32_fma(v27, 2.0f, v35);
                    }
                    v36 = *(uint128_t *)v13;
                    v3->f0xd0_f32 = v35;
                    v3->f0xc_f32 = v33;
                    v37 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
                    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = rsqrtps(v40);
                    v42 = v27 / v34;
                    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
                    v44 = (uint32_t)sub_1432818a0();
                    sub_14010de50(v3, local_9d8, v42, 1.0f, v44, 0x3f800000);
                    v45 = v_fmul32x4(v32, v26);
                    *(uint128_t *)((void *)v3 + 304) = v45;
                    v46 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7)), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_shuffle32x4(v43, v43, 1, 2, 4, 7)));
                    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = rsqrtps(v49);
                    *(uint128_t *)v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
                    v3->f0x240_32 = (v3->f0x240_32 & 0xfffee7f7) | 0x10000;
                }
            }
        }
        a1 = *(ptr_u *)&local_a29[1];
    continue_b4:
        v2 = v2 + 1;
        v3 = (void *)v3 + 752;
    } while ((uint64_t)v1 != v2);
    return;
}

int8_t sub_14183d450(uint32_t a1)
{
    return (a1 == 32) | (a1 == 2);
}
