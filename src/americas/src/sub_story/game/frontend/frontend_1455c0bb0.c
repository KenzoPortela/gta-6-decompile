#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1455c0bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/audio/audio_1430a9ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455c0bb0(struct s_1455c0bb0_0 *a1)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2, v9;
    struct s_1455c0bb0_33 *v3;
    void *v6, *v7, *v10;
    uint8_t local_18[5];

    if ((a1->f0x10_8 & 0x7f) != 0) {
        return;
    }
    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(v7 + 48) != 4) {
        return;
    }
    v8 = *(uint32_u *)(v7 + 156);
    if ((uint8_t)sub_1430a9bb0(v8) == 0) {
        return;
    }
    v9 = sub_14106b3a0(v8);
    if (v9 == 0) {
        return;
    }
    *(uint32_u *)local_18 = 0;
    *(uint8_t *)&local_18[4] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (void *)(v9 + 16);
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_18[4] = 0;
    }
    sub_140c82160(a1, v10, local_18);
    return;
}
