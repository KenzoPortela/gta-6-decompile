#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141473c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140466360.h"
#include "americas/src/sub_story/game/system/system_140f9ea60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146325830 *sub_141473c30(void)
{
    struct class_146325830 *v1;

    v1 = (struct class_146325830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146325830 *)(v1))->ctor();
    }
    return v1;
}

struct class_146325830 *class_146325830::ctor()
{
    ((struct class_1463256f0 *)((struct class_1463256f0 *)this))->ctor();
    this->vt = ((struct class_146325830_vtbl *)((void *)&g_146325830));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return this;
}
