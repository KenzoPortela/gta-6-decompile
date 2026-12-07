#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145870260.h"
#include "americas/src/sub_story/game/audio/audio_140d6a960.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633c110 *sub_145870260(void)
{
    struct class_14633c110 *v1;

    v1 = (struct class_14633c110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14633c110 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633c110 *class_14633c110::ctor()
{
    ((struct class_14633bf90 *)((struct class_14633bf90 *)this))->ctor();
    this->vt = ((struct class_14633c110_vtbl *)((void *)&g_14633c110));
    this->f0x10_8 = 0;
    return this;
}
