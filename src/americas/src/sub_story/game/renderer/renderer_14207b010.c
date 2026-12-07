#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14207b010.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/camera/camera_14127c480.h"
#include "americas/src/sub_story/game/camera/camera_14127c5b0.h"
#include "americas/src/sub_story/game/peds/peds_14506cf60.h"

uint64_t sub_14207b010(struct s_14207b010_0 *a1)
{
    struct s_14207b010_32 *v1;
    struct s_14207b010_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    uint32_t v7, v8;
    uint32_t local_44;

    v1 = (struct s_14207b010_32 *)a1->f0x10_64;
    v2 = (struct s_14207b010_33 *)sub_1406dfd70(0xb5521427);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (v2->f0x18_16 == 0) {
        return (uint64_t)v2;
    }
    v3 = 32;
    v4 = 0;
    for (;;) {
        v5 = sub_14506cf60(*(uint32_u *)(v2->f0x10_64 + v3));
        if (v5 == 0) goto continue_b6;
        a1->f0x30_64 = v5;
        v6 = *(uint64_u *)v5;
        local_44 = 0x3fffff;
        sub_1400bf810(v6, &local_44, 0);
        a1->f0x40_32 = local_44;
        a1->f0x46_8 = 0;
        a1->f0x44_8 = 0;
        if ((uint8_t)sub_14127c5b0(a1) != 0) {
            v7 = v1->f0x4_32;
            v8 = v7 + 1;
            v1->f0x4_32 = v8;
            *(uint64_u *)((void *)v1 + ((uint64_t)v7 << 3) + 8) = v5;
            if (v8 == v1->f0x0_32) {
                v2 = (struct s_14207b010_33 *)(uint64_t)v7;
                break;
            }
        }
    continue_b6:
        v9 = v2->f0x18_16;
        v4 = v4 + 1;
        if (v4 >= v9) {
            v2 = (struct s_14207b010_33 *)v9;
            break;
        }
        v3 = v3 + 72;
    }
    return (uint64_t)v2;
}
