#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430110a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141122610.h"
#include "americas/src/sub_story/game/network/network_1417b3740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b8d10 *sub_1430110a0(void)
{
    struct class_1463b8d10 *v1;

    v1 = (struct class_1463b8d10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1463b8d10 *)(v1))->ctor();
    }
    return v1;
}

void sub_1430110d0(uint64_t a1, struct class_1463b8d10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463b8d10 *)(a2))->ctor(); return;
}

struct class_1463b8d10 *class_1463b8d10::ctor()
{
    this->vt = ((struct class_1463b8d10_vtbl *)((void *)&g_1463b8d10));
    ((struct class_1463b7150 *)((struct class_1463b7150 *)((uint64_t)this + 8)))->ctor();
    ((struct class_1463b7150 *)((struct class_1463b7150 *)((uint64_t)this + 24)))->ctor();
    ((struct class_1463b7150 *)((struct class_1463b7150 *)((uint64_t)this + 40)))->ctor();
    ((struct class_1463b7150 *)((struct class_1463b7150 *)((uint64_t)this + 56)))->ctor();
    ((struct class_1463b7150 *)((struct class_1463b7150 *)((uint64_t)this + 72)))->ctor();
    ((struct class_1463b7150 *)((struct class_1463b7150 *)((uint64_t)this + 88)))->ctor();
    ((struct class_1463b7150 *)((struct class_1463b7150 *)((uint64_t)this + 104)))->ctor();
    return this;
}

struct class_1463b8d10 *class_1463b8d10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463b8d10_vtbl *)((void *)&g_1463b8d10));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
