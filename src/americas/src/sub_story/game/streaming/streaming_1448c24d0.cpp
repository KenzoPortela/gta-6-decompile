#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c24d0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146694148 *sub_1448c24d0(void)
{
    struct class_146694148 *v1;

    v1 = (struct class_146694148 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146694148_vtbl *)((void *)&g_146694148));
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_1448c2510(uint64_t a1, struct class_146694148 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146694148_vtbl *)((void *)&g_146694148));
        a2->f0x8_64 = (uint64_t)&g_146720420;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_146694148 *class_146694148::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146694148_vtbl *)((void *)&g_146694148));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
