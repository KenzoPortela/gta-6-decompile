#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140aef550.h"
#include "americas/src/sub_story/game/peds/peds_14546c720.h"
#include "americas/src/sub_story/game/peds/peds_14546c750.h"

int8_t sub_140aef550(void)
{
    uint8_t local_18[16];

    sub_14546c720(local_18, 5);
    sub_14546c750(*(uint64_u *)local_18, *(uint64_u *)&local_18[8]);
    return 1;
}
