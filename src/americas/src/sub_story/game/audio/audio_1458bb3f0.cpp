#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bb3f0.h"
#include "americas/src/sub_story/game/scene/scene_142e7ffb0.h"
#include "americas/src/sub_story/game/scene/scene_142e7ffc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463934e0 *sub_1458bb3f0(void)
{
    struct class_1463934e0 *v1;

    v1 = (struct class_1463934e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463934e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463934e0 *class_1463934e0::ctor()
{
    this->vt = ((struct class_1463934e0_vtbl *)((void *)&g_1463934e0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0;
    this->f0x30_32 = 1;
    return this;
}
