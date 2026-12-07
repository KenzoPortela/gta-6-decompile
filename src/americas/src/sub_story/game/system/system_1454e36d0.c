#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e36d0.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"

void sub_1454e36d0(struct s_1454e36d0_0 *a1)
{
    void *v1, *v8;
    uint32_t v2, v6, v7, v9;
    uint64_t v3, v4, v5, v10, v11, v12;
    uint32_t local_34;
    uint8_t local_30[17];

    v1 = *(ptr_u *)&g_14a951cd0;
    v2 = *(uint32_u *)&g_14a951ccc;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(v1 + v4) == (uint64_t)a1) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 == *(uint32_u *)&g_14a951cc8) {
        sub_140fdaec0(&g_14a951cc8, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v5 = *(uint32_u *)&g_14a951ccc;
        v1 = *(ptr_u *)&g_14a951cd0;
    } else {
        v5 = v2;
    }
    *(uint32_u *)&g_14a951ccc = (uint32_t)v5 + 1;
    *(ptr_u *)(v1 + (v5 << 3)) = a1;
    v6 = a1->f0xb8_16;
    local_34 = v6;
    sub_1454e3820(&g_14a951d70, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v7 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v7 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v7 & 0xf) << 2) + 16) = v6;
    }
    v8 = *(ptr_u *)&g_14a951d00;
    v9 = *(uint32_u *)&g_14a951cfc;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 3;
        v11 = 0;
        do {
            if (*(uint64_u *)(v8 + v11) == (uint64_t)a1) {
                *(uint16_u *)&g_14a952342 = 257;
                return;
            }
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    if (v9 == *(uint32_u *)&g_14a951cf8) {
        sub_140fdaec0(&g_14a951cf8, (v9 > 1 ? v9 >> 1 : 1) + v9);
        v12 = *(uint32_u *)&g_14a951cfc;
        v8 = *(ptr_u *)&g_14a951d00;
    } else {
        v12 = v9;
    }
    *(uint32_u *)&g_14a951cfc = (uint32_t)v12 + 1;
    *(ptr_u *)(v8 + (v12 << 3)) = a1;
    *(uint16_u *)&g_14a952342 = 257;
    return;
}
