#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c7870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521d20.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1456c7870(struct s_1456c7870_0 *a1, void *a2, uint32_t a3)
{
    int64_t v1;
    uint64_t v2;
    uint32_t v3;

    sub_140004b40(&g_147bc8290);
    if ((int32_t)a1->f0xb78_32 >= 1) {
        v1 = 0;
        for (;;) {
            v2 = sub_140521d20(*(uint64_u *)((void *)a1 + (v1 << 3) + 2648), a2, a3);
            v3 = v2;
            if ((uint8_t)v2 != 0) {
                sub_144d9dab0(&g_147bc8290);
                return v3;
            }
            v1 = v1 + 1;
            if (v1 >= (int32_t)a1->f0xb78_32) {
                sub_144d9dab0(&g_147bc8290);
                return v3;
            }
        }
    }
    v3 = 0;
    sub_144d9dab0(&g_147bc8290);
    return v3;
}
