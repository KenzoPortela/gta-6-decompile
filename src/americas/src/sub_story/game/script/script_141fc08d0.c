#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fc08d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_145211f80.h"

void *sub_141fc08d0(int32_t a1)
{
    struct s_141fc08d0_32 *v1;
    void *v2;

    v1 = (struct s_141fc08d0_32 *)sub_145211f80(*(uint32_u *)(g_149e71a08 + (int64_t)a1 * 40));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1->f0x18_32 == 7 ? (void *)v1 : NULL;
    }
    return v2;
}
