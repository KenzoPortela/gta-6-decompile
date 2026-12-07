#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142affe40.h"

int8_t sub_142affe40(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(VCALL(a1, 5)(a1)   + 104);
    return (v1 == 0xc4bef015) | (v1 == 0x9e68a6c0);
}
