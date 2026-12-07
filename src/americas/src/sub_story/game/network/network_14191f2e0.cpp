#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14191f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/network/network_141497570.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"
#include "americas/src/sub_story/game/network/network_14191f860.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd4e80.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

int8_t class_146726d30::vf10(struct class_146696f80 *a2, uint16_t a3)
{
    struct s_14191f2e0_32 *rax;
    float v1, v3, v6, v13;
    bool v2, v4, v7, v15;
    uint64_t v5, v10, v11;
    struct s_144ee2e80_0 *v8;
    void *v9;
    struct s_14191f2e0_33 *v12;
    uint8_t v14;

    if (a3 > 7) {
        return 1;
    }
    switch ((uint64_t)a3) {
    case 0:
        if ((this->f0xc33_8 & 0x10) == 0) {
            return 0;
        }
        if ((this->f0xc32_8 & 0x20) == 0 || this->f0xc30_8 >= 4) {
            return 0;
        }
        rax = (struct s_14191f2e0_32 *)sub_1417a1f70(((struct s_1400cb560_0 *)(this->f0x40_64)));
        if ((uint8_t)(uint64_t)rax != 0) {
            return 0;
        }
        break;
    case 1:
        rax = (struct s_14191f2e0_32 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), 0);
        v1 = rax->f0x5c_f32;
        v2 = f32_unordered(v1, 0.0f);
        if (!f32_lessgreater(v1, 0.0f) && !v2) {
            return sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0xc32_8);
        }
        break;
    case 2:
        rax = (struct s_14191f2e0_32 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), 1);
        v3 = rax->f0x5c_f32;
        v4 = f32_unordered(v3, 0.0f);
        if (!f32_lessgreater(v3, 0.0f) && !v4) {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0xc32_8) == 0) {
                return 0;
            }
            v5 = 1;
            return sub_141bd4e80(this, v5);
        }
        break;
    case 3:
        rax = (struct s_14191f2e0_32 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), 2);
        v6 = rax->f0x5c_f32;
        v7 = f32_unordered(v6, 0.0f);
        if (!f32_lessgreater(v6, 0.0f) && !v7) {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0xc32_8) != 0) {
                v5 = 2;
                return sub_141bd4e80(this, v5);
            }
            return 0;
        }
        break;
    case 4:
        v8 = (struct s_144ee2e80_0 *)this->f0x10_64;
        v9 = (void *)this->f0x18_64;
        v10 = 0x146770003;
        goto L_b26;
    case 5:
        v8 = (struct s_144ee2e80_0 *)this->f0x10_64;
        v9 = (void *)this->f0x18_64;
        v10 = 0x146770004;
        goto L_b26;
    case 6:
        if ((uint8_t)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0xc32_8) == 0) {
            return 0;
        }
        v11 = 0;
        return sub_14191f4a0(this, a2, v11);
    case 7:
        if ((uint8_t)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0xc32_8) == 0) {
            return 0;
        }
        v11 = 1;
        return sub_14191f4a0(this, a2, v11);
    default:
        __unreachable();
    }
    return 1;
L_b26:
    v12 = (struct s_14191f2e0_33 *)sub_144ee2e80(v8, v9, v10);
    v13 = v12->f0x5c_f32;
    v14 = 1;
    v15 = f32_unordered(v13, 0.0f);
    if (f32_lessgreater(v13, 0.0f) || v15) {
        return v14;
    }
    return sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0xc32_8);
}

