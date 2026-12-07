#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d5ae0.h"
#include "americas/src/sub_story/game/network/network_1452d5b10.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"

uint64_t sub_1452d5ae0(uint64_t a1, uint32_t a2)
{
    if (__builtin_expect(!!((uint8_t)sub_1452d5b10(a1, a2) != 0), 0)) {
        return sub_1452d5b70(a1, a2);
    }
    return 0;
}
