#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ca63e0.h"
#include "americas/src/sub_story/game/task/ai_1405e5d30.h"
#include "americas/src/sub_story/game/animation/animation_1405e5e90.h"
#include "americas/src/sub_story/game/audio/audio_140633110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671e0e0 *sub_144ca63e0(void)
{
    struct class_14671e0e0 *v1;

    v1 = (struct class_14671e0e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14671e0e0_vtbl *)((void *)&g_14671e0e0));
        ((struct class_14671c9d0 *)((struct class_14671c9d0 *)((uint64_t)v1 + 16)))->ctor();
    }
    return v1;
}

void sub_144ca6420(uint64_t a1, struct class_14671e0e0 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_14671e0e0_vtbl *)((void *)&g_14671e0e0));
    v1 = ((char *)((void *)a2)) + 16;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)v1))->ctor(); return;
}

uint64_t class_14671c9d0__vf1_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb8e8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de5888 + 104));
        *(uint64_u *)&g_14abbb8e8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671e0e0 *class_14671e0e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671e0e0_vtbl *)((void *)&g_14671e0e0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
