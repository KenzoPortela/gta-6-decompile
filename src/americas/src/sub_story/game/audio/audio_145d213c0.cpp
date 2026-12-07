#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d213c0.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/scene/scene_14159da00.h"
#include "americas/src/sub_story/game/network/network_142f13da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aa910 *sub_145d213c0(void)
{
    struct class_1463aa910 *v1;

    v1 = (struct class_1463aa910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14639b610 *)((struct class_14639b610 *)v1))->ctor();
        v1->vt = ((struct class_1463aa910_vtbl *)((void *)&g_1463aa910));
        v1->f0x10_32 = 0;
    }
    return v1;
}
