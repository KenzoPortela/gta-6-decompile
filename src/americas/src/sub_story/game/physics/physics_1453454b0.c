#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453454b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140610760.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

uint128_t sub_1453454b0(struct s_1453454b0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint8_t v1;
    uint128_t v2, v6, v12, v20, v22, v23, v29;
    float v3, v4, v8, v11, v14, v17, v18, v21, v27, v28, v30;
    uint32_t v5, v9, v15, v19, v25;
    struct s_1453454b0_33 *v7;
    void *v10, *v16, *v26;
    struct s_1453454b0_34 *v13;
    struct s_1453454b0_32 *v24;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x18_8;
    if (v1 != a3) {
        if (a3 != 2) {
            if (v1 != 2) {
                if (v1 != 0) {
                    v2 = 0;
                } else {
                    v3 = a1->f0x14_f32;
                    v4 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3);
                    v5 = a1->f0x10_32;
                    local_48 = *(uint128_t *)a1;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v5, 1,   &v6);
                    v2 = insert128(v6, as_u32(as_f32((uint32_t)v6) / v4), 0, 32);
                }
            } else {
                v7 = (struct s_1453454b0_33 *)sub_144d9f7c0(a2);
                if (v7 == NULL) {
                    v8 = 0.0f;
                } else {
                    if (v7->f0x148d_8 != 0 || v7->f0x1488_8 == 1) {
                        sub_140610760(v7);
                    }
                    v9 = a4 - 2;
                    if (v9 > 3) {
                        v10 = (void *)v7 + 5240;
                    } else {
                        switch ((uint64_t)v9) {
                        case 0:
                            v10 = (void *)v7 + 5244;
                            break;
                        case 1:
                            v10 = (void *)v7 + 5248;
                            break;
                        case 2: case 3:
                            v10 = (void *)v7 + 5252;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                    v8 = *(float_u *)v10;
                }
                v11 = a1->f0x14_f32;
                v12 = (uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000);
                v2 = insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), v11) * v8), 0, 32);
            }
        } else {
            if (v1 != 1) {
                if (v1 != 0) {
                    return 0;
                }
                v13 = (struct s_1453454b0_34 *)sub_144d9f7c0(a2);
                if (v13 == NULL) {
                    v14 = 0.0f;
                } else {
                    if (v13->f0x148d_8 != 0 || v13->f0x1488_8 == 1) {
                        sub_140610760(v13);
                    }
                    v15 = a4 - 2;
                    if (v15 > 3) {
                        v16 = (void *)v13 + 5240;
                    } else {
                        switch ((uint64_t)v15) {
                        case 0:
                            v16 = (void *)v13 + 5244;
                            break;
                        case 1:
                            v16 = (void *)v13 + 5248;
                            break;
                        case 2: case 3:
                            v16 = (void *)v13 + 5252;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                    v14 = *(float_u *)v16;
                }
                v17 = a1->f0x14_f32;
                v18 = f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17) * v14;
                v19 = a1->f0x10_32;
                local_58 = *(uint128_t *)a1;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v19, 1,   &v20);
                v21 = as_f32((uint32_t)v20) / v18;
                v22 = insert128(v20, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32);
                v23 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32);
            } else {
                v24 = (struct s_1453454b0_32 *)sub_144d9f7c0(a2);
                if (v24 == NULL) {
                    return 0;
                }
                if (v24->f0x148d_8 != 0 || v24->f0x1488_8 == 1) {
                    sub_140610760(v24);
                }
                v25 = a4 - 2;
                if (v25 < 4) {
                    switch ((uint64_t)v25) {
                    case 0:
                        v26 = (void *)v24 + 5244;
                        break;
                    case 1:
                        v26 = (void *)v24 + 5248;
                        break;
                    case 2: case 3:
                        v26 = (void *)v24 + 5252;
                        break;
                    default:
                        __unreachable();
                    }
                } else {
                    v26 = (void *)v24 + 5240;
                }
                v27 = *(float_u *)v26;
                if (!(v27 > 0.0f)) {
                    return 0;
                }
                v28 = a1->f0x14_f32;
                v29 = (uint128_t)as_u32(v28) ^ u128(0x8000000080000000, 0x8000000080000000);
                v30 = f32_max_x86(as_f32((uint32_t)v29), v28) / v27;
                v22 = insert128(v29, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32);
                v23 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
            }
            v2 = ~v22 & v23;
        }
    } else {
        v2 = a1->f0x14_32;
    }
    return v2;
}
