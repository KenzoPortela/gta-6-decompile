#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140518c70.h"
#include "americas/src/sub_story/game/system/system_140518ca0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"

int32_t sub_140518c70(void)
{
    if ((uint8_t)sub_140518ca0() == 0) {
        return 0;
    }
    return sub_1452e9060(46);
}
