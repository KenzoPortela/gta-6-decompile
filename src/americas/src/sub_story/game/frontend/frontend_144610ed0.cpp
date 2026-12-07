#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144610ed0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140450a70.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/stats/stats_140d9a400.h"
#include "americas/src/sub_story/game/frontend/frontend_144610e40.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1454a6dc0.h"

int8_t class_146642ba0::vf4()
{
    void *v1, *v2;
    struct s_144610ed0_33 *v3;
    struct s_144610ed0_34 *v4;

    v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v1 != NULL) {
        v2 = ((char *)(v1)) + 408;
        if ((uint8_t)sub_140d9a400(((struct s_1405cb100_0 *)(v2))) != 0) {
            v3 = (struct s_144610ed0_33 *)sub_140450a70();
            v4 = (struct s_144610ed0_34 *)sub_1454a6dc0(((struct s_1405cb100_0 *)(v2)));
            return v3->f0xb4_f32 - v4->f0x18_f32 > this->f0x10_f32;
        }
    }
    return 0;
}
