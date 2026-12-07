#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1435fab60.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_1435fac00.h"
#include "americas/src/sub_story/game/vfx/vfx_1435fac20.h"
#include "americas/src/sub_story/game/renderer/renderer_1435fac40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/task/ai_14525b590.h"

struct class_146472b60 *sub_1435fab60(void)
{
    struct class_146472b60 *v1;

    v1 = (struct class_146472b60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_146472b60 *)(v1))->ctor();
    }
    return v1;
}

void sub_1435fab90(uint64_t a1, struct class_146472b60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472b60 *)(a2))->ctor(); return;
}

struct class_146472b60 *class_146472b60::ctor()
{
    this->vt = ((struct class_146472b60_vtbl *)((void *)&g_146472b60));
    ((struct class_146472980 *)((struct class_146472980 *)((uint64_t)this + 8)))->ctor();
    ((struct class_1464729a0 *)((struct class_1464729a0 *)((uint64_t)this + 24)))->ctor();
    ((struct class_1464729c0 *)((struct class_1464729c0 *)((uint64_t)this + 40)))->ctor_2();
    ((struct class_1464729e0 *)((struct class_1464729e0 *)((uint64_t)this + 56)))->ctor();
    ((struct class_146472a00 *)((struct class_146472a00 *)((uint64_t)this + 72)))->ctor_2();
    ((struct class_146472a60 *)((struct class_146472a60 *)((uint64_t)this + 88)))->ctor();
    ((struct class_146472a80 *)((struct class_146472a80 *)((uint64_t)this + 104)))->ctor();
    return this;
}
