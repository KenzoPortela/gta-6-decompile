#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca59f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca58c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d130 *sub_144ca59f0(void)
{
    struct class_14671d130 *v1;

    v1 = (struct class_14671d130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671d130 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca5a20(uint64_t a1, struct class_14671d130 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671d130 *)(a2))->ctor(); return;
}

struct class_14671d130 *class_14671d130::ctor()
{
    ((struct class_14671d120 *)((struct class_14671d120 *)this))->ctor();
    this->vt = ((struct class_14671d130_vtbl *)((void *)&g_14671d130));
    this->f0x10_32 = 0;
    return this;
}
