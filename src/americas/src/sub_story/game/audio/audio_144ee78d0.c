#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/camera/camera_143b648e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_144ee78d0(struct s_144ee78d0_0 *a1, uint8_t a2)
{
    uint8_t v1, v4, v5, v6, v7;
    struct s_144ee78d0_32 *v2;
    int32_t v3;
    struct s_144ee78d0_33 *v8;
    struct s_144ee78d0_34 *v9;

    v1 = 1;
    if (*(uint8_t *)&g_14a94fdb1 != 0) {
        return v1;
    }
    v2 = (struct s_144ee78d0_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x414_32;
    if (((uint32_t)v3 >> 30) & 1 || (int8_t)v2->f0x408_8 < 0) {
        if ((uint8_t)(a1->f0xfa_8 - 9) < 3) {
            v4 = a2;
        } else {
            v5 = v3 > -1;
            v4 = v5 | a2;
        }
    } else {
        v6 = a1->f0xfa_8 - 9;
        v7 = v6 < 254;
        v1 = v6 > 253;
        v4 = v7 | a2;
    }
    if (v4 != 0) {
        return v1;
    }
    v8 = (struct s_144ee78d0_33 *)sub_144eb3750(a1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_144ee78d0_34 *)sub_144fa1860(v8->f0x9c_32);
        if (v9 == NULL || (v9->f0xe48_8 & 0x40) != 0) {
            return 1;
        }
    }
    return 0;
}
