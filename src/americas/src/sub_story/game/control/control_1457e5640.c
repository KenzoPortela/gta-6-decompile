#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1457e5640.h"
#include "americas/src/sub_story/game/control/control_1417f8560.h"
#include "americas/src/sub_story/game/script/script_141969860.h"

int8_t sub_1457e5640(struct class_14658f190 *a1)
{
    uint8_t v1;
    uint8_t local_11;

    sub_141969860(&local_11, (void *)a1 + 32);
    v1 = local_11;
    a1->f0x30_8 = v1;
    return sub_1457e5670(v1);
}

int8_t sub_1457e5670(uint8_t a1)
{
    return (a1 & 1) == 0;
}
