#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2570.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146691ee8 *sub_1448c2570(void)
{
    struct class_146691ee8 *v1;

    v1 = (struct class_146691ee8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146691ee8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c25a0(uint64_t a1, struct class_146691ee8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691ee8 *)(a2))->ctor(); return;
}

struct class_146691ee8 *class_146691ee8::ctor()
{
    this->vt = ((struct class_146691ee8_vtbl *)((void *)&g_146691ee8));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_8 = 0;
    return this;
}

struct class_146691ee8 *class_146691ee8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146691ee8_vtbl *)((void *)&g_146691ee8));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
