#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579bb10.h"
#include "americas/src/sub_story/game/script/script_143648ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647d430 *class_14647d430::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_14647d430::dtor()
{
    void *v1;

    this->vt = ((struct class_14647d430_vtbl *)((void *)&g_14647d430));
    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
