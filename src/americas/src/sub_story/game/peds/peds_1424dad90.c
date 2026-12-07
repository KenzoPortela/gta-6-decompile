#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424dad90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/audio/audio_141155000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1424dad90(struct s_1424dad90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v12, v13;
    struct s_1424dad90_33 *v2;
    void *v6, *v7;
    struct s_1424dad90_34 *v8;
    uint8_t v9;
    struct s_1424dad90_36 *v10;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14a02ceb0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)(v6 + v3 * v2->f0x8_32 + 104);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1424dad90_34 *)sub_141155000(a1->f0x0_64);
    if (v8 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v9 = 0;
    } else {
        sub_1455db994();
        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v10->f0x8_8 == 0;
    }
    if (*(uint8_t *)(v7 + 88) == 0) {
        v11 = 0;
    } else {
        v11 = *(uint32_u *)&g_14a15e2c0;
    }
    v12 = *(uint8_t *)(v7 + 89) == 0 ? v11 : (*(uint32_u *)&g_14a03165c | v11) & 0xfffff7ff;
    v13 = *(uint8_t *)(v7 + 90) == 0 ? v12 : v12 | 0x800;
    if (v9 != 0) {
        sub_1455db994();
    }
    v8->f0xe88_32 = v13;
    v8->f0x3078_8 = v8->f0x3078_8 | 1;
    return;
}
