#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c6700.h"
#include "americas/src/sub_story/game/peds/peds_142009be0.h"

int32_t sub_1406c6700(uint64_t a1)
{
    uint32_t v1;

    if ((int32_t)a1 > 82) {
        if ((uint32_t)a1 == 83) {
            return 0;
        }
        if ((uint32_t)a1 == 86) {
            return 2;
        }
    } else {
        if ((uint32_t)a1 == 18) {
            return 2;
        }
        if ((uint32_t)a1 == 35) {
            return 0;
        }
    }
    if ((uint32_t)(a1 - 65) <= 17) {
        return 0;
    }
    if ((uint32_t)(a1 - 22) > 6 && (uint32_t)a1 != 85 && (uint32_t)a1 != 48) {
        return 2;
    }
    v1 = 2 - (uint32_t)(uint8_t)sub_142009be0();
    return v1;
}
