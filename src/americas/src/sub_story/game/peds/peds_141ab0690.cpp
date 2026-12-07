#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/script/script_140ca3740.h"
#include "americas/src/sub_story/game/script/script_141f93050.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/stats/stats_145059fe0.h"

void sub_141ab0690(struct s_141ab0690_0 *a1, struct s_141ab0690_1 *a2, uint8_t a3)
{
    struct s_141ab0690_32 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4;
    int32_t v5;
    uint8_t local_68[16];
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint128_t local_38;

    *(uint32_u *)&local_48[8] = a2->f0x8_32;
    *(uint64_u *)local_48 = a2->f0x0_64;
    v1 = (struct s_141ab0690_32 *)sub_141ab0950(((void *)(a1->f0x480_64)), a1->f0x488_32, ((struct s_1401807d0_0 *)(local_48)));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = v1->f0x0_32;
        v3 = v1->f0x4_32 + 1;
        v1->f0x4_32 = v3;
        v4 = v1->f0x8_32;
        v5 = v3;
    } else {
        v6 = a2->f0x8_32;
        v2 = v1->f0x0_32;
        *(uint32_u *)&local_68[8] = v6;
        *(uint64_u *)local_68 = a2->f0x0_64;
        v5 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140ca3740)(((char *)((void *)a1)) + 8, local_68, (uint8_t)v6);
        v4 = sub_141ab0790(a2);
    }
    *(uint64_u *)local_58 = a2->f0x0_64;
    *(uint32_u *)&local_58[8] = a2->f0x8_32;
    v7 = a1->f0x2048_32;
    local_38 = 0;
    *(uint128_t *)local_68 = 0;
    sub_141ab0880(v2, local_68, v7, local_58, 3, v5, (v5 >= (int32_t)v4) & ((int32_t)v4 > 0), ((uint64_t)(&local_38)), 0, 0);
    return;
}

uint64_t sub_141ab0790(struct s_141ab0790_0 *a1)
{
    struct s_141ab0790_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint8_t local_20[12];

    v1 = (struct s_141ab0790_32 *)sub_140203e00();
    *(uint64_u *)local_20 = a1->f0x0_64;
    *(uint32_u *)&local_20[8] = a1->f0x8_32;
    v2 = (uint32_t)sub_141ab0810(v1->f0x294_32, ((struct s_143307e50_0 *)(v1->f0x298_64)), ((struct s_14001b020_1 *)(local_20)));
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (void *)sub_145059fe0(((struct s_14019bbb0_0 *)(sub_140203e00())), a1);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 23))(v4)   != 0), 0)) {
                return VCALL(v4, 24)(v4);
            }
            v3 = 0;
        }
    }
    return v3;
}

int32_t sub_141ab0810(uint32_t a1, struct s_143307e50_0 *a2, struct s_141ab0810_2 *a3)
{
    uint64_t v1, v2;
    uint8_t local_30[12];

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 5);
    for (;;) {
        *(uint32_u *)&local_30[8] = a3->f0x8_32;
        *(uint64_u *)local_30 = a3->f0x0_64;
        if ((uint8_t)sub_145037e50(((struct s_1401807d0_0 *)(local_30)), ((struct s_1401807d0_0 *)(a2))) != 0) break;
        if (v2 == 48) {
            return 0;
        }
        a2 = ((struct s_143307e50_0 *)(((char *)((void *)a2)) + 48));
        v2 = v2 - 48;
    }
    return sub_143307e50(a2);
}

void sub_141ab0880(uint32_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10)
{
    uint64_t v1, v3;
    uint32_t v2, v4, v5;
    void *v6;
    uint128_t v7;
    uint8_t local_208[12];

    v1 = *(uint64_u *)&g_148568700;
    v2 = a7;
    v3 = a8;
    v4 = a9;
    v5 = a10;
    v6 = (void *)(*(uint64_u *)&g_14a922f98 + 8);
    *(uint32_u *)&local_208[8] = *(uint32_u *)&g_148568708;
    *(uint64_u *)local_208 = v1;
    ((uint64_t (*)(FD_ANYARGS))sub_140affa10)(v6, local_208,   &v7);
    ((struct class_1462037d0 *)((struct class_1462037d0 *)local_208))->ctor(a1, a2, a3, ((uint64_t)(a4)), a5, a6, v2, v3, v4, (uint32_t)v7, v5);
    sub_140bb9650(local_208);
    return;
}

void *sub_141ab0950(void *a1, uint32_t a2, struct s_141ab0950_2 *a3)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_141ab0950_32 *v6;
    uint32_t local_3c;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = a3->f0x4_32;
        v3 = a3->f0x8_32;
        local_3c = a3->f0x0_32;
        v4 = sub_144dd1900(&local_3c, 4, 0);
        local_3c = v2;
        v5 = sub_144dd1900(&local_3c, 4, (uint32_t)v4);
        local_3c = v3;
        v6 = ((struct s_141ab0950_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)sub_144dd1900(&local_3c, 4, (uint32_t)v5) % a2) << 3))));
        for (;;) {
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                v1 = NULL;
                break;
            }
            if ((uint8_t)sub_145037e50(a3, ((struct s_1401807d0_0 *)(v6))) != 0) {
                v1 = (void *)v6->f0x10_64;
                break;
            }
            v6 = (struct s_141ab0950_32 *)v6->f0x18_64;
        }
    }
    return v1;
}
