#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144308350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c9510 *sub_144308350(void)
{
    struct class_1465c9510 *v1;

    v1 = (struct class_1465c9510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c9510 *)(v1))->ctor();
    }
    return v1;
}

void sub_144308380(uint64_t a1, struct class_1465c9510 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9510 *)(a2))->ctor(); return;
}

struct class_1465c9510 *class_1465c9510::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9510_vtbl *)((void *)&g_1465c9510));
    this->f0x10_64 = 0x817d421fda95df31;
    return this;
}
