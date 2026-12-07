#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac5910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_1433914d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"

void sub_140ac5910(struct s_140ac5910_0 *a1)
{
    struct s_140ac5910_32 *v1;
    struct s_140ac5910_33 *v2;
    struct s_140ac5910_34 *v3;
    struct s_140ac5910_35 *v4;
    uint64_t v5;
    uint8_t local_30[24];

    if ((a1->f0xa9_8 & 2) == 0) {
        return;
    }
    v1 = (struct s_140ac5910_32 *)a1->f0x60_64;
    if (v1 == NULL || (v1->f0xd8_8 & 4) == 0) {
        return;
    }
    v2 = (struct s_140ac5910_33 *)a1->f0x108_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140ac5910_34 *)sub_144dd7510(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_140ac5910_35 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = sub_14525a3b0(v3);
            if (v5 != 0) {
                *(ptr_u *)local_30 = v3;
                *(uint64_u *)&local_30[8] = v5;
                *(uint32_u *)&local_30[16] = *(int16_u *)(*(uint64_u *)v4->f0xf8_64 + 266);
                *(uint32_u *)&local_30[20] = 0;
                sub_1433914d0(local_30);
                *(uint32_u *)&local_30[16] = *(int16_u *)(*(uint64_u *)v4->f0xf8_64 + 268);
                *(uint32_u *)&local_30[20] = 1;
                sub_1433914d0(local_30);
            }
        }
    }
    return;
}
