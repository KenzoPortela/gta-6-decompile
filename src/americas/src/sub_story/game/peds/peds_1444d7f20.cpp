#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d7f20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_1434f83d0.h"

void sub_1444d7f20(struct s_1444d7f20_0 *a1, void *a2, uint8_t a3, float a4)
{
    uint128_t v1;
    struct s_1444d7f20_32 *v2;
    struct s_1444d7f20_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12, *v13;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444d7f20_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_78)));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 2) {
        return;
    }
    if (a1->f0x0_32 == 0 && a1->f0x4_32 == 0 && a1->f0x8_32 == 0 && a1->f0xc_32 == 0) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            local_48 = 0;
            local_58 = 0;
            ((struct class_146417b70 *)((struct class_146417b70 *)v12))->ctor(v2, &local_58, &local_48);
            v13 = ((char *)(v12)) + 468;
            *(uint32_u *)v13 = (*(uint32_u *)v13 & 0xfffffff7) + ((uint64_t)a3 << 3);
            *(float_u *)(((char *)(v12)) + 508) = a4;
            local_68 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v12)), 213, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
