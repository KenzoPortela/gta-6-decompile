#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457241d0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/control/control_145490040.h"

uint64_t sub_1457241d0(struct s_1457241d0_0 *a1)
{
    int8_t v1;
    uint64_t v2;
    uint64_t local_18;

    local_18 = 0;
    for (;;) {
        v1 = a1->f0x88_64;
        if (v1 < 0) break;
        if ((v1 & 0x20) != 0) goto continue_b6;
        if ((v1 & 0x10) == 0) {
            if ((a1->f0x90_32 & 0xfffffffb) == 16) goto continue_b6;
            v2 = sub_1445e5fa0(a1, &local_18);
        } else {
            v2 = sub_145724240(a1, &local_18);
        }
        if ((uint8_t)v2 == 0) goto continue_b6;
        a1 = (struct s_1457241d0_0 *)local_18;
        return (uint64_t)a1;
    continue_b6:
        a1 = (struct s_1457241d0_0 *)a1->f0xa8_64;
        if (a1 == NULL) {
            a1 = (struct s_1457241d0_0 *)local_18;
            return (uint64_t)a1;
        }
    }
    return (uint64_t)a1;
}

int32_t sub_145724240(struct s_145724240_0 *a1, void *a2)
{
    uint64_t rbp;
    struct s_140bd6200_0 *v1;
    struct s_145724240_34 *v2;
    struct s_145724240_35 *v3;
    uint32_t v4;
    uint64_t v5, v6, v7, v11, v12;
    struct s_145724240_36 *v8;
    struct s_145724240_37 *v9;
    int8_t v10;
    uint64_t local_48;

    local_48 = a1->f0xe8_64;
    v1 = (struct s_140bd6200_0 *)a1->f0x98_64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0xe0_64 + 40) + 248);
    v3 = (struct s_145724240_35 *)v2->f0xa0_64;
    v4 = (uint32_t)sub_145490040(&local_48);
    if (v4 != 0) {
        v5 = 1;
        v6 = (rbp & 0xffffffffffffff00) | 1;
        for (;;) {
            v7 = sub_145490040(&local_48);
            v8 = (struct s_145724240_36 *)sub_140bd6200(v1, v2, ((uint64_t)(uint32_t)v7 << 4) + v3->f0x148_64);
            if (v8 != NULL) {
                v9 = (struct s_145724240_37 *)v8->f0xd0_64;
                v10 = v9->f0x88_64;
                if (v10 < 0) {
                    *(ptr_u *)a2 = v9;
                    break;
                }
                if ((v10 & 0x10) != 0) {
                    v11 = sub_145724240(v9, a2);
                } else {
                    if ((v9->f0x90_32 & 0xfffffffb) == 16) goto L_b10;
                    v11 = sub_1445e5fa0(v9, a2);
                }
                if ((uint8_t)v11 != 0) break;
            }
        L_b10:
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
