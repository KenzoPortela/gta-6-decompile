#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134d410.h"
#include "americas/src/sub_story/game/peds/peds_140fd2cb0.h"
#include "americas/src/sub_story/game/peds/peds_140fd2d60.h"
#include "americas/src/sub_story/game/scene/scene_141011b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146395230 *sub_14134d410(void)
{
    struct class_146395230 *v1;

    v1 = (struct class_146395230 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146395230 *)(v1))->ctor();
    }
    return v1;
}

struct class_146395230 *class_146395230::ctor()
{
    ((struct class_1463951a0 *)((struct class_1463951a0 *)this))->ctor(2);
    this->vt = ((struct class_146395230_vtbl *)((void *)&g_146395230));
    this->f0x18_32 = 0;
    return this;
}
