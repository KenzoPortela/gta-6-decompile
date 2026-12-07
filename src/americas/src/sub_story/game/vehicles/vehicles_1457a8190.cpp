#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8190.h"
#include "americas/src/sub_story/game/physics/physics_1416ab650.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/physics/physics_1448b83a0.h"
#include "americas/src/sub_story/game/text/text_144ca7a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671dfa8 *class_14671dfa8::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14671dfa8;
    this->f0x38_64 = (uint64_t)&g_14671def8;
    sub_1416ab650((void *)this + 64);
    this->f0x20_64 = (uint64_t)&g_14671def8;
    sub_1416ab650((void *)this + 40);
    this->f0x8_64 = (uint64_t)&g_14671def8;
    sub_1416ab650((void *)this + 16);
    if (a2 != 0) {
        sub_144d9c130(this, 80);
    }
    return this;
}
