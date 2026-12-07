#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf68c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ef0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/peds/peds_1442cdb60.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

uint64_t sub_141bf68c0(struct s_141bf68c0_0 *a1, struct s_141bf68c0_1 *a2)
{
    uint64_t v1, v10, v11;
    void *v2, *v4, *v9;
    struct s_141bf68c0_32 *v3;
    uint8_t v5;
    struct s_141bf68c0_34 *v6;
    struct s_141bf68c0_33 *v7;
    uint32_t v8;
    uint64_t local_48;

    v1 = sub_144d9e2f0(a2->f0x8_64, 0xfab5fa2b);
    if (v1 == 0) {
        v2 = (void *)sub_145402560((void *)a1 + 80);
        return (uint64_t)v2;
    }
    v3 = (struct s_141bf68c0_32 *)a1->f0x10_64;
    v2 = (void *)sub_144db7a60(v3);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (void *)class_1462e6510__vf36((struct class_1462e6510 *)v2);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v5 == 255) {
        return (uint64_t)v4;
    }
    if (*(uint64_u *)(v4 + ((uint64_t)v5 << 3) + 16) == 0) {
        return (uint64_t)v4;
    }
    if (v3 == NULL) {
        v6 = NULL;
    } else {
        v7 = (struct s_141bf68c0_33 *)v3->f0x20_64;
        for (;;) {
            v8 = v7->f0xc_32;
            if (v8 == 0) goto continue_b12;
            v9 = (void *)v7->f0x10_64;
            v10 = (uint64_t)v8 << 3;
            v11 = 0;
            do {
                v6 = *(ptr_u *)(v9 + v11);
                if (v6 != NULL) {
                    v4 = (void *)VCALL(v6, 0)(v6, 0xc5a55dbb);
                    if ((uint8_t)(uint64_t)v4 != 0) goto break_b15;
                }
                v11 = v11 + 8;
            } while (v10 != v11);
        continue_b12:
            v7 = (struct s_141bf68c0_33 *)v7->f0x28_64;
            if (v7 == NULL) {
                v6 = NULL;
                break;
            }
        }
    }
break_b15:
    if ((v6->f0x68_8 & 2) != 0) {
        return (uint64_t)v4;
    }
    if ((uint8_t)sub_1430c7ef0((void *)v6 + 72, v2, 0x275822c4) != 0) {
        sub_144debac0(&local_48, v1);
        v2 = (void *)sub_144f99560(local_48);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        sub_1440ab790(v2, sub_1442d17d0, a1);
    }
    v2 = (void *)sub_145402560((void *)a1 + 80);
    return (uint64_t)v2;
}
