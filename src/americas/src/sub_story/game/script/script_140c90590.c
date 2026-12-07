#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c90590.h"

int32_t sub_140c90590(void *a1)
{
    return sub_140c905a0(a1);
}

int32_t sub_140c905a0(void *a1)
{
    uint32_t v1;

    v1 = (uint32_t)(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1)   < 2) << 1;
    return v1;
}
