#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3aa30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a17a8 *sub_141a3aa30(void)
{
    struct class_1466a17a8 *v1;

    v1 = (struct class_1466a17a8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 8);
    if (v1 != NULL) {
        ((struct class_1466a17a8 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466a17a8 *class_1466a17a8::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_1466a17a8_vtbl *)((void *)&g_1466a17a8));
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    this->f0xd8_64 = 0;
    sub_1411b3760(this);
    return this;
}