int8_t sub_14191f4a0(struct class_146726d30 *a1, struct s_144f64640_0 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    uint128_t v4, v7, v8, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    void *v5;
    float v6, v9, v46;
    uint8_t v12;
    struct s_14191f4a0_32 *v13;
    uint64_t v14;
    uint128_t local_c8;
    uint8_t local_b8[12];

    v1 = a3 + 1;
    v2 = v1 & 1;
    v3 = v2 + 1;
    v4 = sub_14191f860(a1, v1);
    v5 = ((char *)((void *)a1)) + ((uint64_t)a3 << 2);
    v6 = *(float_u *)(((char *)(v5)) + 3100);
    v7 = insert128(v4, as_u32(as_f32((uint32_t)v4) * *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(a3 == 0) << 2) + 3092)), 0, 32);
    v8 = sub_14191f860(a1, v3);
    v9 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 3100);
    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v6), v7, (uint128_t)as_u32(v6));
    v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v9), insert128(v8, as_u32(as_f32((uint32_t)v8) * *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(v2 == 0) << 2) + 3092)), 0, 32), (uint128_t)as_u32(v9));
    if (a3 != 0 || !(as_f32((uint32_t)v10) > as_f32((uint32_t)v11))) {
        if (a3 != 1) {
            v12 = 0;
        } else {
            v12 = (as_f32((uint32_t)v10) > 0.0f) & (uint8_t)((uint32_t)v_fcmp_ole32x4(v11, v10) & (uint32_t)v_fcmp_olt32x4(v11, 0x3f800000));
        }
    } else {
        v12 = 1;
    }
    v13 = (struct s_14191f4a0_32 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), (uint16_t)(a3 + 5));
    v13->f0x58_32 = (uint32_t)sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    v13->f0x60_64 = 0x416ece54416ece54;
    v13->f0x68_32 = 0;
    if (v12 != 0) {
        if (*(uint8_t *)(((char *)((void *)a1)) + ((uint64_t)v1 << 5) + 2823) == 1) {
            v14 = ((uint64_t)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), (uint16_t)(a3 + 14)))) + 24));
            sub_144db6f00(a2, local_b8, *(uint32_u *)v14);
            sub_144daa490(a2, &local_c8, *(uint32_u *)v14);
            v15 = local_c8;
            v16 = *(uint128_t *)(((char *)((void *)a1)) + 2256);
            v17 = a1->f0x8b8_32;
            v18 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = *(uint128_t *)(((char *)((void *)a1)) + 1920);
            v23 = *(uint128_t *)&a1->f0x8b0_32;
            v24 = *(uint128_t *)(((char *)((void *)a1)) + 1888);
            v25 = v_fcmp_olt32x4(v24, v22);
            v26 = v_select32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v24, v22);
            v27 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
            v28 = v_shuffle32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v27, v16, 0, 5, 2, 7);
            v30 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 2272), *(uint128_u *)(((char *)((void *)a1)) + 2240));
            v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
            v32 = v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7));
            v33 = v_fmuladd32x4(v32, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v31));
            v34 = v_fadd32x4(v33, v33);
            v35 = a1->f0x8b0_32;
            v36 = a1->f0x8bc_32;
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = a1->f0x8b4_32;
            v39 = v_shuffle32x4(v27, v16, 4, 1, 2, 7);
            v40 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle64x2(v16, v27, 1, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v16, v37))))));
            v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
            v42 = v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7));
            v43 = v_fmuladd32x4(v42, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v41));
            v44 = v_fadd32x4(v43, v43);
            v45 = v_fadd32x4(v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41)), v_fmuladd32x4(v44, v_shuffle32x4(v40, v40, 1, 1, 3, 3), v_fadd32x4(v_fmuladd32x4(v34, v37, v_fadd32x4(v30, v26)), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)))));
            v46 = f32_min_x86(f32_max_x86(*(float_u *)&local_b8[8] - (as_f32((uint32_t)v_shuffle32x4(v45, v45, 2, 2, 6, 6)) + *(float_u *)&g_14abbed54), 0.0f), as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20)) * *(float_u *)&g_14abbed4c);
            *(float_u *)(((char *)(v5)) + 3108) = v46;
            if (v46 > 0.0f) {
                v13->f0x68_32 = 1;
                return 1;
            }
        }
    }
    return 0.0f != v13->f0x5c_f32;
}
