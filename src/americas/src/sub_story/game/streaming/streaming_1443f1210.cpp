#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f1210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fe580 *sub_1443f1210(void)
{
    struct class_1465fe580 *v1;

    v1 = (struct class_1465fe580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465fe580 *)(v1))->ctor();
    }
    return v1;
}

void sub_1443f1240(uint64_t a1, struct class_1465fe580 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fe580 *)(a2))->ctor(); return;
}

struct class_1465fe580 *class_1465fe580::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465fe580_vtbl *)((void *)&g_1465fe580));
    this->f0x20_8 = 0;
    this->f0x18_64 = 0x36c1f20f;
    return this;
}
