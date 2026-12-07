#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2620.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146691ed8 *sub_1448c2620(void)
{
    struct class_146691ed8 *v1;

    v1 = (struct class_146691ed8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146691ed8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c2650(uint64_t a1, struct class_146691ed8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691ed8 *)(a2))->ctor(); return;
}

struct class_146691ed8 *class_146691ed8::ctor()
{
    this->vt = ((struct class_146691ed8_vtbl *)((void *)&g_146691ed8));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->f0x18_64 = (uint64_t)&g_146720420;
    this->f0x20_32 = 0;
    this->f0x28_64 = (uint64_t)&g_146720420;
    this->f0x30_32 = 0;
    this->f0x38_32 = 0;
    return this;
}

struct class_146691ed8 *class_146691ed8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146691ed8_vtbl *)((void *)&g_146691ed8));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
