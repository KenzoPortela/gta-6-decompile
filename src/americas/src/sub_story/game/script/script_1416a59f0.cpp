#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a59f0.h"
#include "americas/src/sub_story/game/script/script_1416a5980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146323eb0::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_146323eb0_vtbl *)((void *)&g_146323eb0));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x28_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24); return;
    }
    return;
}
