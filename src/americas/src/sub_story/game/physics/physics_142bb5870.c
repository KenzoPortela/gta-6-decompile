#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb5870.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

int8_t sub_142bb5870(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint8_t v1;
    struct s_142bb5870_32 *v2;
    uint64_t v3, v5;
    struct s_142bb5870_33 *v4;
    uint64_t local_28;

    if (a4 != 0) {
        v1 = *(uint8_t *)(a1 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
        if (v1 != 30) {
            if (*(uint64_u *)(a1 + ((uint64_t)v1 << 3) + 160) != 0) {
                sub_145147110(a1, &local_28);
                v2 = *(ptr_u *)local_28;
                for (; v2 != NULL; v2 = v2->f0x210_64) {
                    v3 = sub_144e295e0((void *)v2 + (uint64_t)v2->f0x78_32 * 48 + 128, a2, a3);
                    if ((uint8_t)v3 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v4 = (struct s_142bb5870_33 *)sub_144f124c0(a1, 0);
    if (v4 != NULL) {
        v5 = sub_144e295e0((void *)v4 + (uint64_t)v4->f0x78_32 * 48 + 128, a2, a3);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    return 0;
}
