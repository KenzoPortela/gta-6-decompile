#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad20a0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d2110 *sub_144ad20a0(void)
{
    struct class_1466d2110 *v1;

    v1 = (struct class_1466d2110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1466d2110 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ad20d0(uint64_t a1, struct class_1466d2110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d2110 *)(a2))->ctor(); return;
}

struct class_1466d2110 *class_1466d2110::ctor()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d2110_vtbl *)((void *)&g_1466d2110));
    this->f0x8_64 = 0;
    this->vf8();
    return this;
}

uint64_t class_1466d2110::vf8()
{
    sub_140c1b970(((char *)((void *)this)) + 8, 0);
    this->f0x10_64 = 0x3f80000000000000;
    return 0x3f80000000000000;
}
