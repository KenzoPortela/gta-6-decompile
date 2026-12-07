#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432ebc00.h"

void sub_1432ebc00(void *a1, void *a2)
{
    *(uint64_u *)a2 = *(uint64_u *)(sub_1432ebc20(a1) + 16);
    return;
}

void *sub_1432ebc20(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x457cda12)   != 0 ? a1 : NULL;
}

void *sub_1432ebc50(void *a1)
{
    return (void *)(sub_1432ebc20(a1) + 24);
}
