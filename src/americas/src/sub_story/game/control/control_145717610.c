#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145717610.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int32_t sub_145717610(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;

    v1 = sub_144db6340(a1);
    if (v1 != 0) {
        v2 = (void *)(v1 + 1664);
        v3 = sub_1401a2a90(v2, 0xad7b8c13);
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
        if ((uint8_t)sub_1401a2a90(v2, 0x6999a47c) != 0) {
            return v4;
        }
        if ((uint8_t)sub_1401a2a90(v2, 0x40ee6817) != 0) {
            return v4;
        }
    }
    return 0;
}
