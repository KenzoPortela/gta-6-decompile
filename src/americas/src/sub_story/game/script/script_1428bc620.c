#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428bc620.h"
#include "americas/src/sub_story/game/script/script_1427de290.h"
#include "americas/src/sub_story/game/script/script_142893900.h"

int32_t sub_1428bc620(void)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint8_t v5;
    uint8_t local_1;

    local_1 = 0;
    if ((uint8_t)sub_142894140() == 0) {
        v1 = *(uint32_u *)&g_1478ccae0;
        if (v1 == 0) {
            return 0;
        }
        if (*(uint32_u *)&g_1478ccae4 == 0) {
            if (*(uint8_t *)&g_1478ccae8 != 0) {
                if ((uint8_t)sub_142894270(26, 0, &local_1) == 0) {
                    return 1;
                }
                *(uint32_u *)&g_1478ccae0 = 0;
                return 0;
            }
            v2 = (uint32_t)(v1 != 1) + 27;
            v3 = 0;
        } else {
            v2 = 29;
            v3 = *(uint32_u *)&g_14692cf14 + 1;
        }
        if ((uint8_t)sub_142894270(v2, v3, &local_1) == 0) {
            v4 = 1;
        } else {
            v5 = local_1;
            *(uint32_u *)&g_1478ccae0 = 0;
            if (v5 != 1) {
                v4 = 0;
            } else {
                v4 = (uint32_t)(*(uint32_u *)&g_1478ccae4 == 1) | 2;
            }
        }
    } else {
        *(uint32_u *)&g_14692cf14 = 0xffffffff;
        *(uint32_u *)&g_1478ccae0 = 0;
        v4 = 7;
    }
    return v4;
}
