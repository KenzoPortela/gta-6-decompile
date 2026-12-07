#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143450980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f50.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/scene/scene_14296fa50.h"
#include "americas/src/sub_story/game/task/ai_142cc5170.h"
#include "americas/src/sub_story/game/task/ai_14343a930.h"
#include "americas/src/sub_story/game/task/ai_14343a950.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_143450980(struct s_143450980_0 *a1, void *a2)
{
    uint32_t v1, v8;
    struct s_143450980_32 *v2;
    uint16_t v3;
    uint64_t v4, v6, v7, v9;
    uint8_t v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143450980_32 *)sub_144dd7540(v1);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if ((((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) || ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    v4 = sub_144eda700(v1);
    if (v4 != 0) {
        v5 = 1;
        if ((*(uint8_t *)(v4 + 1576) & 1) != 0 || (*(uint8_t *)(v4 + 1584) & 1) != 0) {
            return v5;
        }
    }
    v6 = sub_144e238f0(v1);
    if ((uint8_t)v6 == 0) {
        return 1;
    }
    if ((uint8_t)sub_1406251e0(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), a1) == 0) {
        v7 = sub_141088f50(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), a1);
        return (a1 == a2) | ((uint8_t)v7 ^ 1);
    }
    v8 = *(uint32_u *)(*(uint64_u *)(sub_144da6540(a1->f0x9c_32) + 4216) + 328);
    v9 = sub_140590f90(v8);
    return (uint8_t)v9 ^ 1;
}

struct s_14296fa50_0 *sub_143450a60(struct s_143450a60_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_143450a60_32 *v2;
    struct s_143450b70_0 *v3;
    void *v4, *v6;
    uint64_t v5;
    struct s_14296fa50_0 *v7;

    if (as_f32((uint32_t)a2) > 0.0f) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_143450a60_32 *)sub_144da10f0(v1);
        if (v2 != NULL) {
            v3 = (struct s_143450b70_0 *)sub_1400febc0(v2->f0x650_64, v2->f0x660_64, 366, 1);
            if (v3 != NULL) {
                sub_143450b70(v3, a2);
                goto L_b6;
            }
        }
        v4 = (void *)sub_144e6ea40(v1);
        if (v4 != NULL) {
            sub_140c5aec0(v4, 0x1b540a25, 1, f32_to_i64_trunc(as_f32((uint32_t)a2) * 1000.0f));
        }
    L_b6:
        v5 = sub_144d9f7c0(a1->f0x9c_32);
        if (v5 != 0) {
            v6 = (void *)(v5 + 8144);
            sub_140a00d80(v6, 0);
            ((void (*)(FD_ANYARGS))sub_140a00ca0)(v6, 0);
            ((void (*)(FD_ANYARGS))sub_140bd3520)(v6, 0);
            ((void (*)(FD_ANYARGS))sub_140437dc0)(v6, 0);
            ((void (*)(FD_ANYARGS))sub_140fc8c50)(v6, 0);
        }
    }
    v7 = (struct s_14296fa50_0 *)sub_14100fa50(a1->f0x9c_32);
    if (v7 == NULL) {
        return v7;
    }
    return sub_14296fa50(v7, a2);
}

void sub_143450b70(struct s_143450b70_0 *a1, uint128_t a2)
{
    struct s_143450b70_32 *v1;
    void *v2;

    sub_14343a930(a1, a2);
    v1 = (struct s_143450b70_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144e6ea40(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v2), 0x1b540a25) == 0) {
            *(uint8_t *)(sub_14343a950(a1, v1) + 60) = 1;
        }
        sub_140c5aec0(v2, 0x1b540a25, 1, f32_to_i64_trunc(as_f32((uint32_t)a2) * 1000.0f)); return;
    }
    return;
}

void sub_143450c10(struct s_143450c10_0 *a1, struct s_143450c10_1 *a2)
{
    struct s_143450c10_32 *v1;
    struct s_143450c10_33 *v2;
    uint32_t v3;
    int32_t v4, v7;
    struct s_143450c10_34 *v5;
    uint64_t v6, v22, v23, v24, v25, v26;
    struct s_143450c10_35 *v8;
    uint8_t v9, v20, v21;
    float v10, v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_143450c10_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143450c10_33 *)sub_144da10f0(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)sub_144e92640((void *)v2 + 288, 366);
    if (v3 == -1) {
        return;
    }
    v4 = v2->f0x28c_32;
    if (v4 < 1) {
        return;
    }
    v5 = (void *)v2 + 656;
    v6 = v4;
    do {
        if ((v5->f0x0_32 ^ v3) > 255) goto continue_143450cb6;
        v7 = v5->f0x4_32;
        if (((uint32_t)v7 & 0x7fffffff) != 0x2e8f0f05) goto continue_143450cb6;
        if (v7 < 0) {
            v8 = (void *)v5 + 16;
            v9 = 0;
        } else {
            v8 = (void *)v5 + 8;
            v9 = v5->f0x14_8;
        }
        v10 = v8->f0x0_f32;
        v11 = v8->f0x4_f32;
        local_88 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_88, &local_68);
        local_98 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_98, &local_78);
        v12 = v_fsub32x4(local_68, local_78);
        v13 = v_shuffle64x2(v12, v12, 1, 2);
        v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)v13))), 0, 32);
        v16 = v_shuffle32x4(v12, 0, 0, 1, 6, 3);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = (uint32_t)v_fcmp_uge32x4((uint128_t)*(uint32_u *)&g_149e40b08, v15) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v11 * v11), v19);
        v21 = v_fcmp_uge32x4(v15, (uint128_t)*(uint32_u *)&g_149e40b00) | v_fcmp_uge32x4(v19, (uint128_t)as_u32(v10 * v10));
        v22 = sub_143450980(a1, a2);
        v23 = sub_1416b2e10(a2->f0x9c_32, 19);
        v24 = v1->f0xe40_64;
        v25 = v1->f0xe48_64;
        if ((((uint32_t)v25 & 0x400) | (v24 & 0x1000000000000)) == 0) {
            if ((uint8_t)v22 != 0) {
                if (((v21 | v9) & 1) == 0) {
                    if ((v9 & 2) != 0) {
                        v1->f0xe40_64 = v24 | ((uint8_t)v23 != 0 ? (uint64_t)0x1000000000000 : 0);
                    } else {
                        v25 = v25 | ((uint32_t)(uint8_t)v23 << 10);
                        v1->f0xe48_64 = v25;
                    }
                }
            }
        } else if ((v20 & ((uint8_t)v22 & (uint8_t)v23)) == 0) {
            v1->f0xe40_64 = v24 & 0xfffeffffffffffff;
            v25 = v25 & 0xfffffffffffffbff;
            v1->f0xe48_64 = v25;
        }
        if ((v21 & 1) == 0) {
            v26 = v25 | 0x20000;
        } else {
            if ((v20 & 1) != 0) {
                return;
            }
            v26 = v25 & 0xfffffffffffdffff;
        }
        v1->f0xe48_64 = v26;
        return;
    continue_143450cb6:
        v5 = (void *)v5 + 24;
        v6 = v6 - 1;
    } while (v6 != 0);
    return;
}
