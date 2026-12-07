#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409ef5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"

struct class_14655d110 *class_14655d110::ctor(struct s_1409ef5e0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a2->f0x8_32;
    this->f0x8_32 = v1;
    this->vt = ((struct class_14655d110_vtbl *)((void *)&g_14655d110));
    this->f0x10_8 = a2->f0x10_8;
    v2 = (void *)a2->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = *(ptr_u *)v2;
        v4 = VTCALL(v3, 1)(v2, v3, v1);
    } else {
        v4 = 0;
    }
    this->f0x18_64 = v4;
    return this;
}
