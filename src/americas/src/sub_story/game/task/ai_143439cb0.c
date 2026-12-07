#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143439cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

uint64_t sub_143439cb0(struct s_143439cb0_0 *a1)
{
    struct s_143439cb0_32 *v1;
    struct s_143439cb0_33 *v2;
    struct s_143439cb0_34 *v3;
    struct s_141154e20_0 *v4;
    struct s_143439cb0_36 *v5, *v7;
    uint8_t v6;
    void *v8, *v9;
    uint64_t local_20;

    v1 = (struct s_143439cb0_32 *)a1->f0x10_64;
    v1->f0xa28_64 = v1->f0xa28_64 & 0xfff7ffffffffffff;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = (struct s_143439cb0_33 *)a1->f0x0_64;
    v3 = (struct s_143439cb0_34 *)sub_144fe39f0(v2->f0x9c_32);
    if (v3 != NULL) {
        v3 = (struct s_143439cb0_34 *)sub_1408a3b20(v3->f0x78_64, 516);
        if (v3 != NULL) {
            *(uint8_t *)((void *)v3 + 824) = *(uint8_t *)((void *)v3 + 824) | 8;
        }
    }
    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = 0;
        return (uint64_t)v3;
    }
    local_20 = 0;
    v3 = (struct s_143439cb0_34 *)sub_1408a52a0(v2, &local_20);
    v4 = (struct s_141154e20_0 *)local_20;
    if (((v4 != NULL) & (uint8_t)(uint64_t)v3) == 1) {
        v5 = (struct s_143439cb0_36 *)a1->f0x8_64;
        v6 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v5->f0xd0_32 << 21) >> 21));
        if (v6 <= 3) {
            switch ((uint64_t)v6) {
            case 0:
                v3 = (struct s_143439cb0_34 *)sub_141154e20(v4, v5);
                break;
            case 1:
                v3 = (struct s_143439cb0_34 *)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v4, v5);
                break;
            case 2:
                v3 = (struct s_143439cb0_34 *)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v4, v5);
                break;
            case 3:
                v3 = (struct s_143439cb0_34 *)sub_141157e30(v4, v5);
                break;
            default:
                __unreachable();
            }
            if ((uint8_t)(uint64_t)v3 != 0) {
                return (uint64_t)v3;
            }
            v7 = (struct s_143439cb0_36 *)a1->f0x8_64;
            if (v7 == NULL) {
                a1->f0x8_64 = 0;
                return (uint64_t)v3;
            }
            v8 = (void *)v7->f0x0_64;
            v3 = (struct s_143439cb0_34 *)((fn_t)*(uint64_u *)v8)(v7, 1);
            a1->f0x8_64 = 0;
            return (uint64_t)v3;
        }
        v9 = (void *)v5->f0x0_64;
    } else {
        v5 = (struct s_143439cb0_36 *)a1->f0x8_64;
        if (v5 == NULL) {
            a1->f0x8_64 = 0;
            return (uint64_t)v3;
        }
        v9 = (void *)v5->f0x0_64;
    }
    v3 = (struct s_143439cb0_34 *)((fn_t)*(uint64_u *)v9)(v5, 1);
    a1->f0x8_64 = 0;
    return (uint64_t)v3;
}
