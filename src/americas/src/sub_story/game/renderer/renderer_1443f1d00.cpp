#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f1d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fdfe0 *sub_1443f1d00(void)
{
    struct class_1465fdfe0 *v1;

    v1 = (struct class_1465fdfe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465fdfe0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1443f1d30(uint64_t a1, struct class_1465fdfe0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fdfe0 *)(a2))->ctor(); return;
}

struct class_1465fdfe0 *class_1465fdfe0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fdfe0_vtbl *)((void *)&g_1465fdfe0));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}

struct class_1465fdfe0 *class_1465fdfe0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465fdfe0_vtbl *)((void *)&g_1465fdfe0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
