#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141477510.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_1409ef5e0.h"

struct class_14655d110 *class_14655d110::ctor_3(uint8_t a2, void *a3)
{
    void *v1;
    uint64_t v2;

    this->f0x8_32 = 0;
    this->vt = ((struct class_14655d110_vtbl *)((void *)&g_14655d110));
    this->f0x10_8 = a2;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = *(ptr_u *)a3;
        v2 = VTCALL(v1, 1)(a3, v1, a3, &g_14655d110);
    } else {
        v2 = 0;
    }
    this->f0x18_64 = v2;
    return this;
}
