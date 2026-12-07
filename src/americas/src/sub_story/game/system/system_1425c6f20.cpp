#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c6f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462023f0 *sub_1425c6f20(void)
{
    struct class_1462023f0 *v1;

    v1 = (struct class_1462023f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1462023f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1425c6f50(uint64_t a1, struct class_1462023f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462023f0 *)(a2))->ctor(); return;
}

struct class_1462023f0 *class_1462023f0::ctor()
{
    this->vt = ((struct class_1462023f0_vtbl *)((void *)&g_1462023f0));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
