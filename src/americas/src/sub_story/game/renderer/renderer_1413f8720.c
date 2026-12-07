#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8720.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8610.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/renderer/renderer_143165140.h"
#include "americas/src/sub_story/game/renderer/renderer_143165960.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1413f8720(struct s_1413f8720_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v9;
    uint32_t v2, v4, v7, v10, v13, v15, v16, v19, v20, v21;
    uint64_t v3, v5, v14, v17, v18, v22;
    struct s_1413f8720_32 *v6, *v12;
    bool v8, v11;
    uint64_t local_68;
    uint8_t local_60[28];

    if (a2 == NULL) {
        return;
    }
    if (a3 == 0) {
        return;
    }
    v1 = (void *)a1 + 504;
    sub_140004b40(v1);
    v2 = a1->f0x218_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = a1->f0x220_64;
    v4 = v2 - 1;
    v5 = v4 & a3;
    v6 = (struct s_1413f8720_32 *)(v3 + (v5 << 3));
    v7 = v6->f0x0_32;
    v8 = v7 == 0;
    if (((v7 == a3) | v8) != 0) {
        if (v8) {
            sub_144d9dab0(v1); return;
        }
    } else {
        v9 = (void *)(v3 + 8);
        do {
            v5 = (uint32_t)(((uint64_t)v9 + (v5 << 3) - v3) >> 3) & v4;
            v6 = (struct s_1413f8720_32 *)(v3 + (v5 << 3));
            v10 = v6->f0x0_32;
            v11 = v10 == 0;
        } while (!v11 && v10 != a3);
        if (v11) {
            sub_144d9dab0(v1); return;
        }
    }
    v12 = (struct s_1413f8720_32 *)(v3 + ((uint64_t)(v4 & (uint32_t)(((uint64_t)v6 - v3 + 8) >> 3)) << 3));
    v13 = v12->f0x0_32;
    v14 = v2;
    v15 = v13;
    while (v15 != 0) {
        v16 = v14 - 1;
        v17 = (uint32_t)v14;
        v18 = v3 + ((uint64_t)(v15 & v16) << 3);
        if ((uint32_t)(((uint64_t)v6 + (((uint64_t)v6 < v18 ? v17 : 0) << 3) - v18) >> 3) >= (uint32_t)(((uint64_t)v12 + (((uint64_t)v12 >= v18 ? 0 : v17) << 3) - v18) >> 3)) {
            v19 = v16;
        } else {
            v6->f0x0_32 = v15;
            v6->f0x4_32 = v12->f0x4_32;
            v20 = a1->f0x218_32;
            v3 = a1->f0x220_64;
            v19 = v20 - 1;
            v14 = v20;
            v6 = v12;
        }
        v12 = (struct s_1413f8720_32 *)(v3 + ((uint64_t)((uint32_t)(((uint64_t)v12 - v3 + 8) >> 3) & v19) << 3));
        v21 = v12->f0x0_32;
        v15 = v21;
    }
    v6->f0x0_32 = 0;
    a1->f0x21c_32 = a1->f0x21c_32 - 1;
    if (a4 != 0) {
        v22 = a1->f0x58_64;
        local_68 = v22;
        if ((uint8_t)sub_1414c1910(v22) != 0) {
            if ((uint8_t)sub_143165140(&local_68) != 0) {
                *(uint64_u *)&local_60[16] = 0x200000000;
                *(uint32_u *)&local_60[24] = 0;
                *(uint32_u *)local_60 = a3;
                *(ptr_u *)&local_60[8] = a2;
                sub_143165960(&local_68, local_60);
            }
        }
    }
    sub_144d9dab0(v1); return;
}
