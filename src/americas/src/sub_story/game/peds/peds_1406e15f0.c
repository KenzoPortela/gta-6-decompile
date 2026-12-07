#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406e15f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acefe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/frontend/frontend_145436770.h"

void class_1461ddad0__vf16(uint64_t a1, struct s_1401651a0_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct s_1406e15f0_32 *v2;
    struct s_144dd33e0_1 *v3;
    uint32_t v4;
    struct s_141acefe0_1 *v5;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (void *)a5;
    local_3c = a3;
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_1401651a0(a2, &local_3c, local_38) == 0 || local_3c != 0) {
        return;
    }
    v2 = *(ptr_u *)local_38;
    v3 = *(ptr_u *)&local_38[8];
    v4 = (uint32_t)sub_144dd3460(v2, v3);
    if (v4 != 16) {
        if (v4 == 42) {
            if (((v2 != NULL) & (uint8_t)sub_144dd33e0(v2, v3, 42, 0)) == 1) {
                v5 = (struct s_141acefe0_1 *)sub_1408973a0(v2->f0x8_32, 255);
                if (v5 != NULL) {
                    sub_141acefe0(&g_14a9ecd60, v5);
                }
            }
        }
    } else {
        sub_1406e16b0(a4, v1);
    }
    return;
}

void sub_1406e16b0(uint32_t a1, void *a2)
{
    void *v1, *v2;

    v1 = (void *)VCALL(a2, 44)(a2);
    if (v1 != NULL) {
        v2 = (void *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x461e92af);
        if (v2 != NULL) {
            sub_1406e1700(v2, a1); return;
        }
    }
    return;
}

void sub_1406e1700(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    sub_145436770(a1 + v1 * 40 + 112, a1 + v1 * 72 + 5240); return;
}
