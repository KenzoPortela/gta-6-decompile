#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f4a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1436c3f40.h"

int32_t sub_1444f4a00(struct s_1436c4110_0 *a1, struct s_1436c4110_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_9[1];
    uint64_t local_8;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if (a3 == 3) {
        return sub_1436c4110(a1, a2);
    }
    if (a3 == 2) {
        return sub_1436c41a0(a1, a2);
    }
    if (a3 != 1) {
        v1 = 0;
    } else {
        local_8 = 0;
        v1 = sub_1436c4310(a1, a2, local_9, &local_8);
    }
    return v1;
}
