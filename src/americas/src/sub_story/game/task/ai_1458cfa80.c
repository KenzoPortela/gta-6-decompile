#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458cfa80.h"
#include "americas/src/sub_story/game/network/network_141de0d80.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"

int8_t sub_1458cfa80(void)
{
    if (*(uint64_u *)&g_147445db0 != 0) {
        return sub_1458cfaa0();
    }
    return 1;
}

int8_t sub_1458cfaa0(void)
{
    sub_1458cfab0();
    return 1;
}

void sub_1458cfab0(void)
{
    *(ptr_u *)&g_1471bfcf0 = (void *)sub_141de0d80;
    return;
}
