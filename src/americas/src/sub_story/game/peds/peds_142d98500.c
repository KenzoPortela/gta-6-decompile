#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d98500.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141075a60.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

uint64_t sub_142d98500(struct s_142d98500_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x10c_32;
    v2 = sub_140006170(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if ((uint8_t)sub_140006170(a1->f0x108_32) != 0) {
        v2 = sub_140006170(a1->f0x104_32);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v2 = sub_142d98570(v1);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v2 = sub_140006170(a1->f0x110_32);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
    }
    return sub_14121c480(a1, 1);
}

int8_t sub_142d98570(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_142d98590(a1) > 9999;
    return v1;
}

int32_t sub_142d98590(uint32_t a1)
{
    uint64_t v1;

    if ((uint8_t)sub_140006170(a1) == 0) {
        return 0;
    }
    v1 = sub_144fd53c0();
    return sub_144dc06d0(a1, (uint32_t)v1);
}

uint64_t sub_142d985c0(struct s_142d985c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x110_32;
    v2 = sub_140006170(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if ((uint8_t)sub_140006170(a1->f0x104_32) != 0) {
        if ((uint8_t)sub_142d98570(a1->f0x10c_32) == 0) {
            v2 = sub_142d98630(a1->f0x108_32, v1);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
        }
    }
    return sub_141075a60(a1, 1);
}

int8_t sub_142d98630(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140006170(a1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_142d98590(a2);
        v1 = (uint32_t)v2 > 9999;
    }
    return v1;
}

int8_t sub_142d98660(struct s_142d98660_0 *a1)
{
    sub_142d985c0(a1);
    sub_142d98500(a1);
    if ((uint8_t)sub_140006170(a1->f0x10c_32) == 0) {
        return sub_140006170(a1->f0x110_32);
    }
    return 1;
}
