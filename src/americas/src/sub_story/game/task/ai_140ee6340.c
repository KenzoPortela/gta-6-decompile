#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ee6340.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee63a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

uint64_t sub_140ee6340(struct s_140ee6340_0 *a1)
{
    uint64_t v1, v6;
    struct s_140ee63a0_0 *v2;
    uint32_t v3, v5;
    struct s_140ee6340_33 *v4;

    v1 = sub_144ef6100(a1) + 17;
    if (*(int8_t *)v1 < 0) {
        return 0;
    }
    v2 = (struct s_140ee63a0_0 *)sub_144f81f90(a1->f0x128_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x128_32;
    v4 = (struct s_140ee6340_33 *)sub_140ee63a0(v2, v3);
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        if (v5 != 0) {
            v6 = v5;
        } else {
            if ((*(uint8_t *)v1 & 1) == 0) {
                return 0;
            }
            v6 = v3;
        }
        return sub_144f1f810(v6);
    }
    return 0;
}
