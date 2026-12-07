#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142023440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

int32_t sub_142023440(uint32_t a1)
{
    uint64_t rdi;
    struct s_142023440_32 *v1;
    struct s_142023440_33 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_142023440_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        return 0;
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_142023440_33 *)v1->f0x898_64;
    }
    v3 = (void *)(sub_144db7a10(v2->f0x9c_32) + 784);
    v4 = sub_144dd0c40(v3, 0, 5000, 0);
    v5 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    if ((uint8_t)sub_144dd0c40(v3, 1, 5000, 0) != 0) {
        return v5;
    }
    return sub_144dd0c40(v3, 2, 5000, 0);
}
