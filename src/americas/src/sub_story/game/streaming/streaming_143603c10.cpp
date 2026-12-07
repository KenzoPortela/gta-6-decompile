#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143603c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146478690 *sub_143603c10(void)
{
    struct class_146478690 *v1;

    v1 = (struct class_146478690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146478690 *)(v1))->ctor();
    }
    return v1;
}

void sub_143603c40(uint64_t a1, struct class_146478690 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146478690 *)(a2))->ctor(); return;
}

struct class_146478690 *class_146478690::ctor()
{
    this->vt = ((struct class_146478690_vtbl *)((void *)&g_146478690));
    this->f0x8_8 = 1;
    return this;
}
