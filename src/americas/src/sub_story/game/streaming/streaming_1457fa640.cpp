#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457fa640.h"
#include "americas/src/sub_story/game/audio/audio_142251820.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1457fa690.h"

struct class_146196260 *sub_1457fa640(void)
{
    struct class_146196260 *v1;

    v1 = (struct class_146196260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146196260 *)(v1))->ctor();
    }
    return v1;
}

struct class_146196260 *class_146196260::ctor()
{
    ((struct class_1461961a0 *)((struct class_1461961a0 *)this))->ctor();
    this->vt = ((struct class_146196260_vtbl *)((void *)&g_146196260));
    return this;
}
