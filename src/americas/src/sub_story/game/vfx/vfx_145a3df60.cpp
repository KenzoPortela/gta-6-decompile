#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a3df60.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1590.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad5650.h"

void sub_145a3df60(uint64_t a1, struct class_14632df70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14632df70 *)(a2))->ctor(); return;
}

struct class_14632df70 *class_14632df70::ctor()
{
    ((struct class_1463258e0 *)((struct class_1463258e0 *)this))->ctor();
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->vt = ((struct class_14632df70_vtbl *)((void *)&g_14632df70));
    return this;
}
