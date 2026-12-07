#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dba5f0.h"
#include "americas/src/sub_story/game/network/network_145972bb0.h"
#include "americas/src/sub_story/game/network/network_145efdbe0.h"

int32_t sub_143dba5f0(void)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint8_t *)&g_14984561c == 1), 0)) {
        v2 = sub_145972bb0();
        if ((uint8_t)sub_145efdbe0((uint32_t)v2) == 0) {
            __trap("bp");
        }
    }
    return v1;
}
