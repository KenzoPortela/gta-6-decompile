#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fb670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14034bbb0.h"
#include "americas/src/sub_story/game/audio/audio_1409d5020.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_1418fb670(struct s_1418fb670_0 *a1, struct s_1418fb670_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1418fb6c0(a1->f0x14_32, a2);
        v1 = (a1->f0x10_32 < 2) & ((uint32_t)v2 != 0);
    }
    return v1;
}

int32_t sub_1418fb6c0(uint128_t a1, struct s_1409d5020_0 *a2)
{
    return sub_1409d5020(a2, a1);
}
