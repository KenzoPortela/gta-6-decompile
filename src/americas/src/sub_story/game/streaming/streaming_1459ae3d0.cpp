#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae3d0.h"
#include "americas/src/sub_story/game/audio/audio_1442be780.h"
#include "americas/src/sub_story/game/audio/audio_1442be940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14585eba0.h"

struct class_1465ce7f0 *sub_1459ae3d0(void)
{
    struct class_1465ce7f0 *v1;

    v1 = (struct class_1465ce7f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465ce7f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ce7f0 *class_1465ce7f0::ctor()
{
    ((struct class_1465ce7d0 *)((struct class_1465ce7d0 *)this))->ctor();
    this->vt = ((struct class_1465ce7f0_vtbl *)((void *)&g_1465ce7f0));
    this->f0x28_64 = 0x412000003f800000;
    return this;
}
