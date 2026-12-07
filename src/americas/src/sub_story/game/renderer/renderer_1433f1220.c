#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f1220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_142d9cbb0.h"
#include "americas/src/sub_story/game/peds/peds_142d9d530.h"
#include "americas/src/sub_story/game/scene/scene_143c84180.h"

void sub_1433f1220(struct s_1433f1220_0 *a1, void *a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4, v7, v8;
    struct s_143c84180_1 *v5;
    struct s_1433f1220_32 *v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a1->f0xc0_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_143c84180_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    sub_143c84180((void *)a1 + 304, v5, a2, a3, a4, v1, v2, v3);
    return;
}
