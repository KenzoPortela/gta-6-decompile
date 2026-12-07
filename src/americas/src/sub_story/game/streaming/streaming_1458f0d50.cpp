#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0d50.h"
#include "americas/src/sub_story/game/network/network_141bc1b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0dd0.h"

void sub_1458f0d50(uint64_t a1, struct class_1463e5830 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e5830 *)(a2))->ctor(); return;
}

struct class_1463e5830 *class_1463e5830::ctor()
{
    this->vt = ((struct class_1463e5830_vtbl *)((void *)&g_1463e5830));
    this->f0x8_64 = 0x100000000;
    this->f0x10_32 = 2;
    sub_1458f0dc0(((char *)((void *)this)) + 20);
    sub_1458f0dc0(((char *)((void *)this)) + 36);
    sub_1458f0dd0(((struct s_142d039f0_0 *)(((char *)((void *)this)) + 52)));
    sub_1458f0dd0(((struct s_142d039f0_0 *)(((char *)((void *)this)) + 64)));
    *(uint128_u *)(((char *)((void *)this)) + 76) = 0;
    return this;
}
