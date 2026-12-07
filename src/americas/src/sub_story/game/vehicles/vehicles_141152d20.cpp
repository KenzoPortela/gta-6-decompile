#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152de0.h"
#include "americas/src/sub_story/game/renderer/renderer_141152fa0.h"

void sub_141152d20(uint64_t a1, struct class_1463b8cc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463b8cc0 *)(a2))->ctor(); return;
}

struct class_1463b8cc0 *class_1463b8cc0::ctor()
{
    ((struct class_1463b8128 *)((struct class_1463b8128 *)this))->ctor();
    this->vt = ((struct class_1463b8cc0_vtbl *)((void *)&g_1463b8cc0));
    sub_141152de0(((char *)((void *)this)) + 200);
    sub_141152de0(((char *)((void *)this)) + 464);
    sub_141152de0(((char *)((void *)this)) + 728);
    sub_141152de0(((char *)((void *)this)) + 992);
    sub_141152de0(((char *)((void *)this)) + 1256);
    sub_141152de0(((char *)((void *)this)) + 1520);
    sub_141152de0(((char *)((void *)this)) + 1784);
    sub_141152de0(((char *)((void *)this)) + 2048);
    sub_141152de0(((char *)((void *)this)) + 2312);
    sub_141152de0(((char *)((void *)this)) + 2576);
    this->f0xb18_32 = 0;
    return this;
}
