#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a127b0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7900.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145a127b0(uint64_t a1, struct class_146690700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690700 *)(a2))->ctor(); return;
}

struct class_146690700 *class_146690700::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146690700_vtbl *)((void *)&g_146690700));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    return this;
}
