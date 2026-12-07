#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/animation/animation_140447a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_140447980(struct s_140447980_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct class_1465007f0 *v3, *v4;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint8_t)sub_140447a10(*(uint32_u *)(v1 + 156)) != 0) {
        return 0;
    }
    v2 = a1->f0xd0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct class_1465007f0 *)sub_1408e7d50(a1->f0x20_32);
    if (v3 != NULL) {
        v4 = (struct class_1465007f0 *)((struct class_1465007f0 *)(v3))->vf5();
        if (*(uint32_u *)(((char *)((void *)v4)) + 4) == 0) {
            return 0;
        }
        if (v2 != 6) {
            v3 = v4;
        } else {
            local_38 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_38, local_28);
            v3 = (struct class_1465007f0 *)sub_141111f90(v3, local_28);
            if ((uint8_t)(uint64_t)v3 == 0) {
                return 0;
            }
        }
    }
    return 1;
}
