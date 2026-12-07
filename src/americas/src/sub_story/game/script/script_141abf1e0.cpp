#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141abf1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/stats/stats_1412953c0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/audio/audio_141fef150.h"
#include "americas/src/sub_story/game/animation/animation_144417ca0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145544a50.h"

int8_t class_14660b270::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141abf1e0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v6;
    struct s_141abf1e0_33 *v5;
    uint128_t local_28;

    v1 = (struct s_141abf1e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = this->f0x14_32;
        v3 = v1->f0x9c_32;
        local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v4 = sub_141abf3a0(v2, &local_28, v3);
        if ((uint32_t)v4 != 0) {
            v5 = (struct s_141abf1e0_33 *)sub_144f68b80(v1->f0x9c_32);
            if (v5 != NULL) {
                v6 = sub_141abf260(v5->f0x55c0_32, ((void *)(v5->f0x55c8_64)), (uint32_t)v4);
                return (uint8_t)v6 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_141abf260(uint64_t a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v20;
    uint128_t v6, v10;
    void *v9, *v12, *v19;
    uint64_t v17, v18;

    v1 = 1;
    if ((uint32_t)a1 == 0) {
        return (v1 | (uint8_t)a1) & 1;
    }
    v2 = (uint32_t)a1 - 1;
    v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = ((char *)(a2)) + (uint64_t)v8 * 1104;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + ((v14 << 6) + ((uint64_t)v14 << 2))) != a3) goto continue_141abf2f7;
                v15 = (v8 << 4) | v14;
                v16 = v14 & 0xf;
                a1 = (v16 << 6) + ((uint64_t)v16 << 2);
                v17 = a1 + ((uint64_t)a2 + (uint64_t)(v15 >> 4) * 1104);
                v18 = v15 != -1 ? v17 + 16 : 0;
                if (v15 == -1) {
                    return (v1 | (uint8_t)a1) & 1;
                }
                v19 = (void *)(v17 + 52);
                if ((uint8_t)sub_141fef150(((struct s_140e84700_2 *)(v19))) != 0) {
                    if ((uint32_t)sub_1451acf50(((struct s_14012ea30_0 *)(v18 + 4)), ((struct s_14012ea30_0 *)(v19))) != 0) {
                        a1 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_1451acf50(((struct s_14012ea30_0 *)(v19)), ((struct s_14012ea30_0 *)(&g_14ab5cdc0))) > 0);
                        return (0 | (uint8_t)a1) & 1;
                    }
                }
                v1 = 0;
                a1 = 0;
                return (v1 | (uint8_t)a1) & 1;
            continue_141abf2f7:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            a1 = v2;
            break;
        }
        v7 = v8 + 1;
    }
    return (v1 | (uint8_t)a1) & 1;
}

int32_t sub_141abf3a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v4;
    struct s_141abf3a0_32 *v2;
    uint64_t v3, v6, v7;
    uint32_t v5;
    uint32_t local_39c;
    uint64_t local_398;
    uint64_t local_390;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[32];
    uint8_t local_340[32];
    uint64_t local_320;
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[56];

    if (a1 != 0) {
        return (uint64_t)a1;
    }
    v1 = *(uint128_t *)a2;
    v2 = (struct s_141abf3a0_32 *)sub_144f68b80(a3);
    if (v2 != NULL) {
        v3 = sub_141b07c00(v2->f0x55a4_32, ((void *)(v2->f0x55a8_64)));
        if ((uint32_t)v3 != 0) {
            return v3;
        }
    }
    local_388 = v1;
    sub_144dc3790(&local_388, &local_378);
    local_390 = 0x4a0000001e;
    sub_141023880(((struct s_140aacd50_33 *)(local_248)), &local_390, 2);
    v4 = local_378;
    *(ptr_u *)local_340 = &local_398;
    local_398 = (uint64_t)&local_39c;
    *(ptr_u *)&local_340[8] = (void *)sub_144417ca0;
    local_39c = 0;
    *(ptr_u *)&local_340[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_340[24] = (void *)sub_140004380;
    *(uint128_t *)&local_248[32] = v4;
    *(uint32_u *)&local_248[52] = 0;
    *(v256_u *)local_368 = v256(0, 0, 0, 0);
    ((struct class_1466dea50 *)((struct class_1466dea50 *)&local_320))->ctor(((struct s_1400548c0_2 *)(local_340)), ((struct s_1400548c0_2 *)(local_368)));
    sub_145024b40(((struct s_140004850_16 *)(local_248)), &local_320);
    v5 = local_39c;
    local_320 = (uint64_t)&g_1466dea50;
    v6 = *(uint64_u *)&local_2a1[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v7 = *(uint64_u *)&local_309[81];
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_309 & 0xfffffffffffffff0);
    }
    return (uint64_t)v5;
}
