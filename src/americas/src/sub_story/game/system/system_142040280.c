#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142040280.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t class_1464e74b0__vf50(uint64_t a1, void *a2)
{
    uint32_t v1, v6;
    struct s_142040280_33 *v2;
    struct s_142040280_34 *v3;
    struct s_142040280_35 *v4;
    void *v5;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_142040280_33 *)sub_144da6540(v1);
    if (v2 == NULL || v2->f0x10c8_64 == 0) {
        return 71;
    }
    v3 = (struct s_142040280_34 *)sub_144f3a1d0(v1);
    if (v3 == NULL) {
        return 71;
    }
    v4 = (struct s_142040280_35 *)sub_140b1c590(v3->f0x1420_64, v3->f0x14c0_32);
    if (v4 == NULL) {
        return 71;
    }
    v5 = (void *)v4->f0x28_64;
    if (v5 == NULL) {
        v6 = 71;
    } else {
        if ((uint8_t)sub_1450e1330(v5, 7) == 0) {
            if ((uint8_t)sub_1450e1330(v5, 107) == 0) {
                return 71;
            }
        }
        v6 = 1;
    }
    return v6;
}
