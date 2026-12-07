#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440cf540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1440cf540(struct s_1440cf540_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6;
    struct s_1440cf540_34 *v4;
    void *v7;
    struct s_1440cf540_35 *v8;
    uint8_t local_20[16];

    v1 = sub_140890620(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == 0) {
        return v1;
    }
    v2 = a1->f0x0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return v1;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return v1;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return v1;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return v1;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return v1;
    }
    v8 = (struct s_1440cf540_35 *)sub_144fa4e80(*(uint32_u *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 156));
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    if ((v8->f0x180_8 & 2) == 0) {
        return (uint64_t)v8;
    }
    *(uint32_u *)&local_20[8] = 0;
    *(uint64_u *)local_20 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_20[8] = 0;
    }
    *(uint32_u *)&local_20[12] = 0x1ffff;
    v1 = sub_14133e5b0(v1, a1->f0x4_32, 1, local_20);
    return v1;
}
