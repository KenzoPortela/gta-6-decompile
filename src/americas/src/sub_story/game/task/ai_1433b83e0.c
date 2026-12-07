#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433b83e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

uint64_t sub_1433b83e0(void)
{
    struct s_1433b83e0_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = *(ptr_u *)&g_14875b958;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = v10 + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) break;
            } else {
                sub_14004c030(v1, v3);
            }
            *(uint32_u *)v3 = 6;
            sub_1408e4be0(v3 + 8);
            *(uint8_t *)(v3 + 32) = 0;
            sub_1408e4be0(v3 + 40);
            *(uint8_t *)(v3 + 64) = 0;
            sub_1408e4be0(v3 + 72);
            *(uint8_t *)(v3 + 96) = 0;
            sub_1408e4be0(v3 + 104);
            *(uint8_t *)(v3 + 128) = 0;
            sub_1408e4be0(v3 + 136);
            *(uint8_t *)(v3 + 160) = 0;
            sub_1408e4be0(v3 + 168);
            *(uint8_t *)(v3 + 192) = 0;
            *(uint32_u *)(v3 + 4) = 6;
            break;
        }
        v2 = v7 ? v2 : v6;
    }
    return (uint64_t)v3;
}
