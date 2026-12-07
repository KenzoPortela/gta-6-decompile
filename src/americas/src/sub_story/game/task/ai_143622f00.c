#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143622f00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_141ddf8c0.h"

void *sub_143622f00(uint32_t a1)
{
    struct s_143622f00_32 *v1;
    uint16_t v2;
    struct s_143622f00_33 *v3, *v5;
    uint64_t v4, v6, v11;
    void *v7, *v9;
    uint32_t v8;
    struct s_143622f00_34 *v10, *v12;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_148ef9b40;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_143622f00_33 *)v1->f0x28_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_143622f00_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (void *)v3 + ((uint32_t)v2 << 4);
    if (v5 != v9 && v5->f0x0_32 == a1) {
        v10 = (struct s_143622f00_34 *)v5->f0x8_64;
        v11 = VCALL(v10, 1)(v10, v9, v4, v6);
        v12 = (struct s_143622f00_34 *)v5->f0x8_64;
        if ((uint32_t)v11 != 0 || (v12->f0x8_32 != 0 && v12->f0xc_32 != 0)) {
            return (void *)v12;
        }
    }
    return NULL;
}
