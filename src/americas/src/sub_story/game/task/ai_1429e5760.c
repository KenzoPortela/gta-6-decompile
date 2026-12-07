#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1429e5760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457684c0.h"

void sub_1429e5760(struct s_1429e5760_0 *a1, uint64_t a2)
{
    struct s_1429e5760_35 *v1;
    uint32_t v2, v4, v9, v15, v21, v23;
    void *v3, *v6, *v7, *v8, *v12, *v20, *v22, *v24, *v26, *v28, *v29;
    uint64_t v5, v10, v11, v13, v17, v18, v19, v25, v27;
    uint8_t v14;
    struct s_1429e5760_38 *v16;
    uint32_t local_44;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    local_44 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (uint32_t)sub_145768900(a1->f0x0_32, v3, v2);
    if (v4 == -1) {
        return;
    }
    v5 = ((v4 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v4 >> 4) * 528);
    v6 = (void *)(v5 + 32);
    v7 = *(ptr_u *)v6;
    v8 = (void *)(v5 + 28);
    v9 = *(uint32_u *)v8;
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    if (v9 == 0) {
        v11 = 0;
        v12 = v7;
    } else {
        v13 = (uint64_t)v9 << 2;
        v12 = v7 + v13;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            v14 = 0;
            for (;;) {
                v15 = *(uint32_u *)v7;
                if (v14 == 0) {
                    sub_1455db994();
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v14 = v16->f0x8_8;
                }
                if ((int32_t)v15 > -1) goto continue_b18;
                v17 = *(uint64_u *)v10 + ((v15 & 0xf) << 6);
                if ((*(uint64_u *)(*(uint64_u *)(v17 + 5520) + ((v15 >> 4) & 0xffff) * *(uint32_u *)(v17 + 5532)) & 0xffffffffffffff) == a2) {
                    v12 = v7;
                    break;
                }
            continue_b18:
                if (v13 == 4) break;
                v7 = v7 + 4;
                v13 = v13 - 4;
            }
            v11 = *(uint32_u *)v8;
            v7 = *(ptr_u *)v6;
        } else {
            v18 = *(uint64_u *)v10 + 5512;
            v19 = 0;
            do {
                v20 = v7 + v19;
                v21 = *(uint32_u *)v20;
                if ((int32_t)v21 <= -1 && (v22 = v18 + ((v21 & 0xf) << 6), (*(uint64_u *)(*(uint64_u *)(v22 + 8) + ((v21 >> 4) & 0xffff) * *(uint32_u *)(v22 + 20)) & 0xffffffffffffff) == a2)) {
                    v11 = v9;
                    v12 = v20;
                    goto L_b23;
                }
                v19 = v19 + 4;
            } while (v13 != v19);
            v11 = v9;
        }
    }
L_b23:
    if ((uint64_t)v12 == (uint64_t)v7 + ((uint64_t)(uint32_t)v11 << 2)) {
        return;
    }
    v23 = *(uint32_u *)v12;
    v24 = v7 + ((uint64_t)(uint32_t)(v11 - 1) << 2);
    if (v24 != v12) {
        *(uint32_u *)v12 = *(uint32_u *)v24;
        v11 = *(uint32_u *)v8;
    }
    *(uint32_u *)v8 = (uint32_t)v11 - 1;
    if ((uint32_t)v11 == 1) {
        v25 = sub_145768900(a1->f0x0_32, a1->f0x8_64, v2);
        if ((uint32_t)v25 != -1) {
            sub_1429d4a20(a1, (uint32_t)v25);
        }
    }
    if (v23 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = (void *)*(uint64_t __seg_gs *)0x58;
    v27 = *(uint64_u *)v26 + 5208;
    v28 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v27 << 3)) + 136);
    sub_140004b40(v28);
    if (*(uint8_t *)(*(uint64_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = *(ptr_u *)v10;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v29 = *(ptr_u *)v10;
    }
    sub_140c18c80(v29 + 5512, v23, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v27 << 3)) + 129) & 1);
    sub_144d9dab0(v28); return;
}
