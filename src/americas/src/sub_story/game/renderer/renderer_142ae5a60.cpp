#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae5a60.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145886140.h"

struct class_146323d70 *sub_142ae5a60(void)
{
    struct class_146323d70 *v1;

    v1 = (struct class_146323d70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146323d70 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ae5a90(uint64_t a1, struct class_146323d70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323d70 *)(a2))->ctor(); return;
}

struct class_146323d70 *class_146323d70::ctor()
{
    ((struct class_146323d10 *)((struct class_146323d10 *)this))->ctor();
    this->vt = ((struct class_146323d70_vtbl *)((void *)&g_146323d70));
    this->f0x18_32 = 0;
    return this;
}
