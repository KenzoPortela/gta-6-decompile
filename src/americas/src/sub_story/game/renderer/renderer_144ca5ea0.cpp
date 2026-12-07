#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671cfa8 *sub_144ca5ea0(void)
{
    struct class_14671cfa8 *v1;

    v1 = (struct class_14671cfa8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671cfa8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca5ed0(uint64_t a1, struct class_14671cfa8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cfa8 *)(a2))->ctor(); return;
}

struct class_14671cfa8 *class_14671cfa8::ctor()
{
    ((struct class_14671cf78 *)((struct class_14671cf78 *)this))->ctor();
    this->vt = ((struct class_14671cfa8_vtbl *)((void *)&g_14671cfa8));
    this->f0x18_32 = 0;
    return this;
}
