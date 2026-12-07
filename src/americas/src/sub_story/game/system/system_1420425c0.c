#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420425c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1420425c0(struct s_1420425c0_0 *a1)
{
    void *v1, *v7, *v14;
    int32_t v2, v9;
    int64_t v3, v8, v10, v15;
    uint64_t v4, v5, v11, v12;
    struct s_1420425c0_32 *v6;
    struct s_1420425c0_33 *v13;

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    v2 = a1->f0x7bfc_32 - 1;
    if (v2 > -1) {
        v3 = (uint64_t)(uint32_t)v2 + 1;
        v4 = ~(uint64_t)(uint32_t)v2 << 3;
        for (;;) {
            v5 = v3 << 3;
            v6 = *(ptr_u *)(a1->f0x7c00_64 + v5 - 8);
            if (v6 != NULL) {
                if ((uint8_t)sub_1436d6470(v6) == 0) {
                    sub_1436d64f0(v6);
                } else {
                    VCALL(v6, 2)(v6, 1);
                    v7 = (void *)(a1->f0x7c00_64 + v5);
                    memmove(v7 - 8, v7, v4 + ((uint64_t)a1->f0x7bfc_32 << 3));
                    a1->f0x7bfc_32 = a1->f0x7bfc_32 - 1;
                }
            }
            v4 = v4 + 8;
            v8 = v3 - 1;
            if (v3 < 2) break;
            v3 = v8;
        }
    }
    v9 = a1->f0x7c4c_32 - 1;
    if (v9 <= -1) {
        sub_144d9dab0(v1); return;
    }
    v10 = (uint64_t)(uint32_t)v9 + 1;
    v11 = ~(uint64_t)(uint32_t)v9 << 3;
    for (;;) {
        v12 = v10 << 3;
        v13 = *(ptr_u *)(a1->f0x7c50_64 + v12 - 8);
        if (v13 != NULL) {
            if ((uint8_t)sub_1436d6470(v13) == 0) {
                sub_1436d64f0(v13);
            } else {
                VCALL(v13, 2)(v13, 1);
                v14 = (void *)(a1->f0x7c50_64 + v12);
                memmove(v14 - 8, v14, v11 + ((uint64_t)a1->f0x7c4c_32 << 3));
                a1->f0x7c4c_32 = a1->f0x7c4c_32 - 1;
            }
        }
        v11 = v11 + 8;
        v15 = v10 - 1;
        if (v10 < 2) break;
        v10 = v15;
    }
    sub_144d9dab0(v1); return;
}
