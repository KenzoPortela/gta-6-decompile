#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145886050.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145886050(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (a1 == a2) {
        return 1;
    }
    if ((uint8_t)sub_140299090(a1) != 0) {
        if ((uint8_t)sub_140299090(a2) != 0) {
            v1 = sub_1455de0c8();
            return (uint32_t)v1 == 0;
        }
    }
    return 0;
}
