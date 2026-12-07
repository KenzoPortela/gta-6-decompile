#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142329010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ba700 *sub_142329010(void)
{
    struct class_1461ba700 *v1;

    v1 = (struct class_1461ba700 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461ba700 *)(v1))->ctor();
    }
    return v1;
}

void sub_142329040(uint64_t a1, struct class_1461ba700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ba700 *)(a2))->ctor(); return;
}

struct class_1461ba700 *class_1461ba700::ctor()
{
    this->vt = ((struct class_1461ba700_vtbl *)((void *)&g_1461ba700));
    this->f0x8_32 = 0;
    return this;
}
