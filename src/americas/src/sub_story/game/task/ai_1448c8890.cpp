#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448c8890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146690298 *sub_1448c8890(void)
{
    struct class_146690298 *v1;

    v1 = (struct class_146690298 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146690298 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c88c0(uint64_t a1, struct class_146690298 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690298 *)(a2))->ctor(); return;
}

struct class_146690298 *class_146690298::ctor()
{
    this->vt = ((struct class_146690298_vtbl *)((void *)&g_146690298));
    this->f0x8_8 = 0;
    return this;
}
