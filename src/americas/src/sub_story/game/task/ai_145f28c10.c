#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145f28c10.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/system/system_1443c0420.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_145f28c10(struct class_146663950 *a1)
{
    uint32_t v1, v2, v4, v5;
    struct s_145f28c10_32 *v3;
    uint64_t v6, v7;

    if ((int8_t)a1->f0x1c4_8 >= 0) {
        return 0;
    }
    v1 = a1->f0x140_32;
    v2 = a1->f0x310_32;
    v3 = (struct s_145f28c10_32 *)sub_144ed5ad0(sub_1450fb340(v1), v2);
    if (v3 != NULL && v3->f0x34_32 == 4) {
        v4 = a1->f0x314_32;
        v5 = *(uint32_u *)(sub_1450fb340(v1) + 156);
        v6 = sub_1443c0420(v5, v4);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
        v7 = sub_1402176e0(sub_1450e1790(sub_1450fb340(v1), v2), v4);
        return (uint32_t)v7 != 0;
    }
    return 0;
}
