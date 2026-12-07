#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587ce20.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_141b83490.h"

void sub_14587ce20(uint32_t a1)
{
    if (a1 != 32) {
        return;
    }
    sub_14587ce40();
    sub_14587ce60(); return;
}

void sub_14587ce40(void)
{
    *(v256_u *)&g_14a4a7a30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a4a7a20 = v256(0, 0, 0, 0);
    return;
}

uint64_t sub_14587ce60(void)
{
    sub_141b83490(0);
    sub_141b83490(1);
    sub_141b83490(2);
    sub_141b83490(3);
    sub_141b83490(4);
    sub_141b83490(5);
    sub_141b83490(6);
    sub_141b83490(7);
    sub_141b83490(8);
    sub_141b83490(9);
    sub_141b83490(10);
    sub_141b83490(11);
    sub_141b83490(12);
    sub_141b83490(13);
    sub_141b83490(14);
    return sub_141b83490(15);
}
