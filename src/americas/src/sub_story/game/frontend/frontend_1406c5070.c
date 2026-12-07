#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5070.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5210.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"

void sub_1406c5070(struct s_1406c5070_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v2, v3, v18;
    void *v4, *v17;
    bool v5;
    uint32_t v6, v7, v8, v9, v10, v11, v20;
    uint64_t v12, v13, v14, v15, v16, v19;

    v1 = a5;
    v2 = a1->f0x4c_8;
    v3 = v2;
    v4 = (void *)a1->f0x8_64;
    v5 = (v2 & 2) == 0;
    v6 = v5 ? a2 : a3;
    v7 = v5 ? a3 : a2;
    v8 = a1->f0x0_32;
    v9 = v8 << 4;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v10 >> 4) * 784 + (v10 & 0xf)))) break;
            v11 = v10 + 1;
            if (v9 == v11) {
                v10 = v9;
                break;
            }
            v10 = v11;
        }
    }
    v12 = (uint64_t)(v8 & 0xfffffff) * 784;
    v13 = (uint64_t)(v10 >> 4) * 784 + (v10 & 0xf) * 48;
    if (v13 == v12) {
        a1->f0x4c_8 = v3 | 4;
        return;
    }
    v14 = v12 + 16;
    v15 = v13 + 16;
    do {
        v16 = v15 + (uint64_t)v4;
        if (v1 == 0 || *(uint16_u *)v16 != 5) {
            v17 = (void *)(v16 + 8);
            if ((uint8_t)sub_1406c5210(v17) != 0) {
                v18 = *(uint8_t *)(v16 + 44);
                if ((v18 & 8) != 0) {
                    v19 = v6;
                } else if ((v18 & 0x10) != 0) {
                    v19 = v7;
                } else {
                    if ((v18 & 4) == 0) goto L_b14;
                    v19 = a4;
                }
                if ((v18 & 0x20) != 0) {
                    sub_141208cd0(v17, (uint8_t)((uint32_t)v19 >> 24), 0);
                } else {
                    sub_1406c5220(v17, v19);
                }
            }
        }
    L_b14:
        if (v10 == v9) {
            v20 = v9;
            goto continue_b21;
        }
        v20 = v10 + 1;
        for (;;) {
            if (v20 >= v9) {
                if (v20 == v9) {
                    v20 = v9;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v20 >> 4) * 784 + (v20 & 0xf)))) break;
            v20 = v20 + 1;
        }
    continue_b21:
        v15 = (uint64_t)(v20 >> 4) * 784 + (v20 & 0xf) * 48 + 16;
        v10 = v20;
    } while (v15 != v14);
    v3 = a1->f0x4c_8;
    a1->f0x4c_8 = v3 | 4;
    return;
}
