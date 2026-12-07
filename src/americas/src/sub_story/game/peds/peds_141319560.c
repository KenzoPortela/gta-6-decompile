#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141319560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146370.h"
#include "americas/src/sub_story/game/system/system_141319730.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/system/system_141f7ca20.h"

int32_t sub_141319560(struct class_1463c04f0 *a1)
{
    uint64_t rsi;
    struct s_140dcee40_0 *v1;
    struct s_141319560_32 *v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint8_t local_29;

    v1 = (struct s_140dcee40_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141319560_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_14149f390(v2, 0, 0);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    v5 = v2->f0x2d8_32;
    if (v5 != 0) {
        local_29 = 0;
        if ((uint8_t)sub_141319700(v1, &local_29, v5) != 0) {
            return (rsi & 0xffffffffffffff00) | local_29;
        }
        if ((uint8_t)sub_141f7ca20(v1, &local_29, v5) != 0) {
            return (rsi & 0xffffffffffffff00) | local_29;
        }
    }
    if (sub_140a09d30(v2->f0x138_64, v2->f0x140_16, 0) != 0) {
        if ((uint8_t)sub_141319640(v1, a1->f0x270_64, 0, 0xffffffff, 0, 0) != 0) {
            return v4;
        }
    }
    return 0;
}

int32_t sub_141319640(struct s_1413199d0_0 *a1, struct s_141319640_1 *a2, struct s_140300400_0 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    uint8_t local_50[40];

    if (a3 != NULL) {
        if ((uint8_t)sub_140300400(a3, 0) != 0) {
            return 0;
        }
        if (a4 - 1 > 0xfffffffd) {
            rsi = 0;
        } else {
            v1 = a6;
            v2 = a5;
            *(uint32_u *)&local_50[23] = 0;
            *(uint64_u *)&local_50[16] = 0;
            *(uint16_u *)&local_50[30] = 0;
            *(uint8_t *)&local_50[32] = 0;
            *(ptr_u *)local_50 = a3;
            *(uint64_u *)&local_50[8] = v1;
            *(uint32_u *)&local_50[36] = v2;
            *(uint32_u *)&local_50[26] = 0x1010101;
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141319730)(a1, local_50, v2)   == 0) {
                return 0;
            }
            rsi = 0;
        }
    }
    if (a2 != NULL) {
        if ((uint8_t)sub_141146370(a2->f0x48_32, 0x5191c7fe) != 0) {
            return 0;
        }
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

int8_t sub_141319700(struct s_140dcee40_0 *a1, void *a2, uint32_t a3)
{
    struct s_141319700_32 *v1;

    v1 = (struct s_141319700_32 *)sub_140dcee40(a1, a3);
    if (v1 != NULL) {
        *(uint8_t *)a2 = (v1->f0x6_8 >> 3) & 1;
    }
    return v1 != NULL;
}
