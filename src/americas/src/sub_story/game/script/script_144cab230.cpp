#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cab230.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/animation/animation_143150c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671dcb0 *sub_144cab230(void)
{
    struct class_14671dcb0 *v1;

    v1 = (struct class_14671dcb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14671dcb0_vtbl *)((void *)&g_14671dcb0));
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v1->f0x10_32 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_144cab270(uint64_t a1, struct class_14671dcb0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14671dcb0_vtbl *)((void *)&g_14671dcb0));
        a2->f0x8_64 = (uint64_t)&g_146720420;
        a2->f0x10_32 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_14671dcb0 *class_14671dcb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671dcb0_vtbl *)((void *)&g_14671dcb0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
