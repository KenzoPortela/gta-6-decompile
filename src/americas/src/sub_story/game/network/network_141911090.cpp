#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141911090.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146320110 *sub_141911090(void)
{
    struct class_146320110 *v1;

    v1 = (struct class_146320110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146320110 *)(v1))->ctor();
    }
    return v1;
}

struct class_146320110 *class_146320110::ctor()
{
    this->vt = ((struct class_146320110_vtbl *)((void *)&g_146320110));
    this->f0x8_32 = 0x42700000;
    return this;
}
