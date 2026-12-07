#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142056f10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_14650ccc0::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1, v4;
    struct s_142056f10_33 *v2;
    uint8_t v3;
    uint64_t v5;
    bool v6;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (struct s_142056f10_33 *)sub_144efb210(v1);
    v3 = 2;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x18c_32;
    if (v4 == 0 || v4 == 7) {
        return v3;
    }
    v5 = sub_140083270(v4);
    if ((uint8_t)v5 != 0) {
        v6 = this->f0x11_8 == 0;
    } else {
        v6 = this->f0x10_8 == 0;
    }
    if (v6) {
        v3 = 1;
    } else {
        v3 = 2;
    }
    return v3;
}
