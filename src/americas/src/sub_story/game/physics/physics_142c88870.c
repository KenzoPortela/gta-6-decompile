#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c88870.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/peds/peds_1419667b0.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"
#include "americas/src/sub_story/game/scene/scene_141da6340.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"

uint64_t sub_142c88870(struct s_142c88870_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint16_t v1;
    struct s_142c88870_32 *v2, *v4;
    uint64_t v3, v5, v10;
    void *v6;
    uint32_t v7, v9, v12;
    struct s_142c88870_33 *v8;
    struct s_142c88870_34 *v11;
    struct s_142c88870_35 *v13;
    uint32_t local_1c;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142c88870_32 *)a1->f0x18_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_142c88870_32 *)(v7 < a2 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3) && v4->f0x0_32 == a2) {
        v8 = *(ptr_u *)&g_149dc62c0;
        v9 = v4->f0x4_32;
        v10 = sub_1400ff260(v8->f0x140_64, v8->f0x148_16, v9);
        if (v10 != 0) {
            return v10;
        }
        v11 = *(ptr_u *)&g_149aa4188;
        sub_142c66ff0(v11->f0xe0_64, v11->f0xe8_16, &local_1c, v9, a3, a4);
        v12 = local_1c;
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_149dc62c0;
            v10 = sub_1400ff260(v13->f0x140_64, v13->f0x148_16, v12);
            if (v10 != 0) {
                return v10;
            }
        }
    }
    return 0;
}
