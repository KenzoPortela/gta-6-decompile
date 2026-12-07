#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d2070.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145799b00.h"
#include "americas/src/sub_story/game/text/text_1458d0110.h"

struct class_14668db60 *sub_1448d2070(void)
{
    struct class_14668db60 *v1;

    v1 = (struct class_14668db60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_14668db60 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d20a0(uint64_t a1, struct class_14668db60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668db60 *)(a2))->ctor(); return;
}

struct class_14668db60 *class_14668db60::ctor()
{
    ((struct class_14668db30 *)((struct class_14668db30 *)this))->ctor();
    this->vt = ((struct class_14668db60_vtbl *)((void *)&g_14668db60));
    this->f0x70_32 = 0x3e000000;
    this->f0x78_64 = (uint64_t)&g_146720420;
    this->f0x80_32 = 0;
    return this;
}

struct class_14668db60 *class_14668db60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668db60_vtbl *)((void *)&g_14668db60));
    ((struct class_14668db30 *)((struct class_14668db30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
