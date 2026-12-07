#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145414f10.h"

int8_t sub_141900c70(void *a1, struct s_141900c70_1 *a2)
{
    uint8_t v1, v6;
    uint32_t v2, v7;
    uint64_t v3;
    struct s_1413ab740_1 *v4;
    struct s_141900c70_33 *v5;
    struct s_141900c70_34 *v8;
    struct s_144fe4920_0 *v9;
    uint128_t v10, v11;
    uint128_t local_38;

    if ((uint8_t)sub_141900d90(a1, a2) == 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x20_32;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
            v1 = 0;
        } else {
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) {
                v1 = 0;
            } else {
                v5 = (struct s_141900c70_33 *)sub_140aaaec0(v2);
                if (v5 == NULL) {
                    return 1;
                }
                v6 = v5->f0x30_8;
                if (v6 == 3) {
                    return 0;
                }
                v7 = v5->f0x9c_32;
                if ((uint8_t)sub_144f011a0(v7, *(uint64_u *)a1) != 0) {
                    return 0;
                }
                v8 = (struct s_141900c70_34 *)sub_144de6230(v7);
                if (v8 != NULL && v8->f0x30_8 == 3) {
                    return 0;
                }
                if (!(((uint32_t)28 >> ((uint32_t)v6 & 0x1f)) & 1)) {
                    v5 = (struct s_141900c70_33 *)28;
                    return 1;
                }
                v9 = (struct s_144fe4920_0 *)sub_1450bb780(v7);
                if (v9 != NULL) {
                    sub_144fe4920(v9, &local_38);
                    v10 = local_38;
                    v11 = v_fmul32x4(v10, v10);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 2.25f) {
                        return 0;
                    }
                }
                v5 = (struct s_141900c70_33 *)sub_1413ab740(v5, v4, 200.0f, 100.0f, 0x40000000, 0, 0x41200000, 0x7f7fffff);
                if ((uint8_t)(uint64_t)v5 != 0) {
                    return 0;
                }
                v1 = 1;
            }
        }
    }
    return v1;
}

int8_t sub_141900d90(void *a1, struct s_141900d90_1 *a2)
{
    struct s_141900d90_32 *v1;
    uint64_t v2;
    uint128_t local_28;

    v1 = (struct s_141900d90_32 *)sub_140aaaec0(a2->f0x20_32);
    if ((a2->f0xe_8 & 1) == 0) {
        if (v1 == NULL || (v1->f0xb2_8 & 8) == 0) {
            local_28 = *(uint128_t *)a2;
            v2 = sub_145414f10(*(uint32_u *)(*(uint64_u *)a1 + 156), &local_28, 0);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}
