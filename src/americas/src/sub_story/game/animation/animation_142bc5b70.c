#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc5b70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_140612810.h"
#include "americas/src/sub_story/game/renderer/renderer_140b565b0.h"
#include "americas/src/sub_story/game/control/control_1417f5470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_142bc5b70(struct s_142bc5b70_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v10, v11, v14, v15;
    struct s_142bc5b70_32 *v2;
    struct s_142bc5b70_33 *v3, *v5, *v13;
    uint64_t v7, v12, v16;
    void *v8, *v9;
    uint32_t local_4c;
    uint8_t local_48[12];

    v1 = *(uint32_u *)&g_147bdf348;
    local_4c = a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_147bdf340 + ((uint64_t)(a2 % v1) << 3));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a2) {
        v2 = (struct s_142bc5b70_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = (struct s_142bc5b70_33 *)sub_140612810(&local_4c);
    if (v3 == NULL) {
        return 0;
    }
    sub_140b56a70(v3->f0x5c_32, v3->f0x60_64, local_48);
    v4 = *(uint32_u *)&local_48[8];
    if (a1->f0x0_32 >= v4) {
        if (v4 == 0) {
            return a1->f0x4_32 != 0;
        }
    } else {
        v5 = (struct s_142bc5b70_33 *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v6 = a1->f0x4_32;
        if (v6 == 0) {
            v3 = v5;
        } else {
            ((uint64_t (*)(FD_ANYARGS))memcpy)(v5, a1->f0x8_64, (uint64_t)v6 << 2,   &v3);
        }
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7,   &v3);
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v4;
    }
    v8 = *(ptr_u *)local_48;
    v9 = v8 + ((uint64_t)v4 << 3);
    for (;;) {
        if (*(uint32_u *)(v8 + 4) != 1) goto continue_b23;
        v10 = *(uint32_u *)v8;
        v11 = a1->f0x4_32;
        if (v11 != a1->f0x0_32) {
            v12 = v11;
            v13 = (struct s_142bc5b70_33 *)a1->f0x8_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (struct s_142bc5b70_33 *)sub_144d9c140(4, (uint64_t)v14 << 2);
            v15 = a1->f0x4_32;
            if (v15 != 0) {
                memcpy(v13, a1->f0x8_64, (uint64_t)v15 << 2);
            }
            v16 = a1->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0x8_64 = (uint64_t)v13;
            a1->f0x0_32 = v14;
            v12 = a1->f0x4_32;
        }
        v3 = (struct s_142bc5b70_33 *)(uint64_t)(uint32_t)v12;
        a1->f0x4_32 = v12 + 1;
        *(uint32_u *)((void *)v13 + ((uint64_t)v3 << 2)) = v10;
    continue_b23:
        v8 = v8 + 8;
        if (v8 == v9) {
            return a1->f0x4_32 != 0;
        }
    }
}
