#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145eff280.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671a208 *class_14671a208::ctor(struct class_14671a208 *a2)
{
    void *v1, *v3, *v5;
    uint32_t v2;
    uint64_t v4;

    this->f0x8_32 = a2->f0x8_32;
    this->vt = ((struct class_14671a208_vtbl *)((void *)&g_14671a208));
    v1 = ((char *)((void *)this)) + 32;
    this->f0x18_64 = (uint64_t)v1;
    this->f0x10_64 = 1;
    v2 = a2->f0x14_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return this;
    }
    v3 = (void *)a2->f0x18_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    if (v2 != 1) {
        v5 = (void *)sub_144d9c140(8, v4);
        if (v5 == NULL) {
            v5 = v1;
        }
        this->f0x18_64 = (uint64_t)v5;
        this->f0x10_32 = v2;
        v1 = v5;
    }
    memcpy(v1, v3, v4);
    this->f0x14_32 = v2;
    return this;
}
