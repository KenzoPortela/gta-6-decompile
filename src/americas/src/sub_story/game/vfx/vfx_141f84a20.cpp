#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84a20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_141f84a20(struct s_141f84a20_0 *a1, struct s_141f84a20_1 *a2)
{
    uint32_t v1;
    struct s_140439150_0 *v2;
    struct s_141f84a20_33 *v3;
    struct s_1412f69b0_0 *v4;

    if (a2 != NULL && a2->f0x30_8 == 3) {
        v1 = a2->f0x9c_32;
        if ((*(uint8_t *)(sub_144e59150(v1) + 16) & 4) == 0) {
            v2 = (struct s_140439150_0 *)sub_144eda820(v1);
            if (v2 != NULL) {
                sub_140439150(v2, 0, 7, -1.0f, 1);
            }
        }
    }
    v3 = (struct s_141f84a20_33 *)sub_144f99da0(a1->f0x9c_32);
    if (v3 != NULL && v3->f0x30_8 == 4) {
        sub_141f84a20(v3, 0);
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf79_off1();
    v4 = (struct s_1412f69b0_0 *)sub_14523f870(a1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    sub_1412f69b0(v4, 0.0, 0, 0); return;
}
