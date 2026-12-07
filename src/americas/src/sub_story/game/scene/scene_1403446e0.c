#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1403446e0.h"

void *sub_1403446e0(uint32_t a1)
{
    uint32_t v1, v3, v6, v9;
    uint64_t v2, v4, v5;
    uint8_t v7;
    void *v8;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_149eddd68;
        if (v1 == 0) {
            v2 = 0;
            return (void *)(v2 == 0 ? v2 : v2 + 4);
        }
        v3 = v1 - 1;
        v4 = *(uint64_u *)&g_149eddd70;
        v5 = v3 & a1;
        v2 = v4 + v5 * 12;
        v6 = *(uint32_u *)v2;
        v7 = v6 != 0;
        if (((v6 == a1) | (v6 == 0)) == 0) {
            v8 = (void *)(v4 + 12);
            do {
                v5 = ((uint32_t)(((uint64_t)v8 + v5 * 12 - v4) >> 2) * 0xaaaaaaab) & v3;
                v2 = v4 + v5 * 12;
                v9 = *(uint32_u *)v2;
                v7 = v9 != 0;
                if (v9 == 0) {
                    if (v7 != 0) {
                        return (void *)(v2 == 0 ? v2 : v2 + 4);
                    }
                    v2 = 0;
                    return (void *)(v2 == 0 ? v2 : v2 + 4);
                }
            } while (v9 != a1);
        }
        if (v7 != 0) {
            return (void *)(v2 == 0 ? v2 : v2 + 4);
        }
        v2 = 0;
        return (void *)(v2 == 0 ? v2 : v2 + 4);
    }
    return NULL;
}
