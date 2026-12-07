#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca4040.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144ca3690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459158a0.h"

struct class_14671d550 *sub_144ca4040(void)
{
    struct class_14671d550 *v1;

    v1 = (struct class_14671d550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_14671d550 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca4070(uint64_t a1, struct class_14671d550 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671d550 *)(a2))->ctor(); return;
}

struct class_14671d550 *class_14671d550::ctor()
{
    ((struct class_14671d490 *)((struct class_14671d490 *)this))->ctor();
    this->vt = ((struct class_14671d550_vtbl *)((void *)&g_14671d550));
    this->f0x30_64 = (uint64_t)&g_146720420;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    return this;
}

struct class_14671d550 *class_14671d550::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671d550_vtbl *)((void *)&g_14671d550));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
