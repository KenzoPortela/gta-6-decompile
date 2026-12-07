#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc1610.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_141d72d90.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"

void sub_142bc1610(uint32_t a1, struct s_142bc1610_1 *a2)
{
    uint32_t v1, v2, v6, v10, v11, v15, v16, v18, v19, v20, v22;
    uint64_t v3, v4;
    void *v5, *v9, *v13, *v14, *v17, *v21;
    uint8_t v7, v8;
    bool v12;

    v1 = *(uint32_u *)&g_147bddc30;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_147bddc38;
    v4 = v2 & a1;
    v5 = (void *)(v3 + v4 * 12);
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a1) & v7) == 1) {
        v9 = (void *)(v3 + 12);
        for (;;) {
            v4 = ((uint32_t)(((uint64_t)v9 + v4 * 12 - v3) >> 2) * 0xaaaaaaab) & v2;
            v5 = (void *)(v3 + v4 * 12);
            v10 = *(uint32_u *)v5;
            v8 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a1) break;
        }
    }
    if (v8 == 0) {
        return;
    }
    v11 = (uint32_t)(((uint64_t)v5 - v3) >> 2) * 0xaaaaaaab;
    for (;;) {
        v12 = v1 == v11;
        if (v12) break;
        v13 = (void *)(v3 + (uint64_t)v11 * 12);
        if (*(uint32_u *)v13 == 0) goto continue_142bc16bb;
        if (v12) break;
        v14 = v13 + 8;
        v15 = *(uint32_u *)v14;
        if (v15 == 0) break;
        v16 = 0;
        v17 = *(ptr_u *)&g_147bdd828;
        v18 = v15;
        for (;;) {
            v19 = *(uint32_u *)(v13 + 4) + v16;
            if ((*(uint8_t *)(v17 + ((uint64_t)v19 << 4) + 13) & 2) != 0) {
                v20 = a2->f0x4_32;
                v21 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v20 + 1;
                *(uint32_u *)(v21 + ((uint64_t)v20 << 2)) = v19;
                v18 = *(uint32_u *)v14;
                v17 = *(ptr_u *)&g_147bdd828;
            }
            v22 = v16 + 1;
            if (v22 >= v18) {
                return;
            }
            v16 = v22;
        }
    continue_142bc16bb:
        v11 = v11 + 1;
    }
    return;
}
