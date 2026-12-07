#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/stats/stats_14034c750.h"
#include "americas/src/sub_story/game/system/system_14048ebe0.h"
#include "americas/src/sub_story/game/scene/scene_1405399f0.h"
#include "americas/src/sub_story/game/scene/scene_145098920.h"
#include "americas/src/sub_story/game/scene/scene_145098940.h"

void sub_1401da1f0(void)
{
    sub_1401da200(0); return;
}

void sub_1401da200(uint32_t a1)
{
    struct s_1401da200_32 *v1;
    uint8_t local_11;

    v1 = *(ptr_u *)&g_1476d5bd8;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140333d10() == 0) {
        return;
    }
    if ((v1->f0x480_8 & 1) != 0) {
        sub_145098940(v1);
        v1->f0x480_8 = 0;
        sub_145098920();
        if (a1 != 0) {
            sub_140539a40();
        }
        sub_140333d30(&local_11);
        sub_140333d20(local_11);
        sub_1401da270();
    }
    return;
}

void sub_1401da270(void)
{
    uint32_t v1;

    sub_14034c770(1);
    v1 = atomic_add32((uint64_t)&g_14712b624, 0xffffffff);
    sub_14048ebe0();
    *(uint32_u *)&g_14712b620 = 0;
    return;
}
