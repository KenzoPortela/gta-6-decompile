#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9f790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_145d9f790(void *a1, struct s_145d9f790_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_145d9f790_32 *v1;
    struct s_140066b50_0 *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    uint128_t v6;

    v1 = (struct s_145d9f790_32 *)sub_144d9f7c0(a2->f0x9c_32);
    v2 = (struct s_140066b50_0 *)sub_1452c44c0(a2);
    if (v1 == NULL || v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_140066b50(v2, 0x9f7b50e0);
        v5 = sub_140700000(v1->f0x14_32, (uint8_t)v4);
        if (a3 != 0) {
            ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a2, a4 == 1, -1.0f, -1.0f, 1,   &v6);
            v7 = sub_1406ffe30(a2, a4, v6);
            v3 = (uint8_t)((uint32_t)v7 << 4) | (*(uint32_u *)a1 & 0xffffff00) | (uint32_t)v5;
        } else {
            v3 = ((uint32_t)v5 << 4) | (*(uint32_u *)a1 & 0xffffff00) | (uint32_t)v5;
        }
    }
    *(uint32_u *)a1 = v3;
    return;
}
