#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143428fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_143428fe0(struct s_143428fe0_0 *a1)
{
    uint32_t v1, v3, v4, v15, v22, v25, v29;
    void *v2, *v5, *v6, *v7, *v18, *v19, *v27;
    struct s_143428fe0_32 *v8, *v9;
    struct s_143428fe0_33 *v10;
    uint64_t v11, v12, v13, v16, v21, v26;
    bool v14;
    uint8_t v17;
    struct s_143428fe0_34 *v20;
    uint16_t v23, v24;
    struct s_1450cb0e0_0 *v28;

    sub_140004b40(&g_148760750);
    v1 = a1->f0x64_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_148760750); return;
    }
    v2 = (void *)a1 + 104;
    v3 = 0;
    v4 = v1;
    do {
        v5 = v2 + ((uint64_t)v3 << 3);
        if (*(uint64_u *)v5 != 0) goto continue_b23;
        v6 = v2 + ((uint64_t)v4 << 3);
        v7 = v5 + 8;
        if (v7 != v6) {
            do {
                v8 = *(ptr_u *)v7;
                if (*(uint64_u *)v5 == (uint64_t)v8) goto continue_b5;
                sub_140004b40(&g_14abbf350);
                v9 = *(ptr_u *)v5;
                if (v9 != NULL) {
                    sub_1452dfd90(v9, v5);
                }
                *(ptr_u *)v5 = v8;
                if (v8 != NULL) {
                    v10 = *(ptr_u *)&g_14abbf370;
                    v11 = v10->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v11 != -2) goto continue_14342908f;
                        __trap("bp");
                    continue_14342908f:
                        v12 = *(uint32_u *)(v10->f0x0_64 + v10->f0x8_32 * (uint32_t)v11) | (v11 & 0xffffffff00000000);
                        v13 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v12);
                        v14 = v11 == v13;
                        if (v11 != v13) {
                            v11 = v14 ? v11 : v13;
                        } else {
                            break;
                        }
                    }
                    v15 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                    v16 = v10->f0x28_64 + ((uint32_t)v11 >> 3);
                    v17 = atomic_or8(v16, (uint8_t)((uint32_t)1 << ((uint8_t)v11 & 7)));
                    v18 = (void *)v10->f0x0_64;
                    if (v18 == NULL) {
                        __trap("bp");
                    }
                    v19 = v18 + v10->f0x8_32 * (uint32_t)v11;
                    if (v10->f0x18_64 != 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v10, v19, 1);
                    }
                    sub_1450cb0c0(v19, v5, v8->f0x8_16);
                    v20 = *(ptr_u *)&g_14abbf370;
                    v21 = v20->f0x0_64;
                    v22 = v20->f0x8_32;
                    v23 = ((uint64_t)v19 - v21) / v22;
                    v24 = v8->f0x8_16;
                    if (v24 != 0xffff) {
                        *(uint16_u *)((((uint32_t)*(uint8_t *)(v20->f0x28_64 + ((uint32_t)v24 >> 3)) >> ((uint32_t)v24 & 7)) & 1 ? v21 + v22 * v24 : 0) + 8) = v23;
                    }
                    v8->f0x8_16 = v23;
                }
                sub_144d9dab0(&g_14abbf350);
            continue_b5:
                v7 = v7 + 8;
                v5 = v5 + 8;
            } while (v7 != v6);
            v4 = a1->f0x64_32;
        }
        v25 = v4 - 1;
        a1->f0x64_32 = v25;
        v26 = (uint64_t)v25 << 3;
        v27 = v2 + v26;
        v28 = *(ptr_u *)((void *)a1 + v26 + 104);
        if (v28 == NULL) {
            v4 = v25;
        } else {
            sub_1450cb0e0(v28, v27);
            v4 = a1->f0x64_32;
        }
        *(uint64_u *)v27 = 0;
        v3 = v3 - 1;
    continue_b23:
        v29 = v3 + 1;
        v3 = v29;
    } while (v3 < v4);
    sub_144d9dab0(&g_148760750); return;
}
