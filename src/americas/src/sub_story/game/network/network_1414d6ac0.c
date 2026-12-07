#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d6ac0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_1414d6ac0(struct s_144e6e530_1 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_1c[4];
    uint64_t local_18;

    local_18 = 0;
    sub_1414d6b20(local_1c, a2, a3, a1, &local_18);
    v1 = local_18;
    if (v1 == 0) {
        sub_1414d6b20(local_1c, *(uint32_u *)&g_149aa40d4, *(uint64_u *)&g_149aa40d8, a1, &local_18);
        v1 = local_18;
    }
    return v1;
}

void sub_1414d6b20(void *a1, uint32_t a2, void *a3, struct s_144e6e530_1 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1414d6b20_32 *v5;
    struct class_146600350 *v6;

    v1 = (void *)a5;
    if (a2 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (uint64_t)a2 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(a3 + v4);
        v6 = (struct class_146600350 *)v5->f0x18_64;
        if (v6 == NULL) break;
        if ((uint8_t)sub_14519fae0(v6, a4) != 0) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    if (v1 != NULL) {
        *(ptr_u *)v1 = v5;
    }
    v2 = v5->f0x8_32;
    *(uint32_u *)a1 = v2;
    return;
}
