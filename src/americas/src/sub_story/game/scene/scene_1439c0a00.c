#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c0a00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1439c0950.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1439c0a00(struct s_1439c0950_0 *a1, struct s_1439c0950_1 *a2, void *a3)
{
    struct s_1439c0a00_32 *v1;
    uint32_t v2;
    struct s_1439c0a00_33 *v3;
    int32_t v4;
    void *v5;
    uint64_t v6;
    struct s_1439c0a00_34 *v7;

    v1 = (struct s_1439c0a00_32 *)sub_1439c0950(a1, a2);
    if (v1 == NULL) {
        *(uint32_u *)a3 = 0x5bf7f75e;
        return;
    }
    v2 = v1->f0x10c_32;
    sub_140004b40(&g_14ab7f9a0);
    v3 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    v4 = v3->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v4 >= 1) {
        v5 = (void *)v3 + 8;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + ((uint32_t)*(uint16_u *)((void *)v3 + (v6 << 1) + 588) << 4) + 8);
            if (v7 != NULL && (v7->f0x28_8 & 2) != 0 && v2 == v7->f0x10c_32 && v7->f0x10_32 == 8) {
                sub_140019da0(v7->f0x154_32, a3);
                sub_144d9dab0(&g_14ab7f9a0); return;
            }
            v6 = v6 + 1;
        } while ((uint64_t)v4 != v6);
    }
    sub_144d9dab0(&g_14ab7f9a0);
    *(uint32_u *)a3 = 0x5bf7f75e;
    return;
}
