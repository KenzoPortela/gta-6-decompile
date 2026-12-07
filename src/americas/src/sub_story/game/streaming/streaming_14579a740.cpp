#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579a740.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141829f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146384d20 *class_146384d20::deleting_dtor(uint32_t a2)
{
    ((struct class_146384d00 *)((struct class_146384d00 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_146384d00::dtor()
{
    void *v1;

    this->vt = ((struct class_146384d00_vtbl *)((void *)&g_146384d00));
    v1 = (void *)this->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
