#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d488a0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/system/system_145eb2780.h"

int32_t sub_141d488a0(void)
{
    uint32_t v1;

    v1 = (uint8_t)sub_140075140() != 0 ? (uint64_t)4752 : 0x2c60;
    sub_145eb2780(v1 << 16);
    return v1;
}
