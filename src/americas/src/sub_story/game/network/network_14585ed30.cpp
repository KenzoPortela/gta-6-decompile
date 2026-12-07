#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585ed30.h"
#include "americas/src/sub_story/game/task/ai_14172f710.h"
#include "americas/src/sub_story/game/task/ai_14172f750.h"
#include "americas/src/sub_story/game/network/network_142be8550.h"
#include "americas/src/sub_story/game/audio/audio_142be8560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633faa0 *sub_14585ed30(void)
{
    struct class_14633faa0 *v1;

    v1 = (struct class_14633faa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14633faa0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633faa0 *class_14633faa0::ctor()
{
    ((struct class_14633fa80 *)((struct class_14633fa80 *)this))->ctor();
    this->vt = ((struct class_14633faa0_vtbl *)((void *)&g_14633faa0));
    this->f0x18_64 = 0;
    return this;
}
