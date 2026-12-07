#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad46a0.h"
#include "americas/src/sub_story/game/system/system_1404aa530.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/network/network_140d61500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d17a0 *sub_144ad46a0(void)
{
    struct class_1466d17a0 *v1;

    v1 = (struct class_1466d17a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1466d17a0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad46d0(uint64_t a1, struct class_1466d17a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d17a0 *)(a2))->ctor_2(); return;
}

struct class_1466d17a0 *class_1466d17a0::ctor_2()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d17a0_vtbl *)((void *)&g_1466d17a0));
    this->f0x17_8 = 0;
    this->vf8();
    return this;
}

int32_t class_1466d17a0::vf8()
{
    this->f0x8_64 = 0x4000000040000000;
    this->f0x14_8 = 0;
    this->f0x10_32 = 0;
    this->f0x16_16 = 0;
    this->f0x18_8 = 0;
    return 0;
}
