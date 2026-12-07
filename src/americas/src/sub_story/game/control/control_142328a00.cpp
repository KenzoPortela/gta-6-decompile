#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142328a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ba890 *sub_142328a00(void)
{
    struct class_1461ba890 *v1;

    v1 = (struct class_1461ba890 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461ba890 *)(v1))->ctor();
    }
    return v1;
}

void sub_142328a30(uint64_t a1, struct class_1461ba890 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ba890 *)(a2))->ctor(); return;
}

struct class_1461ba890 *class_1461ba890::ctor()
{
    this->vt = ((struct class_1461ba890_vtbl *)((void *)&g_1461ba890));
    this->f0x8_64 = 0;
    this->f0xd_64 = 0;
    return this;
}
