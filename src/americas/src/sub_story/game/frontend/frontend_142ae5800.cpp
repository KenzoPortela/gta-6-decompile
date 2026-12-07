#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5800.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145886140.h"

struct class_146323e10 *sub_142ae5800(void)
{
    struct class_146323e10 *v1;

    v1 = (struct class_146323e10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146323e10 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ae5830(uint64_t a1, struct class_146323e10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323e10 *)(a2))->ctor(); return;
}

struct class_146323e10 *class_146323e10::ctor()
{
    ((struct class_146323d10 *)((struct class_146323d10 *)this))->ctor();
    this->vt = ((struct class_146323e10_vtbl *)((void *)&g_146323e10));
    this->f0x18_32 = 0;
    return this;
}
