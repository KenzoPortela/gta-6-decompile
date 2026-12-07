#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bc050.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146694560 *sub_1448bc050(void)
{
    struct class_146694560 *v1;

    v1 = (struct class_146694560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146694560_vtbl *)((void *)&g_146694560));
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_1448bc090(uint64_t a1, struct class_146694560 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146694560_vtbl *)((void *)&g_146694560));
        a2->f0x8_64 = (uint64_t)&g_146720420;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_146694560 *class_146694560::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146694560_vtbl *)((void *)&g_146694560));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
