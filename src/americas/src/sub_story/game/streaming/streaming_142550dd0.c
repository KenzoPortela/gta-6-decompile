#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142550dd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/scene/scene_14101b460.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142550dd0(struct s_142550dd0_0 *a1, uint32_t a2)
{
    struct s_142550dd0_32 *v1, *v5;
    void *v2;
    uint32_t v3, v4, v6, v7;
    uint32_t local_2c;
    uint128_t local_28;

    local_2c = a2;
    if (a2 == 0) {
        v1 = (struct s_142550dd0_32 *)a1->f0x28_64;
        v2 = (void *)a1 + 32;
        if (v1 != NULL) {
            v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
                v4 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v1, 2)(v1);
                }
            }
        }
        *(uint128_u *)v2 = 0;
    } else {
        sub_142550e60(&local_28, &local_2c);
        v5 = (struct s_142550dd0_32 *)a1->f0x28_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 1)(v5);
                v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
        }
        *(uint128_u *)((void *)a1 + 32) = local_28;
    }
    return;
}

uint64_t sub_142550e60(struct s_1405f0ff0_0 *a1, void *a2)
{
    struct class_1461fc830 *v1;
    void *v2;

    v1 = (struct class_1461fc830 *)sub_144d9c140(8, 488);
    v2 = (void *)v1 + 16;
    sub_1435b7e60(v2, *(uint32_u *)a2);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = (void *)&g_1461fc830;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v2, v1);
}
