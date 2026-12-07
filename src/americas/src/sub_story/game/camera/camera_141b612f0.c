#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b612f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_142971ce0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"

void sub_141b612f0(struct s_141b612f0_0 *a1, struct s_141b612f0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141b612f0_33 *v2;
    struct s_140e23c50_0 *v3;
    uint8_t local_30[16];

    if ((*(uint8_t *)(sub_144db6340(a2->f0x9c_32) + 1696) & 4) != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (sub_144dd7540(v1) == 0) {
        return;
    }
    if ((uint8_t)a3 == 0) {
        v2 = (struct s_141b612f0_33 *)sub_144fa1860(v1);
        if (v2 != NULL) {
            sub_142971ce0(v2);
            if ((uint8_t)(a2->f0xfa_8 - 12) <= 2) {
                v2->f0xe44_8 = v2->f0xe44_8 | 0x10;
            }
        }
    }
    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        if ((uint8_t)sub_14385f5d0(a1) != 0) {
            sub_14384fe90(a1, 1, 0);
        }
    }
    v3 = (struct s_140e23c50_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v3 != NULL) {
        *(uint64_u *)&local_30[8] = 2;
        *(uint64_u *)local_30 = 0x3f000000bf800000;
        sub_140e232d0(v3, 0x94d9d58d, 3, 0.0, 0, 0, local_30);
    }
    if ((uint8_t)sub_144fc6490(*(uint32_u *)(a2->f0x20_64 + 92)) == 0) {
        sub_143b6b6c0(a2, a1);
    }
    return;
}
