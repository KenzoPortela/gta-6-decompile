#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1427ecbb0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"

struct class_1462ec570 *sub_1427ecbb0(void)
{
    struct class_1462ec570 *v1;

    v1 = (struct class_1462ec570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1462ec570 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427ecbe0(uint64_t a1, struct class_1462ec570 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ec570 *)(a2))->ctor(); return;
}

struct class_1462ec570 *class_1462ec570::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ec570_vtbl *)((void *)&g_1462ec570));
    this->f0x20_32 = 0x45bb8000;
    sub_144daa2b0(((char *)((void *)this)) + 40);
    return this;
}
