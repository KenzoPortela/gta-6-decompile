#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad1fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a620.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/scene/scene_1415553e0.h"
#include "americas/src/sub_story/game/audio/audio_144ad2030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d21b0 *sub_144ad1fc0(void)
{
    struct class_1466d21b0 *v1;

    v1 = (struct class_1466d21b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1466d21b0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad1ff0(uint64_t a1, struct class_1466d21b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d21b0 *)(a2))->ctor_2(); return;
}

struct class_1466d21b0 *class_1466d21b0::ctor_2()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d21b0_vtbl *)((void *)&g_1466d21b0));
    this->f0x8_64 = 0;
    sub_144ad2030(((struct class_1466d1700 *)(this)));
    return this;
}
