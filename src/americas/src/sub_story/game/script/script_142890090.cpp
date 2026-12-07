#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142890090.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_142890050.h"
#include "americas/src/sub_story/game/script/script_142890130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fab80 *class_1462fab80::ctor()
{
    this->vt = (void *)&g_1462fab80;
    this->f0x8_32 = 0;
    *(uint128_u *)((void *)this + 16) = 0;
    return this;
}

struct class_1462fab80 *class_1462fab80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 32);
    }
    return this;
}

struct class_14659e650 *class_1462fab80__vf8(void)
{
    return *(ptr_u *)&g_14692f180;
}

void class_1462fab80::dtor()
{
    uint64_t v1;

    this->vt = (void *)&g_1462fab80;
    sub_142890130((void *)this + 16);
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    return;
}
