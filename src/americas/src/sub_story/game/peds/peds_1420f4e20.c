#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420f4e20.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/peds/peds_14161fd80.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"

int32_t sub_1420f4e20(uint8_t a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    if (sub_1404b0330(a1) != 0) {
        v1 = (void *)sub_14161fd90();
        if (v1 != NULL) {
            return sub_14161fd80(v1, a3, a2);
        }
    }
    return 0;
}
