#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121da70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/network/network_140d560e0.h"
#include "americas/src/sub_story/game/network/network_14121dde0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/streaming/streaming_145415810.h"

uint64_t sub_14121da70(struct s_14121da70_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_14121da70_32 *v4;
    struct s_14121dd20_0 *v5;
    uint8_t v6;
    uint32_t v7;
    uint128_t v8, v10, v11, v14, v15, v17, v19;
    float v9, v12, v13, v18;
    struct s_14121da70_33 *v16;
    uint8_t local_50[8];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 250);
    if ((uint8_t)(*(uint8_t *)v2 - 7) < 2) {
        sub_14121dcd0(a1);
    }
    v3 = (void *)(v1 + 156);
    v4 = (struct s_14121da70_32 *)sub_14121dc30(*(uint32_u *)v3);
    if (a2 == 0) {
        v5 = (struct s_14121dd20_0 *)v4;
    } else if (v4->f0x0_8 != 1) {
        v5 = (struct s_14121dd20_0 *)v4;
    } else {
        v5 = (struct s_14121dd20_0 *)sub_145299b00(a1, 1);
        v6 = *(uint8_t *)v2;
        if (v6 <= 8) {
            sub_144e523e0(local_50, *(uint16_u *)(v1 + 248));
            v7 = *(uint32_u *)v3;
            ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v7, v6,   &v8);
            if (v4->f0x2_8 == 1) {
                v9 = v4->f0x4_f32;
                v10 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < as_f32((uint32_t)v10)), v10, insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), v9)), 0, 32));
            } else {
                v12 = as_f32((uint32_t)v8) * 0.5f;
                v13 = f32_fma(-as_f32((uint32_t)v8), 0.5f, -0.0f);
                v14 = insert128(0x3f000000, as_u32(v13), 0, 32);
                v15 = sub_140d560e0(local_50, 0.0f, as_f32((uint32_t)v8) * 0.16666667f);
                v11 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < v13), 0, 32), v14, insert128(v8, as_u32(f32_min_x86(v12, as_f32((uint32_t)v15))), 0, 32));
                v16 = (struct s_14121da70_33 *)sub_145048680(v7);
                if (v16 != NULL) {
                    v17 = sub_140461c60(*(uint64_u *)(v1 + 32), v7, (uint16_t)v16->f0x10_32);
                    v18 = as_f32((uint32_t)v17) * 0.1f;
                    v19 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v11 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < v18), 0, 32), insert128(v17, as_u32(v18), 0, 32), insert128(v17, as_u32(f32_min_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v19))), 0, 32));
                    if (v16->f0xbc_8 != 0) {
                        v11 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                }
            }
            sub_14121dc50(a1, v11);
            v5 = (struct s_14121dd20_0 *)sub_14515d910(*(uint32_u *)v3);
            if (v5 != NULL) {
                v5 = (struct s_14121dd20_0 *)sub_14121dd20(v5, v11);
            }
        }
    }
    if (v4->f0x1_8 == 1) {
        v5 = (struct s_14121dd20_0 *)sub_14121dde0(a1, 1);
    }
    return (uint64_t)v5;
}

void *sub_14121dc30(uint32_t a1)
{
    return (void *)(sub_144db6340(a1) + 120);
}

void sub_14121dc50(struct s_14121dc50_0 *a1, float a2)
{
    uint64_t v1;
    float v2;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = as_f32((uint32_t)sub_145415810(*(uint32_u *)(v1 + 156), *(uint8_t *)(v1 + 250))) * a2;
    *(uint32_u *)local_40 = 0;
    sub_144ec2e30(local_40, v2);
    local_38 = *(uint64_u *)local_40;
    sub_145299a50(a1, 0x74d5e09100000000, &local_38, 0x20000, 0);
    return;
}

void sub_14121dcd0(struct s_14121dcd0_0 *a1)
{
    a1->f0xfc_8 = a1->f0xfc_8 | 0x40;
    sub_14121dd00(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2072), a1); return;
}

void sub_14121dd00(struct s_140054d50_0 *a1, void *a2)
{
    struct s_14121dd00_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab2a8;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

uint64_t sub_14121dd20(struct s_14121dd20_0 *a1, uint128_t a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6;
    int32_t v3;
    uint8_t local_188[352];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(*(uint32_u *)(v1 + 156), *(uint8_t *)(v1 + 250),   &v2);
    v3 = a1->f0x94_32;
    if (v3 >= 1) {
        memset(local_188, 0, (int64_t)v3 << 4);
    }
    v4 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < as_f32((uint32_t)v4)), 0, 32), v4, insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)a2))), 0, 32));
    v6 = insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < as_f32((uint32_t)v2)), 0, 32) & insert128(v5, as_u32(as_f32((uint32_t)v5) / as_f32((uint32_t)v2)), 0, 32);
    return sub_145135ca0(a1, v6, v6, 0.0, 3, local_188);
}
