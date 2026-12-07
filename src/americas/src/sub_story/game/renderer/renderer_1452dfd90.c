#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"

void sub_1452dfd90(struct s_1452dfd90_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v11, v13, v14, v18;
    struct s_1452dfd90_32 *v2;
    void *v4, *v7, *v15;
    uint64_t v6, v8, v17, v19;
    uint16_t v9, v10, v12;
    uint8_t v16;
    bool v20;

    v1 = a1->f0x8_16;
    for (;;) {
        if ((uint16_t)v1 == 0xffff) break;
        v2 = *(ptr_u *)&g_14abbf370;
        v3 = (uint16_t)v1;
        v4 = (void *)v2->f0x28_64;
        v5 = v2->f0x8_32;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(v4 + (v3 >> 3)) >> (v1 & 7)) & 1 ? v3 * v5 + v6 : 0);
        v8 = *(uint64_u *)v7;
        if (v8 == (uint64_t)a2) {
            v9 = *(uint16_u *)(v7 + 8);
            if (v9 == 0xffff) {
                v10 = *(uint16_u *)(v7 + 10);
                a1->f0x8_16 = v10;
                v11 = v10;
            } else {
                v12 = *(uint16_u *)(v7 + 10);
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v4 + ((uint32_t)v9 >> 3)) >> ((uint32_t)v9 & 7)) & 1 ? v5 * v9 + v6 : 0) + 10) = v12;
                v11 = v12;
            }
            if ((uint16_t)v11 != 0xffff) {
                v13 = (uint16_t)v11;
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v4 + (v13 >> 3)) >> (v11 & 7)) & 1 ? v13 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v9;
            }
            v14 = ((uint64_t)v7 - v6) / v5;
            v15 = v4 + (v14 >> 3);
            v16 = atomic_and8((uint64_t)v15, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v14 & 7)));
            v17 = v2->f0x20_64;
            v18 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            for (;;) {
                *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v14) = v17;
                v19 = atomic_cas64((uint64_t)&v2->f0x20_64, v17, ((v17 & 0xffffffff00000000) | v14) + 0x100000000);
                v20 = v17 == v19;
                if (v17 != v19) {
                    v17 = v20 ? v17 : v19;
                } else {
                    break;
                }
            }
            if (v2->f0x18_64 != 0) {
                sub_140189080(v2, v7);
            }
        } else {
            v1 = *(uint16_u *)(v7 + 10);
        }
        if (v8 == (uint64_t)a2) break;
    }
    return;
}
