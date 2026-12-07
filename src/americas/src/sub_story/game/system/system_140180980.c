#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140180980.h"
#include "americas/src/sub_story/game/peds/peds_140424630.h"
#include "americas/src/sub_story/game/frontend/frontend_14104e980.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16df0.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"

int8_t sub_140180980(struct s_140180980_0 *a1)
{
    uint64_t v1, v2, v3, v5;
    uint8_t v4;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    if (a1->f0x6f0_32 != 2) {
        if ((uint8_t)sub_140180a00(v1) != 0) {
            if ((uint8_t)sub_144f16df0(*(uint32_u *)(v2 + 156)) == 0) {
                return 0;
            }
        }
    }
    v3 = sub_140180a30(v1, a1->f0x688_32);
    if ((uint8_t)v3 != 0) {
        return 0;
    }
    v4 = *(uint8_t *)(v2 + 250) - 7;
    if (v4 < 2) {
        v5 = sub_140424630(*(uint32_u *)(v2 + 156));
        if ((uint8_t)v5 == 0) {
            return 0;
        }
    } else {
        v5 = (v3 & 0xffffffffffffff00) | v4;
    }
    return 1;
}

int8_t sub_140180a00(uint64_t a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(sub_144db6340(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) + 1714) & 0x10) >> 4;
    return v1;
}

int32_t sub_140180a30(uint64_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144fe33d0(v2) == 0) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (a2 == 7) {
            return v3;
        }
        if ((uint8_t)sub_14104e980(v2, *(uint8_t *)(v1 + 250)) != 0) {
            return v3;
        }
    }
    return 0;
}
