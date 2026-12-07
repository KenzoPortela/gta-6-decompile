#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558d600.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"

int8_t sub_14558d600(struct s_14558d600_0 *a1, uint128_t a2)
{
    uint32_t v1, v2, v10, v11, v12, v13, v14, v15, v17, v20, v21, v24, v25, v26, v27, v30, v33, v34, v35,
        v36, v37, v39;
    struct s_14558d600_33 *v3;
    struct s_14558d600_34 *v4;
    uint128_t v5, v6, v8, v18, v19, v23, v32;
    float v7, v9, v29, v38;
    void *v16, *v22, *v28, *v31;
    uint8_t local_40[8];

    v1 = a1->f0xfc_32 & 0x40;
    if (v1 == 0) {
        a1->f0x114_32 = 0;
        return v1 != 0;
    }
    v2 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if (sub_144eb3750(v2) == 0) {
        a1->f0x114_32 = 0;
        return v1 != 0;
    }
    v3 = (struct s_14558d600_33 *)sub_144fe37f0(v2);
    v4 = (struct s_14558d600_34 *)sub_145048680(v2);
    v5 = powf(0.04f, a2);
    sub_144ec2da0(a1, local_40, 0x74d5e09100000000);
    v6 = sub_144ec2d90(*(uint32_u *)local_40, *(uint32_u *)&local_40[4]);
    v7 = as_f32((uint32_t)v6) * 0.75f;
    v8 = insert128(v6, as_u32(v7), 0, 32);
    if (v4 == NULL) {
        v9 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32)));
        a1->f0x114_f32 = f32_fma(a1->f0x114_f32 - v9, as_f32((uint32_t)v5), v9);
        return (a1->f0xfc_32 & 0x40) != 0;
    }
    v10 = v3->f0x30_32;
    if (v10 == 0) {
        v9 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32)));
        a1->f0x114_f32 = f32_fma(a1->f0x114_f32 - v9, as_f32((uint32_t)v5), v9);
        return (a1->f0xfc_32 & 0x40) != 0;
    }
    v11 = v10 - 1;
    v12 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
    v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
    v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
    v15 = (v14 >> 16) ^ v14;
    v16 = (void *)v3->f0x38_64;
    v17 = v15 >> 7;
    v18 = (uint8_t)v15 & 0x7f;
    v19 = v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v20 = v17;
    for (;;) {
        v21 = v20 & v11;
        v22 = v16 + (uint64_t)v21 * 144;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, v19));
        if (v24 != 0) {
            v25 = (uint16_t)v24;
            do {
                v26 = ctz32(v25);
                if (*(uint32_u *)(v22 + ((uint64_t)v26 << 3) + 16) != v12) goto continue_14558d74a;
                v27 = (v21 << 4) | v26;
                if (v27 == -1) {
                    v9 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32)));
                    a1->f0x114_f32 = f32_fma(a1->f0x114_f32 - v9, as_f32((uint32_t)v5), v9);
                    return (a1->f0xfc_32 & 0x40) != 0;
                }
                v28 = (void *)v3->f0x28_64;
                if (*(uint64_u *)(v28 + ((uint64_t)*(uint32_u *)(v16 + (uint64_t)(v27 >> 4) * 144 + ((uint64_t)(v26 & 0xf) << 3) + 20) << 3)) == 0) {
                    v9 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32)));
                    a1->f0x114_f32 = f32_fma(a1->f0x114_f32 - v9, as_f32((uint32_t)v5), v9);
                    return (a1->f0xfc_32 & 0x40) != 0;
                }
                v29 = v4->f0x54_f32;
                for (;;) {
                    v30 = v17 & v11;
                    v31 = v16 + (uint64_t)v30 * 144;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v19));
                    if (v33 != 0) {
                        v34 = (uint16_t)v33;
                        do {
                            v35 = ctz32(v34);
                            if (*(uint32_u *)(v31 + ((uint64_t)v35 << 3) + 16) == v12) {
                                v36 = v35 | (v30 << 4);
                                goto break_b23;
                            }
                            v37 = (v34 - 1) & v34;
                            v34 = v37;
                        } while (v34 != 0);
                    }
                    if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                        v36 = 0xffffffff;
                        break;
                    }
                    v17 = v30 + 1;
                }
            break_b23:
                v38 = *(float_u *)(*(uint64_u *)(v28 + ((uint64_t)*(uint32_u *)(v16 + (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3) + 20) << 3)) + 96);
                v8 = insert128(v6, as_u32(f32_fma(v29 * -0.75f, v38, v7)), 0, 32);
                v9 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32)));
                a1->f0x114_f32 = f32_fma(a1->f0x114_f32 - v9, as_f32((uint32_t)v5), v9);
                return (a1->f0xfc_32 & 0x40) != 0;
            continue_14558d74a:
                v39 = (v25 - 1) & v25;
                v25 = v39;
            } while (v25 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
        v20 = v21 + 1;
    }
    v9 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32)));
    a1->f0x114_f32 = f32_fma(a1->f0x114_f32 - v9, as_f32((uint32_t)v5), v9);
    return (a1->f0xfc_32 & 0x40) != 0;
}
