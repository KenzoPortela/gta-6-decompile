#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c3480.h"
#include "americas/src/sub_story/game/text/text_14042ab30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_146690ec0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea2e0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6420 + 104));
        *(uint64_u *)&g_149fea2e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
