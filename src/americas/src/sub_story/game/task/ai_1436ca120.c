#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ca120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int32_t class_1464928e0__vf50(uint64_t a1, void *a2)
{
    struct s_1436ca120_32 *v1;
    struct s_14501bf10_0 *v2;
    struct s_1436ca120_33 *v3;
    uint32_t v4;

    if ((uint8_t)sub_144edd090(*(uint64_u *)a2, ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1) != 0) {
        return 56;
    }
    if ((uint8_t)sub_140d0cb10(*(uint64_u *)a2, 0, 0) != 0) {
        return 91;
    }
    v1 = *(ptr_u *)a2;
    v2 = (struct s_14501bf10_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_14501bf10(v2) != 0) {
            return 231;
        }
    }
    v3 = (struct s_1436ca120_33 *)sub_14504fd40(v1);
    if (v3 == NULL) {
        v4 = 485;
    } else {
        v4 = (uint8_t)sub_144e737c0(v3->f0x70_64, v3->f0x78_64, 9) != 0 ? (uint32_t)1 : 485;
    }
    return v4;
}
