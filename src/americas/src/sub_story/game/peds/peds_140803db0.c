#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140803db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"

int32_t sub_140803db0(struct s_144db62b0_0 *a1, struct s_140803db0_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_140803db0_32 *v3;

    if (a1 == NULL || a2 == NULL) {
        return 0xffffffff;
    }
    v1 = (uint32_t)sub_1450e1770(a1);
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    do {
        v3 = (struct s_140803db0_32 *)sub_1450e1790(a1, v2);
        if (v3 != NULL && *(uint32_u *)(a2->f0x8_64 + 48) == (uint32_t)(int16_t)v3->f0x30_16) {
            return v2;
        }
        v4 = v2 + 1;
        v2 = v4;
    } while (v1 != v2);
    return 0xffffffff;
}
