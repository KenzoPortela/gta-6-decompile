#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7f290.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void *sub_141f7f290(uint32_t a1)
{
    struct s_141f7f290_32 *v1;
    uint32_t v2, v4, v6, v12, v13;
    uint64_t v3, v8, v9;
    void *v5, *v10, *v14;
    bool v7, v11;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = *(ptr_u *)&g_14763b048;
    sub_1451d0a60(&local_50, a1, *(uint32_u *)&g_14abcc4c4);
    v2 = v1->f0x15c_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = local_50;
        v5 = (void *)v1->f0x160_64;
        *(ptr_u *)&local_4c[4] = v1;
        v6 = v4 & 0xfffffff;
        v7 = v6 != 0xfffffff;
        v8 = (uint64_t)v2 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v5 + v9);
            v11 = v6 == 0xfffffff;
            sub_144f16940(v10, local_4c);
            v12 = *(uint32_u *)local_4c & 0xfffffff;
            if ((uint8_t)(v12 == 0xfffffff ? (uint32_t)v11 : (uint32_t)((v6 == v12) & v7)) != 0) {
                return v10;
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v1 = *(ptr_u *)&local_4c[4];
        v3 = v1->f0x15c_32;
    }
    if ((uint32_t)v3 >= v1->f0x158_32) {
        return NULL;
    }
    v10 = (void *)sub_144f97130(4);
    if (v10 != NULL) {
        v13 = local_50;
        *(uint32_u *)v10 = 0xfffffff;
        sub_144fefc40(v10, v13, (__clobbered_r8 & 0xffffffffffff0000) | 31);
        v3 = v1->f0x15c_32;
    }
    v14 = (void *)v1->f0x160_64;
    v1->f0x15c_32 = v3 + 1;
    *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v3 << 3)) = v10;
    return v10;
}
