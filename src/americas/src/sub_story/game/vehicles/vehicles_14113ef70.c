#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t sub_14113ef70(struct s_14113ef70_0 *a1, struct s_14113ef70_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;

    if (__builtin_expect(!!((a1->f0x40_8 & 1) == 0), 0)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a2->f0x40_8 & 1) == 0), 1)) {
        return v1;
    }
    v2 = sub_144fd53c0();
    v3 = a1->f0x2c_32;
    if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v3, (uint32_t)v2) <= 0x240c83ff), 1)) {
        if ((uint8_t)sub_144e3f230(v3, a2->f0x2c_32) != 0) {
            if ((uint8_t)sub_14113eff0(a1, a2) != 0) {
                return 0;
            }
            return v1;
        }
    }
    if ((uint8_t)sub_14113f040(a1, a2) != 0) {
        return v1;
    }
    return 0;
}

int8_t sub_14113eff0(struct s_14113eff0_0 *a1, struct s_14113eff0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((a1->f0x40_8 & 1) == 0 || (a2->f0x40_8 & 1) == 0 || a1->f0x0_64 != a2->f0x0_64 || a1->f0x8_32 != a2->f0x8_32 || a1->f0xc_32 != a2->f0xc_32 || a1->f0x10_32 != a2->f0x10_32 || a1->f0x14_32 != a2->f0x14_32 || a1->f0x18_32 != a2->f0x18_32) {
        v1 = 0;
    } else {
        v2 = a1->f0x1c_32;
        v1 = v2 == a2->f0x1c_32;
    }
    return v1;
}

int32_t sub_14113f040(struct s_14113f040_0 *a1, struct s_14113f040_1 *a2)
{
    if ((a1->f0x40_8 & 1) == 0 || (a2->f0x40_8 & 1) == 0) {
        return 0;
    }
    return sub_14113eff0(a2, a1);
}
