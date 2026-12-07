#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426bc3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14161fe70.h"
#include "americas/src/sub_story/game/peds/peds_1426b9f80.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

int32_t class_14629c4d0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426bc3d0_32 *v1;
    void *v2;
    struct s_140493a30_0 *v3;

    if (a2 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v1 = (struct s_1426bc3d0_32 *)sub_1404e2c40(this->f0xf4_32);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        v2 = (void *)sub_144eb3780(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140493a30_0 *)sub_14161fe70(v2, this->f0x130_32 == 11);
            if (v3 != NULL) {
                sub_142af3db0(v1, v3, a2);
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
