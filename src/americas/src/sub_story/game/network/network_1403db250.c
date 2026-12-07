#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403db250.h"
#include "americas/src/sub_story/game/network/network_1400fad60.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"

uint64_t sub_1403db250(void *a1)
{
    *(uint8_t *)a1 = *(uint8_t *)&g_14765834d;
    return ((uint64_t (*)(FD_ANYARGS))sub_1403db270)(&g_14765834d, __noarg);
}
