#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141faa0a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

void *sub_141faa0a0(struct s_141faa0a0_0 *a1)
{
    void *v1, *v5, *v7, *v18;
    uint128_t v2, v3;
    uint32_t v4, v6, v8, v9, v10, v12, v14, v16;
    struct s_141faa0a0_32 *v11;
    struct s_141faa0a0_34 *v13;
    struct s_141faa0a0_35 *v15;
    uint16_t v17;
    uint64_t v19;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a92e790;
    v2 = *(uint32_u *)&g_14a92e798;
    v3 = 0x7ffc9b82789c7642 / v2;
    if ((uint128_t)(uint64_t)v3 != v3) __trap("de");
    v4 = *(uint32_u *)(v1 + ((uint64_t)(0x7ffc9b82789c7642 % v2) << 2));
    if (v4 == -1) {
        return NULL;
    }
    v5 = *(ptr_u *)&g_14a92e780;
    v6 = v4;
    for (;;) {
        v7 = v5 + ((uint64_t)v6 << 4);
        if (*(uint64_u *)v7 == 0x7ffc9b82789c7642) break;
        v8 = *(uint32_u *)(v7 + 12);
        if (v8 == -1) {
            return NULL;
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(v7 + 8);
    if (v9 == -1) {
        return NULL;
    }
    v10 = v9 & 0x3fffff;
    if (v10 == 0x3fffff) {
        return NULL;
    }
    v11 = *(ptr_u *)sub_14003b530(&g_14a92e700, ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | v10);
    if (v11 == NULL) {
        return NULL;
    }
    v12 = *(uint32_u *)(a1->f0x20_64 + 656);
    if (v12 == 0xe1e2f150) {
        return NULL;
    }
    v13 = (struct s_141faa0a0_34 *)sub_1450a16e0(a1->f0x9c_32);
    if (v13 == NULL || (int32_t)v13->f0x2c4_32 < 1) {
        v14 = v12;
    } else {
        v15 = (struct s_141faa0a0_35 *)sub_1407abda0(v13->f0x2c8_64, 0);
        if (v15 == NULL) {
            v14 = v12;
        } else {
            v16 = v15->f0x48_32;
            v14 = v16 != 0 ? v16 : v12;
        }
    }
    v17 = v11->f0x28_16;
    if (v17 == 0) {
        return NULL;
    }
    v18 = (void *)v11->f0x20_64;
    v19 = 0;
    while (*(uint32_u *)(v18 + (v19 << 2)) != v14) {
        v19 = v19 + 1;
        if (v17 == v19) {
            return NULL;
        }
    }
    return *(ptr_u *)(v11->f0x30_64 + (v19 << 3));
}
