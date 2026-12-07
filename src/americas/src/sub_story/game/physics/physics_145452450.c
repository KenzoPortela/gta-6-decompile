#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145452450.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/system/system_140b622c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145452450(struct s_145452450_0 *a1)
{
    uint32_t v1, v6, v7;
    void *v2, *v3;
    uint64_t v4, v5;

    sub_140004b40(&g_14849bc68);
    v1 = *(uint32_u *)&g_14849bc8c;
    if (v1 == 0) {
        sub_144d9dab0(&g_14849bc68); return;
    }
    v2 = *(ptr_u *)&g_14849bc90;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a1) {
        if (v4 == 8) {
            sub_144d9dab0(&g_14849bc68); return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    v6 = v5 >> 3;
    if ((uint32_t)(v5 >> 3) != -1) {
        v7 = v1 - 1;
        if (v7 != (uint32_t)(v5 >> 3)) {
            *(uint64_u *)(v2 + ((uint64_t)(uint32_t)(v5 >> 3) << 3)) = *(uint64_u *)(v2 + ((uint64_t)v7 << 3));
            v6 = v7;
        }
        *(uint32_u *)&g_14849bc8c = v6;
        a1->f0xf8_8 = a1->f0xf8_8 & 0xf7;
    }
    sub_144d9dab0(&g_14849bc68); return;
}
