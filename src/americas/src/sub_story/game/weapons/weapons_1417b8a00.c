#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b8a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_142925190.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"

int8_t sub_1417b8a00(void *a1, struct s_1417b8a00_1 *a2)
{
    uint128_t v1;
    uint32_t v2;
    struct s_1417b8a00_32 *v3;
    uint64_t v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = a2->f0x9c_32;
    v3 = (struct s_1417b8a00_32 *)sub_144db6340(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x6a4_8 & 1) == 0) {
        v4 = sub_1417b8a70(v2);
        if ((uint8_t)v4 == 0) {
            local_48 = *(uint128_t *)((void *)a2 + 112);
            local_38 = v1;
            v4 = sub_1429253c0(&local_38, &local_48);
            if ((uint8_t)v4 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_1417b8a70(uint32_t a1)
{
    uint64_t v1, v5, v6;
    void *v2;
    struct s_1417b8a70_32 *v3;
    struct s_1417b8a70_33 *v4;

    v1 = sub_144eb3780(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 64);
    v3 = (struct s_1417b8a70_32 *)sub_144eb37f0(v2);
    v4 = (struct s_1417b8a70_33 *)sub_14503f360(v2);
    if (v3 != NULL) {
        v5 = sub_144e238f0(v3->f0x9c_32);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    if (v4 != NULL) {
        v6 = sub_144e238f0(v4->f0x9c_32);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    return 0;
}
