#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422d1cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619c780 *sub_1422d1cf0(void)
{
    struct class_14619c780 *v1;

    v1 = (struct class_14619c780 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14619c780 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422d1d20(uint64_t a1, struct class_14619c780 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619c780 *)(a2))->ctor(); return;
}

struct class_14619c780 *class_14619c780::ctor()
{
    this->vt = ((struct class_14619c780_vtbl *)((void *)&g_14619c780));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_16 = 260;
    return this;
}
