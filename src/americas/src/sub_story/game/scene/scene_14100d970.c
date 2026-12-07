#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14100d970.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/scene/scene_14100db40.h"
#include "americas/src/sub_story/game/scene/scene_144f66610.h"

void sub_14100d970(struct s_14100d970_0 *a1, uint32_t a2, uint8_t a3, uint128_t a4)
{
    uint32_t v1, v6, v8, v10, v11;
    uint64_t v2, v3, v5, v7;
    void *v4, *v9;
    uint32_t local_38;
    uint8_t local_34[4];
    uint8_t local_30[17];

    local_38 = a2;
    if ((uint8_t)sub_144f66610(a1, a2) != 0) {
        sub_14100db40((void *)a1 + 640, local_30, &local_38);
        v1 = *(uint32_u *)&local_30[12];
        if (*(uint8_t *)&local_30[16] == 0) {
            v2 = v1 >> 4;
            v3 = v1 & 0xf;
            v4 = *(ptr_u *)local_30;
        } else {
            v4 = *(ptr_u *)local_30;
            v3 = v1 & 0xf;
            v2 = v1 >> 4;
            v5 = v2 * 208 + (uint64_t)v4 + v3 * 12;
            *(uint32_u *)(v5 + 16) = a2;
            *(uint64_u *)(v5 + 20) = 0x3fffff003fffff;
        }
        sub_140a84010(a1, a2, *(uint64_u *)sub_14003b530(a1, *(uint32_u *)(v4 + v2 * 208 + v3 * 12 + 20)));
        v6 = a2 & 0x3fffff;
        if (*(uint16_u *)(a1->f0xc8_64 + ((uint64_t)(v6 != 0x3fffff ? v6 : 0xffffffff) << 1)) <= 511) {
            *(uint32_u *)local_30 = 0xffffffff;
            sub_140a84ba0(a1, a2, local_30, local_34);
            v7 = sub_14003b530(a1, a2);
            v8 = *(uint32_u *)local_30;
            *(uint32_u *)(*(uint64_u *)v7 + 112) = v8;
            v9 = (void *)a1->f0x218_64;
            VCALL(v9, 3)(v9, v8);
        }
    } else {
        v10 = a2 & 0x3fffff;
        v11 = v10 != 0x3fffff ? v10 : 0xffffffff;
        if ((*(uint32_u *)(a1->f0x2b0_64 + ((uint64_t)(v11 >> 5) << 2)) >> (v11 & 0x1f)) & 1) {
            sub_14100dac0(a1, a2, a3, a4); return;
        }
    }
    return;
}

void sub_14100dac0(struct s_14003b530_0 *a1, uint32_t a2, uint8_t a3, uint128_t a4)
{
    sub_140a83f00(a1, a2, a3, a4); return;
}
