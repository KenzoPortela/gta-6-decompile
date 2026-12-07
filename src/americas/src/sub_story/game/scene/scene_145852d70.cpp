#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145852d70.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4efc0.h"
#include "americas/src/sub_story/game/audio/audio_14194c170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fec50 *sub_145852d70(void)
{
    struct class_1465fec50 *v1;

    v1 = (struct class_1465fec50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465fec50 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fec50 *class_1465fec50::ctor()
{
    ((struct class_1465fec10 *)((struct class_1465fec10 *)this))->ctor();
    this->vt = ((struct class_1465fec50_vtbl *)((void *)&g_1465fec50));
    this->f0x10_64 = 0x3f80000000000000;
    return this;
}
