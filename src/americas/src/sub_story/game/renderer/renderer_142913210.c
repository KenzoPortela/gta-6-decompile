#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142913210.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

int8_t sub_142913210(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v11, v15;
    uint32_t v2, v3, v6, v10;
    uint8_t v7, v8;
    void *v9, *v12, *v13, *v14;
    uint32_t local_2c;

    v1 = *(uint64_u *)&g_147b98df0 + (uint64_t)a1 * 40;
    v2 = *(uint32_u *)(v1 + 24);
    if (((a2 == 0) | (v2 == 0)) != 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint64_u *)(v1 + 32);
    v5 = v3 & a2;
    v6 = *(uint32_u *)(v4 + v5 * 24);
    v7 = v6 != 0;
    if (((v6 != a2) & v7) != 1) {
        v8 = v7;
    } else {
        v9 = (void *)(v4 + 24);
        do {
            v5 = ((uint32_t)(((uint64_t)v9 + v5 * 24 - v4) >> 3) * 0xaaaaaaab) & v3;
            v10 = *(uint32_u *)(v4 + v5 * 24);
            v8 = v10 != 0;
        } while (v10 != 0 && v10 != a2);
    }
    if (v8 == 0) {
        return 0;
    }
    v11 = v4 + v5 * 24 + 8;
    if (*(uint64_u *)v11 == 0) {
        v12 = (void *)(v1 + 8);
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            if ((uint8_t)sub_144e7ac10(v13) != 0) {
                sub_144f16940(*(uint64_u *)v12, &local_2c);
                *(uint64_u *)v11 = sub_14290bd10(local_2c, a2);
            }
        }
    }
    v14 = *(ptr_u *)(v1 + 8);
    if (v14 != NULL) {
        v15 = sub_144e7ac10(v14);
        return (uint8_t)v15 ^ 1;
    }
    return 0;
}
