#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a7370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t sub_1419a7370(struct class_146519440 *a1)
{
    struct s_1419a7370_32 *v1;
    uint32_t v2, v3, v8;
    uint64_t v4;
    struct s_1419a7370_33 *v5;
    struct s_1419a7370_34 *v6;
    void *v7;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = (struct s_1419a7370_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v2) == 0), 1)) {
        return 0;
    }
    if (*(float_u *)&g_14a9504bc > a1->f0xd8_f32) {
        return 0;
    }
    v3 = a1->f0x388_32;
    if (v3 != 0) {
        v4 = sub_144dc06c0(v3);
        if ((uint32_t)v4 < *(uint32_u *)&g_14a9504c0) {
            return 0;
        }
    }
    v5 = (struct s_1419a7370_33 *)sub_144fab120(v2);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1419a7370_34 *)sub_144f1f810(v5->f0x1b0_32);
    if (v6 != NULL) {
        local_28 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_28, local_38);
        v7 = (void *)v6->f0x18_64;
        v8 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        if (v7 == NULL) {
            return v8;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, local_38)   == 0) {
            return v8;
        }
    }
    return 0;
}
