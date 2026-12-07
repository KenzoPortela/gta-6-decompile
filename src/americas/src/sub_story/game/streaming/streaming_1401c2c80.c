#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2c80.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c71a0.h"
#include "americas/src/sub_story/game/network/network_145086270.h"
#include "americas/src/sub_story/game/network/network_1450862d0.h"

int8_t sub_1401c2c80(struct s_145086270_0 *a1, struct s_1401c2c80_1 *a2)
{
    if (a2->f0xa00_64 != 0) {
        sub_1401c2cc0(a1, a2);
    } else {
        sub_1401c2cb0(a1, a2);
    }
    return 1;
}

void sub_1401c2cb0(struct s_145086270_0 *a1, struct s_1401c3760_3 *a2)
{
    sub_145086270(a1, a2); return;
}

void sub_1401c2cc0(struct s_1450862d0_0 *a1, struct s_1401c71a0_3 *a2)
{
    sub_1450862d0(a1, a2); return;
}
