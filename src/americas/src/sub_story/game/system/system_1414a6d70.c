#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1414a6d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_141474ef0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584ca50.h"

int8_t sub_1414a6d70(uint64_t a1, struct s_1414a6d70_1 *a2, struct s_1414a6d70_2 *a3)
{
    struct s_1414a6d70_32 *v1;
    struct s_1414a6d70_33 *v2;
    uint64_t v3, v8;
    uint8_t v4, v6;
    float v5, v7, v13, v14, v23;
    uint128_t v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29;
    uint32_t local_3c;

    v1 = (struct s_1414a6d70_32 *)a2->f0x8_64;
    v2 = (struct s_1414a6d70_33 *)a2->f0x10_64;
    v3 = sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v1, v2);
    if (v3 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v3 + 20) & 4) != 0) {
        return 0;
    }
    v4 = v2->f0xc_32;
    if ((v4 & 0x40) != 0 || v2->f0x2b_8 == 11) {
        return 0;
    }
    v5 = a2->f0x18_f32;
    if (v5 != 0.0f) {
        v6 = *(uint8_t *)(v3 + 28);
        v7 = v5 + (float)(int32_t)(uint32_t)v6;
        v8 = v6;
        a2->f0x1c_f32 = v7;
    } else {
        v9 = *(uint128_u *)v2;
        v10 = v_shuffle32x4(v_fsub32x4(v9, *(uint128_u *)((void *)a3 + 1024)), 0, 0, 1, 6, 3);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32)));
        a2->f0x1c_f32 = v7;
        v15 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)((void *)a3 + 1040)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) + a3->f0x420_f32)) {
            v8 = 0;
        } else {
            v7 = v7 + -50.0f + a3->f0x424_f32;
            v8 = 0;
            a2->f0x1c_f32 = v7;
        }
    }
    if (v7 > a3->f0x424_f32) {
        return 0;
    }
    if ((v4 & 0x12) != 0) {
        if (50.0f >= v7) {
            if (a3->f0x428_16 != 0xffff) {
                a3->f0x428_32 = v2->f0x14_32;
                a3->f0x42c_32 = *(uint32_u *)(a2->f0x8_64 + 20);
                v1 = (struct s_1414a6d70_32 *)a2->f0x8_64;
            }
        }
        v17 = v_fsub32x4(*(uint128_u *)v2, *(uint128_u *)v1);
        local_3c = v2->f0x14_32;
        v18 = v_shuffle32x4(v17, 0, 0, 1, 6, 3);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(rsqrtps(v21), v18);
        v8 = sub_1414a6fe0((void *)a3 + 1080, &local_3c);
        *(uint128_t *)v8 = v22;
        v1 = (struct s_1414a6d70_32 *)a2->f0x8_64;
    }
    if ((v1->f0xc_8 & 0x12) != 0) {
        v23 = a2->f0x1c_f32;
        if ((v23 > 20.0f && (v24 = v_shuffle32x4(v_fsub32x4(*(uint128_u *)v2, *(uint128_u *)((void *)a3 + 1024)), 0, 0, 1, 6, 3), v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7), v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v28 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v27) & v_fmul32x4(rsqrtps(v27), v24), *(uint128_u *)((void *)a3 + 1040)), 0, 0, 1, 2, 7), v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), 0.707f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) || v23 > a3->f0x424_f32) {
            return 0;
        }
    }
    return 1;
}

void *sub_1414a6fe0(struct s_1414a6fe0_0 *a1, void *a2)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4, v9, v11;
    void *v5;
    struct s_1414a6fe0_32 *v6, *v7;
    struct s_1414a6fe0_33 *v10;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a2;
    v4 = v3 % (uint32_t)v2;
    v5 = (void *)a1->f0x0_64;
    v6 = *(ptr_u *)(v5 + (v4 << 3));
    if (v6 != NULL) {
        v7 = v6;
        for (;;) {
            if (v3 == v7->f0x0_32) {
                return (void *)v7 + 16;
            }
            v7 = (struct s_1414a6fe0_32 *)v7->f0x20_64;
            if (v7 == NULL) break;
        }
    }
    v8 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v8;
    if (v8 == (uint32_t)v2) {
        if (a1->f0x17_8 != 0) {
            v9 = sub_1400f6200(v2);
            sub_14584ca50(a1, (uint32_t)v9);
            v2 = a1->f0x8_32;
            v5 = (void *)a1->f0x0_64;
        }
        v4 = *(uint32_u *)a2 % (uint32_t)v2;
        v6 = *(ptr_u *)(v5 + (v4 << 3));
    }
    v10 = (struct s_1414a6fe0_33 *)sub_144f97130(48);
    if (v10 != NULL) {
        v10->f0x0_32 = *(uint32_u *)a2;
        *(uint128_t *)((void *)v10 + 16) = 0;
        v10->f0x20_64 = (uint64_t)v6;
    }
    v11 = v4 << 3;
    *(ptr_u *)(v5 + v11) = v10;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v11) + 16);
}
