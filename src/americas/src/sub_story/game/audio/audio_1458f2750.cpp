#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f2750.h"
#include "americas/src/sub_story/game/scene/scene_14159d980.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/audio/audio_142f169a0.h"
#include "americas/src/sub_story/game/audio/EarlyResetTrackingActivation.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639c5e0 *sub_1458f2750(void)
{
    struct class_14639c5e0 *v1;

    v1 = (struct class_14639c5e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14639c5e0 *)(v1))->ctor_2();
    }
    return v1;
}

struct class_14639c5e0 *class_14639c5e0::ctor_2()
{
    ((struct class_14639b640 *)((struct class_14639b640 *)this))->ctor();
    this->vt = ((struct class_14639c5e0_vtbl *)((void *)&g_14639c5e0));
    this->f0x10_64 = 0;
    return this;
}
