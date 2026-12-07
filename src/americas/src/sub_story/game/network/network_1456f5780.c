#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456f5780.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

int32_t sub_1456f5780(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1 & 0xfffffffffffffff0;
    if ((uint8_t)sub_144ed25d0(*(uint32_u *)(v1 + 156)) != 0) {
        v2 = 2;
    } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
