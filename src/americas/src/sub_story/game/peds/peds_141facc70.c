#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141facc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_141facc70(struct class_1462f94e0 *a1)
{
    uint64_t rsi;
    struct s_141facc70_32 *v1, *v3, *v5, *v7;
    uint32_t v2, v4, v6, v8, v9;
    struct s_141facc70_33 *v10;
    struct s_141facc70_34 *v11;
    struct s_141facc70_36 *v12;
    struct s_141facc70_37 *v13;
    struct s_141facc70_35 *v14;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_141facc70_32 *)a1->f0x108_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    local_28 = *(uint128_t *)((void *)v1 + 112);
    if ((uint8_t)sub_144f68bd0(&local_28, v2, 5) != 0) {
        return 0;
    }
    v3 = (struct s_141facc70_32 *)a1->f0x108_64;
    v4 = v3->f0x9c_32;
    local_38 = *(uint128_t *)((void *)v3 + 112);
    if ((uint8_t)sub_144f68bd0(&local_38, v4, 47) != 0) {
        return 0;
    }
    v5 = (struct s_141facc70_32 *)a1->f0x108_64;
    v6 = v5->f0x9c_32;
    local_48 = *(uint128_t *)((void *)v5 + 112);
    if ((uint8_t)sub_144f68bd0(&local_48, v6, 22) != 0) {
        return 0;
    }
    v7 = (struct s_141facc70_32 *)a1->f0x108_64;
    v8 = (rsi & 0xffffffffffffff00) | 1;
    if (v7 == NULL || (~v7->f0xa4_32 & 0x7ffe) == 0) {
        return v8;
    }
    v9 = v7->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v9, v9 >> 16) == 0) {
        return v8;
    }
    if ((uint8_t)sub_140b082a0(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
        return v8;
    }
    v10 = (struct s_141facc70_33 *)sub_1450e1520(*(uint32_u *)(a1->f0x108_64 + 156));
    if (v10 != NULL) {
        v11 = (struct s_141facc70_34 *)v10->f0x88_64;
        if (v11 != NULL) {
            v12 = (struct s_141facc70_36 *)v11->f0x20_64;
            if (v12 != NULL) {
                v13 = (struct s_141facc70_37 *)v12->f0x28_64;
                if (v13 != NULL && *(int8_t *)(v13->f0x10_64 + 849) > -1) {
                    return v8;
                }
            }
        }
    }
    v14 = *(ptr_u *)&g_14ab769a0;
    if (v14 != NULL) {
        if ((uint8_t)sub_140083270(v14->f0x18c_32) != 0) {
            return v8;
        }
    }
    return 0;
}
