#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad45a0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b80.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d1840 *sub_144ad45a0(void)
{
    struct class_1466d1840 *v1;

    v1 = (struct class_1466d1840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1466d1840 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad45d0(uint64_t a1, struct class_1466d1840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d1840 *)(a2))->ctor_2(); return;
}

struct class_1466d1840 *class_1466d1840::ctor_2()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1840_vtbl *)((void *)&g_1466d1840));
    this->f0x43_16 = 0;
    this->f0x4c_32 = 0;
    this->vf8();
    return this;
}

int32_t class_1466d1840::vf8()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0x3f800000;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0x3f000000;
    this->f0x2c_64 = 0;
    this->f0x32_64 = 0;
    this->f0x3a_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 59) = 0;
    this->f0x4b_8 = 0;
    return 0;
}
