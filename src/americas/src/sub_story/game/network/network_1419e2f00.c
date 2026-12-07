#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"

void sub_1419e2f00(struct s_1419e2f00_0 *a1, struct s_1419e2f00_1 *a2)
{
    int32_t v1, v6, v7;
    void *v2, *v10, *v11;
    uint64_t v3, v4, v9, v12, v13;
    uint32_t v5, v8;
    bool v14;

    a1->f0x4d0_32 = 0;
    v1 = a2->f0x3c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 1172;
    v3 = (int64_t)v1 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)((void *)a2 + v4);
        if (v5 != 0) {
            v6 = a1->f0x4d0_32;
            a1->f0x4d0_32 = v6 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)v6 << 2) + 1172) = v5;
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    v7 = a1->f0x4d0_32;
    if (v7 < 1) {
        return;
    }
    v8 = *(uint32_u *)&g_148761134;
    v9 = (int64_t)v7 << 2;
    v10 = (void *)a1 + v9 + 1172;
    v11 = v2;
    v12 = v9;
    while (v8 == *(uint32_u *)v11) {
        if (v12 == 4) {
            v11 = v10;
            break;
        }
        v11 = v11 + 4;
        v12 = v12 - 4;
    }
    v14 = (uint64_t)v11 == (uint64_t)v2 + v9;
    v13 = a1->f0x5f0_64;
    if ((uint8_t)v14 != (uint8_t)(((uint32_t)v13 >> 24) & 1)) {
        a1->f0x5f0_64 = ((uint32_t)v14 << 24) | (v13 & 0xfffffffffeffffff);
    }
    return;
}
