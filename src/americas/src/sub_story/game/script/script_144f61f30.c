#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_141c17f00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_144f61f30(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v8, v12;
    void *v2, *v10;
    uint64_t v6, v7, v11;
    uint8_t v9, v13;

    if (a1 != 0) {
        sub_140004b40(&g_1498c1878);
        v1 = *(uint32_u *)&g_1498c1840;
        if (v1 == 0) {
            v2 = NULL;
            sub_144d9dab0(&g_1498c1878);
            return v2;
        }
        v3 = v1 - 1;
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = *(uint64_u *)&g_1498c1848;
        v7 = ((v5 >> 16) ^ v5) & v3;
        v8 = *(uint32_u *)(v6 + (v7 << 4));
        if (((v8 == a1) | (v8 == 0)) != 0) {
            v9 = v8 != 0;
        } else {
            v10 = (void *)(v6 + 16);
            do {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v3;
                v11 = v7 << 4;
                v12 = *(uint32_u *)(v6 + v11);
                v13 = v12 != 0;
            } while ((v13 & (v12 != a1)) != 0);
            v9 = v13;
        }
        if (v9 != 0) {
            v2 = *(ptr_u *)(v6 + (v7 << 4) + 8);
            sub_144d9dab0(&g_1498c1878);
            return v2;
        }
        v2 = NULL;
        sub_144d9dab0(&g_1498c1878);
        return v2;
    }
    return NULL;
}
