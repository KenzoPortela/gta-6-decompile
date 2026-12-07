#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cab0f0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/animation/animation_143150e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671dd10 *sub_144cab0f0(void)
{
    struct class_14671dd10 *v1;

    v1 = (struct class_14671dd10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14671dd10_vtbl *)((void *)&g_14671dd10));
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_144cab130(uint64_t a1, struct class_14671dd10 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14671dd10_vtbl *)((void *)&g_14671dd10));
        a2->f0x8_64 = (uint64_t)&g_146720420;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_14671dd10 *class_14671dd10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671dd10_vtbl *)((void *)&g_14671dd10));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
