#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b5dd0.h"
#include "americas/src/sub_story/game/scene/scene_141bcd900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145799940.h"

struct class_1465a3228 *sub_1458b5dd0(void)
{
    struct class_1465a3228 *v1;

    v1 = (struct class_1465a3228 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1465a3228 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465a3228 *class_1465a3228::ctor()
{
    ((struct class_1465a31f8 *)((struct class_1465a31f8 *)this))->ctor();
    this->vt = ((struct class_1465a3228_vtbl *)((void *)&g_1465a3228));
    this->f0x38_64 = 0;
    return this;
}
