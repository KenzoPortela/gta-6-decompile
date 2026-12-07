#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142bb4390.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144eecdc0.h"

int8_t sub_142bb4390(struct s_142bb4390_0 *a1)
{
    uint64_t r12;
    struct s_142bb4390_32 *v1, *v5;
    uint128_t v2;
    struct s_144eecdc0_0 *v3;
    uint8_t v4, v10, v13, v14, v15, v16, v17, v19;
    struct s_142bb4390_34 *v6;
    struct s_142bb4390_35 *v7;
    uint64_t v8, v9, v21, v24, v25, v27, v28, v29;
    struct s_142bb4390_36 *v11;
    void *v12;
    int32_t v18;
    struct s_142bb4390_37 *v20;
    struct s_142bb4390_38 *v22;
    bool v23;
    struct s_142bb4390_39 *v26;
    uint64_t local_60;

    v1 = (struct s_142bb4390_32 *)a1->f0x28_64;
    v2 = a1->f0x18_32;
    v3 = (struct s_144eecdc0_0 *)a1->f0x20_64;
    v4 = v1->f0xc_8;
    v5 = v4 != 0 ? v1 : NULL;
    if (v4 == 1) {
        QueryPerformanceCounter(&local_60);
        r12 = local_60;
    }
    v6 = *(ptr_u *)(sub_144db7870(v3) + 128);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_142bb4390_35 *)v6->f0x40_64;
    }
    v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v9 = v8 + 1;
    v10 = *(uint8_t *)((void *)v3 + v8 + 24);
    if (v10 != 30) {
        v11 = *(ptr_u *)((void *)v3 + ((uint64_t)v10 << 3) + 160);
        if (v11 != NULL && (v11->f0x12_8 & 4) == 0) goto L_b24;
    }
    v12 = (void *)v3 + v9;
    v13 = *(uint8_t *)(v12 + 24);
    if (v13 != 30) {
        v11 = *(ptr_u *)((void *)v3 + ((uint64_t)v13 << 3) + 160);
        if (v11 != NULL && (v11->f0x12_8 & 4) == 0) goto L_b24;
    }
    v14 = *(uint8_t *)(v12 + 25);
    if (v14 != 30) {
        v11 = *(ptr_u *)((void *)v3 + ((uint64_t)v14 << 3) + 160);
        if (v11 != NULL && (v11->f0x12_8 & 4) == 0) goto L_b24;
    }
    v15 = *(uint8_t *)(v12 + 26);
    if (v15 != 30) {
        v11 = *(ptr_u *)((void *)v3 + ((uint64_t)v15 << 3) + 160);
        if (v11 != NULL && (v11->f0x12_8 & 4) == 0) goto L_b24;
    }
    v16 = *(uint8_t *)(v12 + 27);
    if (v16 != 30) {
        v11 = *(ptr_u *)((void *)v3 + ((uint64_t)v16 << 3) + 160);
        if (v11 != NULL && (v11->f0x12_8 & 4) == 0) goto L_b24;
    }
    v17 = *(uint8_t *)(v12 + 28);
    if (v17 == 30) {
        v11 = NULL;
    } else {
        v11 = *(ptr_u *)((void *)v3 + ((uint64_t)v17 << 3) + 160);
        if (v11 != NULL) {
            if ((v11->f0x12_8 & 4) != 0) {
                v11 = NULL;
            }
        }
    }
L_b24:
    v18 = 0xff000000;
    for (;;) {
        v19 = *(uint8_t *)((void *)v3 + (int32_t)((v18 >> 24) + (uint32_t)v9) + 24);
        if (v19 == 30) goto continue_142bb44ef;
        v20 = *(ptr_u *)((void *)v3 + ((uint64_t)v19 << 3) + 160);
        if (v20 == NULL || (v20->f0x12_8 & 4) != 0) goto continue_142bb44ef;
        v21 = v11->f0x20_64;
        v22 = (struct s_142bb4390_38 *)v20->f0x18_64;
        local_60 = 0;
        v23 = v21 == 0;
        v24 = v23 ? v21 : v21 + 32;
        if (v23) {
            v25 = 0;
        } else {
            v25 = *(uint64_u *)v21;
        }
        v26 = (struct s_142bb4390_39 *)v22->f0x8_64;
        if (v25 != sub_144e2ac50(v26->f0x28_64, v7->f0x1b8_64)) {
            sub_144e2abb0(v22->f0x10_64, &local_60, v26, v7);
            v27 = local_60;
            v24 = v27 == 0 ? v27 : v27 + 32;
        }
        sub_144da5740(v7, v22->f0x0_64, v24);
        sub_144eecdc0(v3, v2, *(uint64_u *)(*(uint64_u *)&g_149975a40 + 24));
        sub_144e2aa90(&local_60);
        if (v5 != NULL) {
            QueryPerformanceCounter(&local_60);
            v28 = local_60 - r12;
            v29 = atomic_add64((uint64_t)v5, v28);
        }
        return 1;
    continue_142bb44ef:
        v18 = v18 + 16777216;
    }
}
