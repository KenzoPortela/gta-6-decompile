#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d34c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459c9e40.h"

struct class_14668d130 *sub_1448d34c0(void)
{
    struct class_14668d130 *v1;

    v1 = (struct class_14668d130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14668d130 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d34f0(uint64_t a1, struct class_14668d130 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668d130 *)(a2))->ctor(); return;
}

struct class_14668d130 *class_14668d130::ctor()
{
    ((struct class_14668d0a0 *)((struct class_14668d0a0 *)this))->ctor();
    this->vt = ((struct class_14668d130_vtbl *)((void *)&g_14668d130));
    this->f0x50_32 = 0;
    this->f0x54_8 = 0;
    return this;
}
