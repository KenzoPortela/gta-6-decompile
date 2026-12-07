#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1402ea870.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_14523e460.h"

int8_t sub_1402ea870(void *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1402ea870_32 *v2;
    uint64_t v3, v5;
    struct s_1402ea870_33 *v4;
    uint8_t local_2a;
    uint8_t local_29[1];
    uint64_t local_28;

    v1 = *(uint8_t *)(a1 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
    if (v1 != 30) {
        if (*(uint64_u *)(a1 + ((uint64_t)v1 << 3) + 160) != 0) {
            sub_145147110(a1, &local_28);
            v2 = *(ptr_u *)local_28;
            while (v2 != NULL) {
                local_2a = 0;
                v3 = sub_14523e460((void *)v2 + (uint64_t)v2->f0x78_32 * 48 + 128, a2, &local_2a);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
                v2 = (struct s_1402ea870_32 *)v2->f0x210_64;
            }
        }
    }
    v4 = (struct s_1402ea870_33 *)sub_144f124c0(a1, 0);
    if (v4 != NULL) {
        v5 = sub_14523e460((void *)v4 + (uint64_t)v4->f0x78_32 * 48 + 128, a2, local_29);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    return 0;
}
