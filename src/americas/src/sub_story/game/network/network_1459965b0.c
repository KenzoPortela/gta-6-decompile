#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459965b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99500.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99520.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99540.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99690.h"
#include "americas/src/sub_story/game/streaming/streaming_141c996b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c996d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99740.h"
#include "americas/src/sub_story/game/system/system_1421b5e30.h"

uint64_t sub_1459965b0(void)
{
    sub_141c99690(2);
    sub_145996610();
    sub_141c99740();
    sub_141c996b0();
    sub_141c996d0();
    sub_141c99520();
    return sub_1459965f0(&g_1471275c0);
}

uint64_t sub_1459965f0(struct s_141c99540_0 *a1)
{
    uint64_t v1;

    v1 = sub_141c99500();
    return sub_141c99540(a1, (uint8_t)v1);
}

void sub_145996610(void)
{
    struct class_146194cc0 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v1->vt->vf26(v1); return;
}
