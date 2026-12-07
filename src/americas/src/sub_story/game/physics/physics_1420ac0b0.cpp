#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ac0b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14659e650::sub_1420ac0b0(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v3;

    if (this->f0x2a_16 >= a2) {
        return;
    }
    v1 = this->f0x28_16;
    v2 = (void *)this->f0x20_64;
    v3 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    if (v1 != 0) {
        memcpy(v3, v2, (uint32_t)v1 << 3);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x2a_16 = a2;
    this->f0x20_64 = (uint64_t)v3;
    return;
}
