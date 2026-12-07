#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579bcf0.h"
#include "americas/src/sub_story/game/script/script_14364ac00.h"
#include "americas/src/sub_story/game/script/script_14364ad40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483710 *class_146483710::deleting_dtor(uint32_t a2)
{
    ((struct class_14647d130 *)((struct class_14647d130 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_14647d130::dtor()
{
    void *v1;

    this->vt = ((struct class_14647d130_vtbl *)((void *)&g_14647d130));
    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
