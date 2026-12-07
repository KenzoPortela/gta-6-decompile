#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c1ac20.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

uint64_t sub_141c1ac20(struct s_141c1ac20_0 *a1)
{
    uint64_t v1;

    sub_145402560((void *)a1 + 1288);
    sub_145402560((void *)a1 + 1432);
    sub_145402560((void *)a1 + 1456);
    sub_145402560((void *)a1 + 1480);
    sub_145402560((void *)a1 + 1336);
    sub_1401bd0b0((void *)a1 + 1360);
    sub_1401bd0b0((void *)a1 + 1384);
    sub_1401bd0b0((void *)a1 + 1408);
    sub_1401bd0b0((void *)a1 + 1528);
    sub_1401bd0b0((void *)a1 + 1552);
    sub_1401bd0b0((void *)a1 + 1576);
    sub_1401bd0b0((void *)a1 + 1600);
    v1 = sub_1401bd0b0((void *)a1 + 1624);
    a1->f0x4f8_64 = a1->f0x4f8_64 & 0xfffffffffffefdff;
    return v1;
}
