#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420908e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

void sub_1420908e0(struct s_1420908e0_0 *a1, struct s_1420908e0_1 *a2, void *a3, float a4)
{
    uint128_t v1, v5, v8, v12, v15, v16, v18, v20, v21;
    uint32_t v2, v23, v27;
    struct s_1420908e0_32 *v3;
    int32_t v4, v19;
    void *v6;
    uint64_t v7, v9;
    float v10, v14, v22, v25, v26;
    struct s_1420908e0_38 *v11;
    struct s_1420908e0_39 *v13;
    struct s_1420908e0_36 *v17;
    struct s_1420908e0_37 *v24;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x9c_32;
    v3 = (struct s_1420908e0_32 *)sub_14515d910(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x94_32;
    if (v4 < 1) {
        v5 = 0xff7fffff;
    } else {
        v6 = (void *)v3->f0x98_64;
        v7 = 0;
        v8 = 0xff7fffff;
        for (;;) {
            v9 = v7 + 1;
            v10 = f32_max_x86(as_f32((uint32_t)v8), *(float_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v6 + (v7 << 3)) + 4480) + 8) + 144));
            if ((uint64_t)v4 != v9) {
                v7 = v9;
                v8 = insert128(v8, as_u32(v10), 0, 32);
            } else {
                break;
            }
        }
        v5 = insert128(v8, as_u32(v10 + 0.001f), 0, 32);
    }
    if (a2 != NULL) {
        v11 = (struct s_1420908e0_38 *)sub_144e63d10(a2->f0x9c_32);
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v13 = (struct s_1420908e0_39 *)v11->f0x928_64;
            if (v13 == NULL || (uint8_t)(v13->f0xc_8 - 1) > 1) {
                v12 = 0;
            } else {
                v14 = v13->f0x28_f32;
                v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < 0.94f), u128(0x3f70a3d73f70a3d7, 0x3f70a3d73f70a3d7), insert128(0x3f849ba6, as_u32(f32_min_x86(1.036f, v14)), 0, 32));
                v12 = insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 1.036f), 0, 32) & insert128(v15, as_u32(as_f32((uint32_t)v15) + -1.036f), 0, 32);
            }
        }
    } else {
        v12 = 0;
    }
    v16 = v_fmul32x4(v1, *(uint128_u *)((void *)a1 + 80));
    v17 = (struct s_1420908e0_36 *)sub_14528e820(v2);
    if (v17 != NULL) {
        v18 = *(uint32_u *)(g_1461789b8 + ((uint64_t)(*(uint32_u *)(sub_144dd7540(v17->f0x9c_32) + 1252) == 0xbc9403c8) << 2));
    } else {
        v18 = 0x3dcccccd;
    }
    v19 = v3->f0x64_32;
    if (v19 < 1) {
        return;
    }
    v20 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))), 0, 32) & v12)));
    v23 = 0;
    do {
        v24 = (struct s_1420908e0_37 *)sub_144f2e340(v3->f0x68_64, v23);
        if (v24 == NULL) goto continue_b12;
        v25 = v24->f0x48_f32;
        v26 = v22 - v25;
        if (as_f32(as_u32(v26) & 0x7fffffff) >= 0.01f) {
            sub_1424f1dd0(v24, f32_fma(a4, as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18)), v25));
        }
    continue_b12:
        v27 = v23 + 1;
        v23 = v27;
    } while ((uint32_t)v19 != v23);
    return;
}
