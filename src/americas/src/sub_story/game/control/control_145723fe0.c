#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145723fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/control/control_145490040.h"

int32_t sub_145723fe0(struct s_145723fe0_0 *a1, void *a2)
{
    uint64_t rbp;
    struct s_140bd6200_0 *v1;
    struct s_145723fe0_34 *v2;
    struct s_145723fe0_35 *v3;
    uint32_t v4;
    uint64_t v5, v6, v7, v10, v11, v12;
    struct s_145723fe0_36 *v8;
    struct s_145723fe0_37 *v9;
    uint64_t local_48;

    local_48 = a1->f0xe8_64;
    v1 = (struct s_140bd6200_0 *)a1->f0x98_64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0xe0_64 + 40) + 248);
    v3 = (struct s_145723fe0_35 *)v2->f0xa0_64;
    v4 = (uint32_t)sub_145490040(&local_48);
    if (v4 != 0) {
        v5 = 1;
        v6 = (rbp & 0xffffffffffffff00) | 1;
        for (;;) {
            v7 = sub_145490040(&local_48);
            v8 = (struct s_145723fe0_36 *)sub_140bd6200(v1, v2, ((uint64_t)(uint32_t)v7 << 4) + v3->f0x148_64);
            if (v8 != NULL) {
                v9 = (struct s_145723fe0_37 *)v8->f0xd0_64;
                v10 = v9->f0x88_64;
                v9->f0x88_64 = ((uint32_t)*(uint8_t *)a2 << 7) | (v10 & 0xffffffffffffff7f);
                if (((uint8_t)v10 & 0x10) != 0) {
                    v11 = sub_145723fe0(v9, a2);
                } else {
                    if ((v9->f0x90_32 & 0xfffffffb) == 16) goto L_b7;
                    v11 = sub_145724100(v9, a2);
                }
                if ((uint8_t)v11 != 0) break;
            }
        L_b7:
            v6 = (v6 & 0xffffffffffffff00) | (uint8_t)(v5 < v4);
            v12 = v5 + 1;
            if (v5 == v4) break;
            v5 = v12;
        }
    } else {
        v6 = 0;
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

int32_t sub_145724100(struct s_145724100_0 *a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1, v3, v4, v5, v9;
    void *v2;
    struct s_141126d90_0 *v6;
    struct s_145724100_32 *v7;
    struct s_145724100_33 *v8;

    v1 = a1->f0xe8_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x98_64;
        v3 = 0;
        v4 = 1;
        v5 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v6 = (struct s_141126d90_0 *)sub_140d07210(a1);
            v7 = (struct s_145724100_32 *)sub_141126cc0(v2, a1->f0xe0_64 + v3, v6);
            if (v7 != NULL) {
                v8 = (struct s_145724100_33 *)v7->f0xd0_64;
                v8->f0x88_64 = ((uint32_t)*(uint8_t *)a2 << 7) | (v8->f0x88_64 & 0xffffffffffffff7f);
                if ((uint8_t)sub_145724100(v8, a2)   != 0) break;
            }
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v4 < v1);
            v9 = v4 + 1;
            v3 = v3 + 48;
            if (v4 == v1) break;
            v4 = v9;
        }
    } else {
        v5 = 0;
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
