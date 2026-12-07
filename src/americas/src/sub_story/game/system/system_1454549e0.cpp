#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454549e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e35140.h"
#include "americas/src/sub_story/game/audio/audio_1451e6cf0.h"
#include "americas/src/sub_story/game/physics/physics_145454c70.h"

void sub_1454549e0(uint64_t a1, uint8_t a2)
{
    struct s_1454549e0_32 *v1;
    struct s_1454549e0_33 *v2;
    struct class_1462e6510 *v3;
    struct s_1454549e0_34 *v4;
    int32_t v5, v13, v19;
    uint64_t v6, v9, v16, v23;
    uint32_t v7;
    void *v8, *v12, *v14, *v20;
    int16_t v10, v15, v21;
    v256_t v11, v17, v18, v22;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[48];
    uint8_t local_78[48];

    if ((a2 & 1) == 0) {
        return;
    }
    local_b8 = a1 & 0xfffffffffffffff0;
    v1 = (struct s_1454549e0_32 *)sub_145454c70(((struct s_1400016d0_33 *)(local_b8)));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 4) {
        return;
    }
    if (VCALL(v1, 82)(v1)   == 0) {
        return;
    }
    if (VCALL(v1, 21)(v1)   == 0) {
        sub_140ae0b10(v1, 0);
    }
    v2 = (struct s_1454549e0_33 *)VCALL(v1, 21)(v1);
    v3 = (struct class_1462e6510 *)local_b8;
    if (v2 == NULL) {
        return;
    }
    if (class_1462e6510__vf21(v3) == 0) {
        sub_140ae0b10(((struct s_1400016d0_33 *)(local_b8)), 0);
    }
    v4 = (struct s_1454549e0_34 *)((struct class_1462e6510 *)((struct class_1462e6510 *)local_b8))->vf20();
    if (v4 == NULL) {
        sub_1411148e0(*(uint32_u *)(local_b8 + 156)); return;
    }
    v5 = v2->f0x1d4_32;
    if (v5 < 1) {
        sub_1411148e0(*(uint32_u *)(local_b8 + 156)); return;
    }
    v6 = 0;
    do {
        local_ac = 0;
        if ((uint8_t)sub_140a61320(v2, (uint32_t)v6, &local_ac) == 0) goto continue_b19;
        v7 = local_ac;
        local_b0 = 0;
        if ((uint8_t)sub_1400746e0(v4, v7, &local_b0) == 0) goto continue_b19;
        sub_144e35140(v2, (uint32_t)v6, local_a8);
        v8 = (void *)v4->f0x0_64;
        v9 = (int64_t)(int32_t)local_b0 << 1;
        v10 = *(uint16_u *)(((char *)(v8)) + (int64_t)(int32_t)v4->f0x1d8_32 * 96 + v9 + 48);
        if (v10 != -1) {
            v11 = *(v256_u *)local_a8;
            v12 = ((char *)(v8)) + (int64_t)v10 * 48;
            *(v256_u *)(((char *)(v12)) + 16) = *(v256_u *)&local_a8[16];
            *(v256_u *)v12 = v11;
        }
        v13 = v2->f0x1d8_32;
        v14 = (void *)v2->f0x0_64;
        v15 = *(uint16_u *)(((char *)(v14)) + (int64_t)v13 * 96 + (v6 << 1) + 48);
        if (v15 == -1) {
            sub_144da5ae0(v2, local_78, (uint32_t)v6);
        } else {
            v16 = (int64_t)v15 * 48 + ((uint64_t)v14 + (uint64_t)(uint32_t)v13 * 48);
            v17 = *(v256_u *)(v16 + 48);
            *(v256_u *)&local_78[16] = *(v256_u *)(v16 + 64);
            *(v256_u *)local_78 = v17;
        }
        v18 = *(v256_u *)local_78;
        *(v256_u *)&local_a8[16] = *(v256_u *)&local_78[16];
        *(v256_u *)local_a8 = v18;
        v19 = v4->f0x1d8_32;
        v20 = (void *)v4->f0x0_64;
        v21 = *(uint16_u *)(((char *)(v20)) + (int64_t)v19 * 96 + v9 + 48);
        if (v21 != -1) {
            v22 = *(v256_u *)local_a8;
            v23 = (int64_t)v21 * 48 + ((uint64_t)v20 + (uint64_t)(uint32_t)v19 * 48);
            *(v256_u *)(v23 + 64) = *(v256_u *)&local_a8[16];
            *(v256_u *)(v23 + 48) = v22;
        }
    continue_b19:
        v6 = v6 + 1;
    } while ((uint64_t)v5 != v6);
    sub_1411148e0(*(uint32_u *)(local_b8 + 156)); return;
}
