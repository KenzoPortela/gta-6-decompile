#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d32f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b0a0.h"
#include "americas/src/sub_story/game/control/control_14224cef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619a5a0 *sub_1459d32f0(void)
{
    struct class_14619a5a0 *v1;

    v1 = (struct class_14619a5a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14619a5a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619a5a0 *class_14619a5a0::ctor()
{
    ((struct class_146196cb0 *)((struct class_146196cb0 *)this))->ctor(0);
    this->vt = ((struct class_14619a5a0_vtbl *)((void *)&g_14619a5a0));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    return this;
}
