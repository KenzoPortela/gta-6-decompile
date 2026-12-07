#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba79e0.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14633c0b0 *sub_142ba79e0(void)
{
    struct class_14633c0b0 *v1;

    v1 = (struct class_14633c0b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14633c0b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142ba7a10(uint64_t a1, struct class_14633c0b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14633c0b0 *)(a2))->ctor(); return;
}

struct class_14633c0b0 *class_14633c0b0::ctor()
{
    ((struct class_14633bf90 *)((struct class_14633bf90 *)this))->ctor();
    this->vt = ((struct class_14633c0b0_vtbl *)((void *)&g_14633c0b0));
    this->f0x10_8 = 0;
    return this;
}

struct class_14633c0b0 *class_14633c0b0::vf3()
{
    struct class_14633c0b0 *v1;

    v1 = (struct class_14633c0b0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633c0b0_vtbl *)((void *)&g_14633c0b0));
        v1->f0x10_8 = this->f0x10_8;
    }
    return v1;
}
