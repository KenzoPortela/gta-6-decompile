#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14194c830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462edbb0 *sub_14194c7d0(void)
{
    struct class_1462edbb0 *v1;

    v1 = (struct class_1462edbb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1462edbb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462edbb0 *class_1462edbb0::ctor()
{
    ((struct class_1462edae0 *)((struct class_1462edae0 *)this))->ctor();
    this->f0x38_64 = 0;
    this->vt = ((struct class_1462edbb0_vtbl *)((void *)&g_1462edbb0));
    return this;
}
