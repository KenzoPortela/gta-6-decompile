#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440899d0.h"
#include "americas/src/sub_story/game/stats/stats_141a93570.h"
#include "americas/src/sub_story/game/scene/scene_141bcd900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458a9410.h"

struct class_1465a31f8 *sub_1440899d0(void)
{
    struct class_1465a31f8 *v1;

    v1 = (struct class_1465a31f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1465a31f8 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144089a00(uint64_t a1, struct class_1465a31f8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a31f8 *)(a2))->ctor_2(); return;
}

struct class_1465a31f8 *class_1465a31f8::ctor_2()
{
    ((struct class_1465a31e8 *)((struct class_1465a31e8 *)this))->ctor_2(1);
    this->vt = ((struct class_1465a31f8_vtbl *)((void *)&g_1465a31f8));
    this->f0x30_32 = 0;
    return this;
}
