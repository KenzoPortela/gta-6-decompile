#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a95c40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_14513bd30.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

int8_t sub_141a95c40(void *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14a9e88c0;
    local_18 = *(uint128_t *)a1;
    return sub_141a95c70(v1, &local_18, a2, a3);
}

int8_t sub_141a95c70(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v5, v11, v15;
    uint64_t v2, v10, v12, v21, v38;
    struct s_141a95c70_32 *v3;
    uint16_t v4, v14;
    bool v6, v7, v16, v17;
    void *v8, *v9, *v18, *v20;
    struct s_141a95c70_34 *v13;
    uint128_t v19, v22, v23, v24, v25, v26, v27, v28, v36, v37, v39, v40, v41, v42, v43;
    float v29, v30, v34, v35;
    uint8_t v31, v32;
    int32_t v33;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[116];

    sub_140bbed00(local_c8);
    *(uint128_t *)local_c8 = *(uint128_t *)a2;
    *(uint32_u *)&local_c8[16] = 0x41f00000;
    *(ptr_u *)&local_c8[40] = (void *)sub_140272090;
    sub_14513bd30(a1, local_c8);
    v1 = *(uint32_u *)&local_c8[112];
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)(a1 + (v2 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if ((v6 | v7) == 0) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8 + (uint64_t)v5 * 52;
    v10 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)(v9 + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)*(int16_u *)(v9 + 38) << 5);
    v11 = *(uint32_u *)(v10 + 4);
    v12 = (uint64_t)v11 & 0xffff;
    if (v12 == 0xffff || (uint32_t)v12 > 4799) {
        return 0;
    }
    v13 = *(ptr_u *)(a1 + (v12 << 3) + 3120);
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0x8_16;
    v15 = v11 >> 16;
    v16 = v14 != 0;
    v17 = v13->f0x48_16 != 0;
    if (v15 >= v14 || (v16 | v17) == 0) {
        return 0;
    }
    v18 = (void *)v13->f0x0_64;
    if (v18 == NULL) {
        return 0;
    }
    v19 = *(uint128_u *)v9;
    v20 = v18 + (uint64_t)v15 * 52;
    if (*(uint8_t *)(v20 + 44) > 2) {
        sub_144eb5a10(a1, &local_e8, v9, v20);
        v21 = (uint64_t)&local_e8;
    } else if (*(uint8_t *)(v9 + 44) > 2) {
        sub_144eb5a60(a1, &local_e8, v9, v20);
        v21 = (uint64_t)&local_e8;
    } else {
        sub_1451b5e10(a1, &local_e8, v9, v20, 0);
        v21 = (uint64_t)&local_e8;
    }
    v22 = *(uint128_t *)v21;
    v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), 0x3f800000));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    if ((*(uint8_t *)(v10 + 20) & 0x20) != 0) {
        v29 = *(float_u *)(v10 + 8) * 0.5f;
    } else {
        v30 = *(float_u *)(v10 + 8);
        v31 = *(uint8_t *)(v10 + 27);
        v32 = *(uint8_t *)(v10 + 26);
        if (v31 == 0) {
            v33 = v32;
        } else {
            if (v32 != 0) {
                v34 = *(float_u *)(v10 + 12) * 0.5f;
                v29 = f32_fma(v30, (float)(int32_t)(uint32_t)v31, v34);
                v35 = f32_fma(v30, (float)(int32_t)(uint32_t)v32, v34);
                goto L_b22;
            }
            v33 = v31;
        }
        v29 = (float)v33 * 0.5f * v30;
    }
    v35 = v29;
L_b22:
    v36 = v_fmuladd32x4(v28, v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v19);
    v37 = v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v19);
    *(uint128_t *)a4 = v36;
    local_e8 = v36;
    local_d8 = v37;
    if (a3 == 0) {
        v38 = (uint64_t)&local_e8;
    } else if (a3 != 1) {
        v39 = *(uint128_t *)a2;
        v40 = v_fsub32x4(v36, v39);
        v41 = v_fsub32x4(v37, v39);
        v42 = v_fmul32x4(v40, v40);
        v43 = v_fmul32x4(v41, v41);
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) ? (uint64_t)&local_e8 : (uint64_t)&local_d8;
    } else {
        v38 = (uint64_t)&local_d8;
    }
    *(uint128_t *)a4 = *(uint128_t *)v38;
    return 1;
}
