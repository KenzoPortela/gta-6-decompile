#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14277c760.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_14277c740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ea350 *class_1462ea350::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1462ea350__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14690d5c0));
}

void class_1462ea350::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1462ea350_vtbl *)((void *)&g_1462ea350));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x8_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
