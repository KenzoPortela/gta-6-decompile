#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142016140.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/camera/camera_140116a30.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/system/system_144e3ab00.h"

uint64_t sub_142016140(struct s_142016140_0 *a1, struct s_142016140_1 *a2)
{
    struct s_142016140_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v8, v9;
    struct s_142016140_34 *v7;
    uint8_t local_18[8];

    *(ptr_u *)local_18 = a1;
    sub_144e3ab00(a2, local_18, sub_143373e90);
    v1 = (struct s_142016140_32 *)a1->f0x110_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = v1->f0x8_64;
    if (v2 == 0) {
        *(uint16_u *)&local_18[4] = v1->f0x16_16;
        *(uint32_u *)local_18 = v1->f0x12_32;
        ((fn_t)v3)(v4, local_18, 1, 0);
    } else {
        *(uint16_u *)&local_18[4] = v1->f0x16_16;
        *(uint32_u *)local_18 = v1->f0x12_32;
        ((fn_t)v3)(v2, v4, local_18, 1, 0);
    }
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    v7 = *(ptr_u *)(*(uint64_u *)&g_14a9253c8 + 40);
    v8 = v7->f0x8_64;
    if (v5 == 0) {
        *(uint16_u *)&local_18[4] = v7->f0x16_16;
        *(uint32_u *)local_18 = v7->f0x12_32;
        v9 = ((fn_t)v6)(v8, local_18, 1, 0);
    } else {
        *(uint16_u *)&local_18[4] = v7->f0x16_16;
        *(uint32_u *)local_18 = v7->f0x12_32;
        v9 = ((fn_t)v6)(v5, v8, local_18, 1, 0);
    }
    return v9;
}
