#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196b800.h"
#include "americas/src/sub_story/game/script/script_14196b820.h"

int32_t sub_14196b800(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint8_t)sub_14196b820(a2) != 0 ? a1 : 0;
    return v1;
}
