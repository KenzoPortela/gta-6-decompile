#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d212d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0de00.h"
#include "americas/src/sub_story/game/stats/stats_142f0deb0.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145838160.h"

struct class_1463aace0 *sub_145d212d0(void)
{
    struct class_1463aace0 *v1;

    v1 = (struct class_1463aace0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14639f3e0 *)((struct class_14639f3e0 *)v1))->ctor();
        v1->vt = ((struct class_1463aace0_vtbl *)((void *)&g_1463aace0));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    }
    return v1;
}
