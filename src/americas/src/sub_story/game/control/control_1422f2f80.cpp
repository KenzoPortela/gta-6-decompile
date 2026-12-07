#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f2f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461adbb0 *sub_1422f2f80(void)
{
    struct class_1461adbb0 *v1;

    v1 = (struct class_1461adbb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1461adbb0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422f2fb0(uint64_t a1, struct class_1461adbb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461adbb0 *)(a2))->ctor(); return;
}

struct class_1461adbb0 *class_1461adbb0::ctor()
{
    this->vt = ((struct class_1461adbb0_vtbl *)((void *)&g_1461adbb0));
    this->f0x8_8 = 0;
    return this;
}
