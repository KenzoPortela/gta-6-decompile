#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554f7c0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"

int32_t sub_14554f7c0(void)
{
    uint32_t v1;

    if ((uint8_t)sub_140075140() != 0) {
        v1 = 6144;
    } else {
        v1 = 0x8000;
    }
    return v1;
}
