#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453d5610.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1420f7ce0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void *sub_1453d5610(struct s_1453d5610_0 *a1)
{
    uint32_t v1;
    struct s_1453d5610_34 *v2;

    if ((int32_t)a1->f0xa2c_32 >= 0) {
        v1 = *(uint32_u *)(sub_144da3240(*(uint64_u *)(a1->f0x8_64 + 64)) + 156);
        v2 = (struct s_1453d5610_34 *)sub_14515d910(v1);
        if (v2 != NULL) {
            return *(ptr_u *)(v2->f0x98_64 + ((uint64_t)a1->f0xa2c_32 << 3));
        }
    }
    return NULL;
}
