#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141907800.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/scene/scene_14159da00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639c840 *sub_141907800(void)
{
    struct class_14639c840 *v1;

    v1 = (struct class_14639c840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14639c840 *)(v1))->ctor();
    }
    return v1;
}

struct class_14639c840 *class_14639c840::ctor()
{
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->ctor();
    this->vt = ((struct class_14639c840_vtbl *)((void *)&g_14639c840));
    this->f0x10_32 = 0;
    return this;
}
