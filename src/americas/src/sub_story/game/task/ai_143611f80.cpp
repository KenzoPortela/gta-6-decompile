#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143611f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146476a30 *sub_143611f80(void)
{
    struct class_146476a30 *v1;

    v1 = (struct class_146476a30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146476a30 *)(v1))->ctor();
    }
    return v1;
}

void sub_143611fb0(uint64_t a1, struct class_146476a30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146476a30 *)(a2))->ctor(); return;
}

struct class_146476a30 *class_146476a30::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146476a30_vtbl *)((void *)&g_146476a30));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    return this;
}
