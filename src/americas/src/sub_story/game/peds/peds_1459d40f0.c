#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d40f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/system/system_140f9e740.h"
#include "americas/src/sub_story/game/audio/audio_141cb7700.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct s_1459d4110_1 *sub_1459d40f0(struct s_1459d4110_1 *a1, struct s_1459d40f0_1 *a2)
{
    struct s_1459d4110_0 *v1;

    v1 = (struct s_1459d4110_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return a1;
    }
    return sub_1459d4110(v1, a1);
}

uint64_t sub_1459d4110(struct s_1459d4110_0 *a1, struct s_1459d4110_1 *a2)
{
    uint32_t v1, v3;
    struct s_1459d4110_1 *v2;
    struct s_144f62a80_2 *v4;
    void *v5, *v6;
    uint8_t local_3b78[15192];

    __chkstk();
    if (a1->f0x20_64 == 0) {
        return 0x3b88;
    }
    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    v2 = (struct s_1459d4110_1 *)a1->f0x208_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v2 = (struct s_1459d4110_1 *)VCALL(v2, 0)(v2, 1);
        }
    }
    if (a1->f0x208_64 != (uint64_t)a2) {
        a1->f0x208_64 = (uint64_t)a2;
        *(uint64_u *)&local_3b78[15184] = 0;
        v4 = (struct s_144f62a80_2 *)sub_14037bcb0(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152));
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(local_3b78, *(uint64_u *)(v5 + ((uint64_t)*(uint8_t *)(v5 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32, v4, 0);
        v2 = (struct s_1459d4110_1 *)sub_141cb7700(a1, local_3b78);
        v6 = *(ptr_u *)&local_3b78[15184];
        if (v6 != NULL) {
            v2 = (struct s_1459d4110_1 *)VCALL(v6, 0)(v6, 0);
        }
    }
    return (uint64_t)v2;
}
