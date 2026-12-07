#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404dee40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int8_t sub_1404dee40(uint32_t a1)
{
    struct s_1404dee40_32 *v1;
    struct s_1404dee40_33 *v2;
    struct s_1404dee40_34 *v3;
    uint8_t v4;

    v1 = (struct s_1404dee40_32 *)sub_144eda820(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x12_8 & 0x10) == 0), 1)) {
        v2 = (struct s_1404dee40_33 *)sub_144dc8c00(a1);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_1404dee40_34 *)sub_143bdebc0(v2->f0x28_64);
            if (v3 != NULL) {
                v4 = 1;
                if (__builtin_expect(!!((v3->f0x44_8 & 1) != 0), 1)) {
                    return v4;
                }
            }
        }
        v4 = 0;
    } else {
        v4 = 1;
    }
    return v4;
}
