#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079f50.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b550.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b5a0.h"

void class_1465a0ad0::vf3(uint64_t a2, struct class_14659e760 *a3)
{
    uint8_t v1, v18, v19;
    uint64_t v2, v4, v11, v16, v17, v21;
    struct s_145b3b550_1 *v3, *v5, *v6, *v7, *v14;
    uint128_t v8;
    struct s_145b3b550_0 *v9;
    void *v10;
    struct s_145b3b260_35 *v12;
    struct s_145b3b260_37 *v13;
    struct s_145b3b550_0 *v15;
    struct s_145b3b550_0 *v20;
    uint8_t local_20[8];

    v1 = *(uint8_t *)(a3->f0x8_64 + 28);
    if (v1 != 6) {
        if (v1 >= 34) {
            __trap("bp");
        }
        switch ((uint64_t)v1) {
        case 0:
            sub_14407c590(((struct s_14044f900_0 *)(this->f0x28_64)), a3, ((void *)(a2))); return;
        case 1:
            v2 = *(int8_t *)a2;
            v3 = (struct s_145b3b550_1 *)this->f0x28_64;
            goto L_b10;
        case 2:
            v4 = *(uint8_t *)a2;
            v5 = (struct s_145b3b550_1 *)this->f0x28_64;
            goto L_b12;
        case 3:
            v2 = *(int16_u *)a2;
            v3 = (struct s_145b3b550_1 *)this->f0x28_64;
            goto L_b10;
        case 4:
            v4 = *(uint16_u *)a2;
            v5 = (struct s_145b3b550_1 *)this->f0x28_64;
            goto L_b12;
        case 5:
            v2 = *(int32_u *)a2;
            v3 = (struct s_145b3b550_1 *)this->f0x28_64;
            goto L_b10;
        case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 27:
            __trap("bp");
        case 7:
            v6 = (struct s_145b3b550_1 *)this->f0x28_64;
            break;
        case 25:
            v6 = (struct s_145b3b550_1 *)this->f0x28_64;
            *(uint32_u *)local_20 = *(uint32_u *)a2;
            a2 = (uint64_t)local_20;
            break;
        case 26:
            v7 = (struct s_145b3b550_1 *)this->f0x28_64;
            *(uint8_t *)local_20 = *(uint128_t *)a2 != 0;
            sub_14407c590(v7, a3, local_20);
            return;
        case 28: case 31:
            v2 = *(uint64_u *)a2;
            v3 = (struct s_145b3b550_1 *)this->f0x28_64;
            goto L_b10;
        case 29: case 32:
            v4 = *(uint64_u *)a2;
            v5 = (struct s_145b3b550_1 *)this->f0x28_64;
            goto L_b12;
        case 30:
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)a2,   &v8);
            *(uint32_u *)local_20 = v8;
            v9 = (struct s_145b3b550_0 *)sub_14407c5e0(((struct s_14044f900_0 *)(this->f0x28_64)), a3, local_20);
            v10 = (void *)"value";
            goto L_b24;
        case 33:
            v9 = (struct s_145b3b550_0 *)sub_14407c640(((struct s_14044f900_0 *)(this->f0x28_64)), a3, ((void *)(a2)));
            v11 = sub_14044fdf0(v9, ((void *)("value"))) + 17;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 4;
            v10 = (void *)"value";
            goto L_b24;
        default:
            __unreachable();
        }
        v9 = (struct s_145b3b550_0 *)sub_14407c5e0(v6, a3, ((void *)(a2)));
        v12 = (struct s_145b3b260_35 *)sub_14044fdf0(v9, ((void *)("value")));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12->f0x11_8 = (v12->f0x11_8 & 0xfb) | ((*(uint8_t *)(a3->f0x8_64 + 34) << 2) & 4);
        v10 = (void *)"value";
    L_b24:
        v13 = (struct s_145b3b260_37 *)sub_14044fdf0(v9, v10);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13->f0x11_8 = (v13->f0x11_8 & 0xdf) | ((*(uint8_t *)(a3->f0x8_64 + 34) << 4) & 0x20);
        return;
    }
    v14 = (struct s_145b3b550_1 *)this->f0x28_64;
    *(uint64_u *)local_20 = *(uint32_u *)a2;
    v15 = (struct s_145b3b550_0 *)sub_145b3b4c0(v14, a3, local_20);
    v16 = sub_144ed9290(*(uint8_t *)(a3->f0x8_64 + 29));
    v17 = sub_14044fdf0(v15, ((void *)("value"))) + 17;
    v18 = *(uint8_t *)v17;
    if ((uint32_t)v16 == 1) {
        v19 = v18 | 0x10;
    } else {
        v19 = v18 | 8;
    }
    *(uint8_t *)v17 = v19;
    return;
L_b12:
    *(uint64_u *)local_20 = v4;
    v20 = (struct s_145b3b550_0 *)sub_145b3b4c0(v5, a3, local_20);
    v21 = sub_14044fdf0(v20, ((void *)("value"))) + 17;
    *(uint8_t *)v21 = *(uint8_t *)v21 | 8;
    return;
L_b10:
    *(uint64_u *)local_20 = v2;
    sub_145b3b4c0(v3, a3, local_20);
    return;
}

struct s_145b3b550_0 *sub_145b3b4c0(struct s_145b3b550_1 *a1, struct s_145b3b5a0_1 *a2, void *a3)
{
    struct s_145b3b550_0 *v1;

    v1 = (struct s_145b3b550_0 *)sub_144f97130(104);
    if (v1 != NULL) {
        sub_145b3b5a0(v1, a2);
    }
    sub_145b3b520(v1, *(uint64_u *)a3);
    sub_145b3b550(v1, a1);
    return v1;
}

void *sub_145b3b520(void *a1, uint64_t a2)
{
    sub_14080e1b0(a1, ((void *)("value")), a2, 0);
    return a1;
}
