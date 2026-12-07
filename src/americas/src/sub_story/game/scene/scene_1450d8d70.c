#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450d8d70.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"

void sub_1450d8d70(struct s_1450d8d80_0 *a1)
{
    sub_1450d8d80(a1); return;
}

void sub_1450d8d80(struct s_1450d8d80_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_58[36];
    uint8_t local_34[8];

    a1->f0x5c_32 = 0;
    *(uint64_u *)local_34 = 7;
    v1 = *(uint64_u *)(a1->f0x0_64 + 168);
    if (v1 != (uint64_t)class_1465fb190__vf21) {
        if (v1 != (uint64_t)sub_144e89130) {
            ((fn_t)v1)(a1, local_34);
        }
        if (*(uint32_u *)&local_34[4] == 0) goto L_b5;
    } else {
        class_1465fb190__vf21((struct class_1465fb190 *)a1, local_34);
        if (*(uint32_u *)&local_34[4] == 0) goto L_b5;
    }
    v2 = 0;
    for (;;) {
        sub_1450d8e30(a1, sub_14504a020(0, *(uint32_u *)(local_58 + (v2 << 2) + 44)));
        v2 = v2 + 1;
        if (v2 >= *(uint32_u *)&local_34[4]) break;
    }
L_b5:
    sub_1450d8e30(a1, sub_14504a020(1, a1->f0xa8_32));
    return;
}

void sub_1450d8e30(struct s_1450d8e30_0 *a1, struct s_1450d8e30_1 *a2)
{
    int32_t v1;
    void *v2;
    int64_t v3, v6, v7;
    struct s_1450d8e30_32 *v4;
    uint32_t v5;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    for (;;) {
        if ((uint8_t)sub_144ebeeb0(a1, v4->f0x0_32, v4->f0x4_32) != 0) {
            v5 = a1->f0x5c_32;
            a1->f0x5c_32 = v5 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v5 << 2) + 96) = v4->f0x0_32;
        }
        v4 = (struct s_1450d8e30_32 *)v4->f0x8_64;
        if (v4 != NULL) continue;
        v6 = (int32_t)a2->f0x8_32;
        v7 = (int32_t)v3;
        do {
            v3 = v7 + 1;
            if (v3 >= v6) {
                return;
            }
            v4 = *(ptr_u *)(a2->f0x0_64 + (v7 << 3) + 8);
            v7 = v3;
        } while (v4 == NULL);
    }
}
