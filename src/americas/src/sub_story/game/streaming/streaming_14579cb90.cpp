#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579cb90.h"
#include "americas/src/sub_story/game/streaming/streaming_1442f6fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ca4e0 *class_1465ca4e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1465ca4e0::dtor()
{
    void *v1;

    this->vt = ((struct class_1465ca4e0_vtbl *)((void *)&g_1465ca4e0));
    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
