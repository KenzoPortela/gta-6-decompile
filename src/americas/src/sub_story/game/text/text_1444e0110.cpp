#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444e0110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_1419b36e0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/script/script_1429e1180.h"
#include "americas/src/sub_story/game/task/ai_143ad6610.h"
#include "americas/src/sub_story/game/peds/peds_143ad6780.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_1444e0110(void *a1, void *a2, int32_t a3, uint8_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    struct class_146527990 *v3;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    if (((a3 != -1) & (a3 < 1)) == 0) {
        v1 = a6;
        v2 = a5;
        sub_145071840(((struct s_1400ff690_0 *)(local_78)));
        local_88 = *(uint128_t *)a2;
        v3 = (struct class_146527990 *)sub_1444e01e0(&local_88, ((struct s_1404e9720_34 *)(local_78)), (uint32_t)a3, a4, v2, v1);
        local_98 = *(uint128_u *)a1;
        sub_141a5f680(((struct s_141322e40_0 *)(&local_98)), ((struct s_1400016d0_33 *)(v3)), 157, 0.0, 0, 0, 0, 0, 0);
    }
    return;
}

struct class_146527990 *sub_1444e01e0(void *a1, struct s_145072400_1 *a2, int32_t a3, uint8_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v2, v12, v16, v17;
    struct s_1400854e0_1 *v3;
    void *v4, *v14;
    struct s_1444e01e0_32 *v5;
    uint8_t v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    struct class_146527990 *v15;
    uint8_t local_c8[128];

    v1 = a5;
    if (v1 == 0) {
        v2 = 2;
        v3 = NULL;
    } else {
        v4 = (void *)sub_1429e1180(v1);
        if (v4 == NULL) {
            v2 = 2;
            v3 = NULL;
        } else {
            v3 = (struct s_1400854e0_1 *)sub_1419b3800(v4);
            v2 = 1;
        }
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = a6;
    v7 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v5->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v5->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v13 = v5->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v5->f0x30_32;
            v14 = (void *)v5->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((struct class_146527990 *)(((char *)(v14)) + v5->f0x8_32 * (uint32_t)v7));
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v15);
            }
            v16 = (uint32_t)(a4 ^ 1) << 4;
            v17 = (v6 == 0 ? v16 : v16 + 8) | v2;
            sub_1410975e0(((struct class_1464029b0 *)(local_c8)), a2);
            *(uint128_t *)&local_c8[112] = 0;
            ((struct class_146527990 *)(v15))->ctor(((struct s_140792d60_1 *)(local_c8)), v17);
            *(float_u *)(((char *)((void *)v15)) + 480) = (float)a3 * 0.001f;
            sub_143ad8950(v15, v3);
            *(uint128_t *)(((char *)((void *)v15)) + 512) = *(uint128_t *)a1;
            return v15;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_1444e0340(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8, uint8_t a9)
{
    int32_t v1;
    uint32_t v2;
    uint8_t v3, v4;
    struct class_146527990 *v5;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[72];

    v1 = a6;
    if (((v1 != -1) & (v1 < 1)) == 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_78)));
        local_88 = *(uint128_t *)a4;
        local_98 = *(uint128_u *)a3;
        local_a8 = *(uint128_u *)a2;
        if ((uint8_t)sub_1444e0460(((struct s_1400ff690_0 *)(local_78)), ((struct s_14007c4d0_32 *)(&local_a8)), ((struct s_14007c4d0_32 *)(&local_98)), &local_88) != 0) {
            v2 = a8;
            v3 = a9;
            v4 = a7;
            local_b8 = *(uint128_t *)a5;
            v5 = (struct class_146527990 *)sub_1444e01e0(&local_b8, ((struct s_1404e9720_34 *)(local_78)), (uint32_t)v1, v4, v2, v3);
            local_c8 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_c8)), ((struct s_1400016d0_33 *)(v5)), 158, 0.0, 0, 0, 0, 0, 0);
        }
    }
    return;
}

int8_t sub_1444e0460(struct s_14096b6e0_0 *a1, struct s_1444e0460_1 *a2, struct s_1444e0460_2 *a3, void *a4)
{
    uint32_t v1, v2, v3, v7, v8, v9;
    uint64_t v4, v5, v10, v11;
    struct s_14096b6e0_1 *v6;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    if ((v1 | v2 | v3) != 0 || a2->f0xc_32 != 0) {
        if (a3->f0x0_32 != 0 || a3->f0x4_32 != 0 || a3->f0x8_32 != 0) {
            return 0;
        }
        if (a3->f0xc_32 != 0) {
            return 0;
        }
        v4 = ((uint64_t)a2->f0xc_32 << 32) | v3;
        v5 = ((uint64_t)v2 << 32) | v1;
        *(uint64_u *)local_58 = v5;
        *(uint64_u *)&local_58[8] = v4;
        if (v5 == 0) {
            return 0;
        }
        v6 = (struct s_14096b6e0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_58)));
        if (v6 == NULL) {
            return 0;
        }
    } else {
        v6 = NULL;
    }
    v7 = a3->f0x0_32;
    v8 = a3->f0x4_32;
    v9 = a3->f0x8_32;
    if ((v7 | v8 | v9) != 0 || a3->f0xc_32 != 0) {
        if (a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x8_32 != 0) {
            return 0;
        }
        if (a2->f0xc_32 != 0) {
            return 0;
        }
        v10 = ((uint64_t)a3->f0xc_32 << 32) | v9;
        v11 = ((uint64_t)v8 << 32) | v7;
        *(uint64_u *)local_58 = v11;
        *(uint64_u *)&local_58[8] = v10;
        if (v11 == 0) {
            return 0;
        }
        v6 = (struct s_14096b6e0_1 *)sub_140d35050(((struct s_1404372d0_0 *)(local_58)));
        if (v6 == NULL) {
            return 0;
        }
    } else if (v6 == NULL) {
        local_48 = *(uint128_t *)a4;
        sub_145338810(((struct s_1401013c0_1 *)(a1)), &local_48);
        return 1;
    }
    local_38 = *(uint128_t *)a4;
    sub_14096b6e0(a1, v6, &local_38, 0);
    return 1;
}
