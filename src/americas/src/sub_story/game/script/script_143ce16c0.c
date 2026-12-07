#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143ce16c0.h"
#include "americas/src/sub_story/game/script/script_14154c980.h"
#include "americas/src/sub_story/game/script/script_14154c9a0.h"
#include "americas/src/sub_story/game/script/SignOut.h"

int32_t sub_143ce16c0(uint32_t a1)
{
    if ((uint8_t)sub_14154c980() == 0) {
        return 0;
    }
    return sub_142930260(*(uint64_u *)sub_14154c9a0(), a1);
}
