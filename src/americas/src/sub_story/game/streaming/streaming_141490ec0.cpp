#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141490ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146546908 *class_146546908::deleting_dtor(uint64_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_146546908_vtbl *)((void *)&g_146546908));
    this->f0x4c_32 = 0;
    v1 = (void *)this->f0x50_64;
    if ((uint64_t)this + 88 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x48_32 = 4;
    this->f0x50_64 = 0;
    this->f0x34_32 = 0;
    v2 = (void *)this->f0x38_64;
    if ((uint64_t)this + 64 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 4;
    this->f0x38_64 = 0;
    this->f0x14_32 = 0;
    v3 = (void *)this->f0x18_64;
    if ((uint64_t)this + 32 != (uint64_t)v3 && v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 4;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
