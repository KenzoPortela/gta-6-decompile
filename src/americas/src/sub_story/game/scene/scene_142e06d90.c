#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e06d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"

void *sub_142e06d90(struct s_142e06d90_0 *a1, uint64_t a2, void *a3)
{
    int32_t v1;
    struct s_142e06d90_32 *v2;
    void *v3;
    uint8_t v4;
    int64_t v5;
    uint32_t v6, v7, v8, v11, v12;
    uint64_t v9, v10;

    *(uint32_u *)a3 = 0xffffffff;
    v1 = a1->f0xe4_32 - 1;
    if (v1 < 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = (void *)a1 + (uint64_t)(uint32_t)v1 * 40 + 244;
    v4 = a2 == 0;
    v5 = (uint32_t)v1;
    for (;;) {
        v6 = *(uint32_u *)(v3 - 12);
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v2->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b8;
        v9 = v2->f0x0_64;
        if (v9 == 0) goto continue_b8;
        v10 = v9 + v7 * v2->f0x8_32;
        v11 = v4;
        v12 = v10 != a2 ? v11 : ((v4 & 1) != 0 ? v11 : 1);
        if (*(uint32_u *)v3 == 2 && ((uint8_t)v12 & 1) != 0) {
            *(uint32_u *)a3 = v5;
            return (void *)v10;
        }
        v4 = v12;
    continue_b8:
        if (v5 > 0) {
            v3 = v3 - 40;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    return NULL;
}
