#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d2550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/network/network_1452d2390.h"

void sub_1452d2550(struct s_1452d2550_0 *a1, struct class_146187b70 *a2)
{
    struct class_146187b70 *v1;
    struct s_1452d2550_32 *v2;
    uint32_t v3, v4, v10, v12, v13, v17, v25, v32;
    void *v5, *v7, *v14, *v28, *v29;
    uint64_t v6, v16, v18, v21, v22, v23, v26, v31;
    uint16_t v8, v9, v11, v33, v34;
    uint8_t v15, v27;
    bool v19, v24;
    struct s_1452d2550_33 *v20;
    struct s_1452d2550_34 *v30;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = (struct class_146187b70 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbf370;
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(v5 + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(v7 + 8);
        if (v8 == 0xffff) {
            v9 = *(uint16_u *)(v7 + 10);
            v1->f0x8_16 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(v7 + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v5 + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(v5 + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = v5 + (v13 >> 3);
        v15 = atomic_and8((uint64_t)v14, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7)));
        v16 = v2->f0x20_64;
        v17 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v16;
            v18 = atomic_cas64((uint64_t)&v2->f0x20_64, v16, (v16 & 0xffffffff00000000) + v13 + 0x100000000);
            v19 = v16 == v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_144d9dab0(&g_14abbf350); return;
    }
    v20 = *(ptr_u *)&g_14abbf370;
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == -2) break;
        v22 = *(uint32_u *)(v20->f0x0_64 + v20->f0x8_32 * (uint32_t)v21) | (v21 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v22);
        v24 = v21 == v23;
        if (v21 == v23) {
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v26 = v20->f0x28_64 + ((uint32_t)v21 >> 3);
            v27 = atomic_or8(v26, (uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7)));
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = v28 + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v20, v29, 1);
            }
            sub_1450cb0c0(v29, (void *)a1 + 8, a2->f0x8_16);
            v30 = *(ptr_u *)&g_14abbf370;
            v31 = v30->f0x0_64;
            v32 = v30->f0x8_32;
            v33 = ((uint64_t)v29 - v31) / v32;
            v34 = a2->f0x8_16;
            if (v34 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v30->f0x28_64 + ((uint32_t)v34 >> 3)) >> ((uint32_t)v34 & 7)) & 1 ? v31 + v32 * v34 : 0) + 8) = v33;
            }
            a2->f0x8_16 = v33;
            a1->f0x0_16 = v33;
            sub_144d9dab0(&g_14abbf350); return;
        }
        v21 = v24 ? v21 : v23;
    }
    __trap("bp");
}
