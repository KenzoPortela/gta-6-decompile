#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433dcd0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t sub_14433dcd0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14433dcd0_32 *v3;
    struct s_14433dcd0_33 *v4;
    struct s_14433dcd0_34 *v5;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        v2 = 1;
        if (*(int8_t *)(v1 + 81) < 0 || *(int8_t *)(v1 + 221) < 0) {
            return v2;
        }
    }
    v3 = (struct s_14433dcd0_32 *)sub_144d9f7c0(a1);
    if (v3 != NULL) {
        if ((v3->f0x16d_8 & 0xc) != 0) {
            return 1;
        }
    }
    v4 = (struct s_14433dcd0_33 *)sub_1450bd950(a1);
    if (v4 != NULL) {
        if ((int8_t)v4->f0x11_8 < 0) {
            return 1;
        }
    }
    v5 = (struct s_14433dcd0_34 *)sub_144eda820(a1);
    if (v5 != NULL) {
        if ((v5->f0x12_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}
