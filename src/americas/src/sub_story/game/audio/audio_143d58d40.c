#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d58d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/audio/audio_14066cfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/stats/stats_143811510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/streaming/streaming_145000270.h"
#include "americas/src/sub_story/game/renderer/renderer_145301d10.h"
#include "americas/src/sub_story/game/audio/audio_145359e60.h"
#include "americas/src/sub_story/game/control/control_14535abb0.h"

void sub_143d58d40(struct s_143d58d40_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    void *v1, *v2, *v9, *v13;
    uint32_t v3, v11;
    struct s_143d58d40_32 *v4;
    struct s_145000270_1 *v5;
    uint64_t v6;
    struct s_143d58d40_33 *v7;
    struct s_143d58d40_34 *v8;
    struct s_143d58d40_35 *v10;
    struct s_143d58d40_36 *v12, *v15;
    struct s_143811510_3 *v14;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_14535a310(a1) == 0 || (a1->f0x4a9_8 & 2) != 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_145301d10(v3) == 0) {
        return;
    }
    v4 = (struct s_143d58d40_32 *)sub_14535abb0(v3);
    local_80 = (uint64_t)v4 + 232;
    local_88 = (uint64_t)v4 + 216;
    v5 = (void *)a1 + 296;
    v6 = 7;
    do {
        v7 = *(ptr_u *)&g_14ab7ee48;
        v8 = (struct s_143d58d40_34 *)sub_144f37d70(v7->f0x0_32, v7->f0x8_64, *(uint32_u *)((void *)v5 - 52), *(uint32_u *)((void *)v5 - 48));
        if (*(uint8_t *)((void *)v5 - 39) != 1 || (*(uint8_t *)((void *)v5 - 37) == 1 && (v8 == NULL || (v8->f0x146_8 & 0x40) != 0))) goto continue_b22;
        v9 = (void *)v5 - 72;
        local_58 = *(uint128_t *)v9;
        sub_145000270((void *)v5 - 16, v5, &local_58, v1);
        if (v4 == NULL) {
            r15 = 0;
            r14 = 0;
        } else {
            v10 = *(ptr_u *)((void *)v5 - 88);
            if (v10 == NULL) {
                r15 = 0;
                r14 = 0;
            } else {
                v11 = v10->f0x20_32;
                v12 = (struct s_143d58d40_36 *)v4->f0x48_64;
                r15 = (r15 & 0xffffffffffffff00) | (uint8_t)(v4->f0x18_32 == v11);
                if (v12 == NULL) {
                    r14 = 0;
                } else {
                    r14 = (r14 & 0xffffffffffffff00) | (uint8_t)(v12->f0x13c_32 == v11);
                }
            }
        }
        if ((uint8_t)r15 == 0 && (uint8_t)r14 == 0) goto continue_b22;
        v13 = (void *)v5 - 33;
        if (*(uint8_t *)v13 == 0) {
            v14 = (struct s_143811510_3 *)sub_1404a90c0(*(uint32_u *)v2);
            sub_14066cfc0(v9, *(uint32_u *)(*(uint64_u *)(v1 + 32) + 92), *(uint32_u *)(*(uint64_u *)((void *)v5 - 88) + 32), v14);
            *(uint8_t *)v13 = 1;
        }
        if ((uint8_t)r15 != 0) {
            local_68 = *(uint128_t *)v9;
            sub_145000270(local_88, local_80, &local_68, v1);
        }
        if ((uint8_t)r14 != 0) {
            v15 = (struct s_143d58d40_36 *)v4->f0x48_64;
            local_78 = *(uint128_t *)v9;
            sub_145000270((void *)v15 + 280, (void *)v15 + 296, &local_78, v1);
        }
    continue_b22:
        v5 = (void *)v5 + 112;
        v6 = v6 - 1;
    } while (v6 != 0);
    return;
}
