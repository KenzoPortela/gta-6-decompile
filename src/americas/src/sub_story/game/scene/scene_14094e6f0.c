#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14094e6f0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145429d30.h"

void *sub_14094e6f0(struct s_14094e6f0_0 *a1, struct s_14094e6f0_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_14094e6f0_32 *v1;
    void *v2, *v8;
    uint64_t v3;
    uint8_t v4, v6, v7, v9;
    uint32_t v5;
    uint8_t local_48[28];

    v1 = (struct s_14094e6f0_32 *)a2->f0x28_64;
    v2 = (void *)a1->f0xc88_64;
    if (v2 == NULL) {
        v3 = sub_145429d30(a1->f0xc90_64, a3, 0);
    } else {
        v3 = sub_145429d30(v2, a3, 0);
        if (v3 == 0) {
            v3 = sub_145429d30(a1->f0xc90_64, a3, 0);
        }
    }
    if ((*(uint8_t *)v3 & 0x40) == 0) {
        return (void *)v1;
    }
    v4 = v1->f0x10_8;
    v5 = (uint32_t)v4 >> 4;
    if (v5 <= 11 && lshr32(2760, v5) & 1) {
        return (void *)v1;
    }
    v6 = v4 & 0xf;
    v7 = v6 > 5 ? 0 : (uint32_t)((uint64_t)0x10b090603 >> ((v6 << 3) & 0x3f));
    if (v7 != (uint8_t)((uint32_t)v4 >> 4)) {
        if (*(uint64_u *)&g_149f361d0 == (uint64_t)a2) {
            v1 = *(ptr_u *)(*(uint64_u *)&g_1475eac58 + 40);
        } else {
            v8 = (void *)a5;
            *(uint64_u *)local_48 = 2;
            *(uint64_u *)&local_48[8] = 15;
            *(uint32_u *)&local_48[16] = 4095;
            *(uint64_u *)&local_48[20] = 0;
            *(uint8_t *)&local_48[25] = v7;
            v1 = (struct s_14094e6f0_32 *)sub_140f7d260(a2, local_48, 0);
            v9 = *(uint8_t *)v8;
            *(uint8_t *)v8 = v9 + 1;
            *(ptr_u *)(a4 + ((uint64_t)v9 << 3)) = v1;
        }
    }
    return (void *)v1;
}
