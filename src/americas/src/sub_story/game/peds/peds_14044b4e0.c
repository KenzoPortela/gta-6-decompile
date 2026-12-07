#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14044b4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

void sub_14044b4e0(void *a1, struct s_145033ea0_0 *a2, struct s_14044b4f0_2 *a3)
{
    sub_14044b4f0(*(uint64_u *)a1, a2, a3); return;
}

void sub_14044b4f0(struct s_14044b4f0_0 *a1, struct s_145033ea0_0 *a2, struct s_14044b4f0_2 *a3)
{
    uint64_t v1, v3, v7, v8;
    struct s_14044b4f0_32 *v2;
    uint32_t v4, v6;
    struct s_1402648b0_0 *v5;
    struct s_14044b4f0_33 *v9;
    struct s_14044b4f0_34 *v10;
    uint32_t local_3c;

    if (a2 == NULL) {
        return;
    }
    local_3c = 0;
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (struct s_14044b4f0_32 *)a3->f0x2130_64;
        v3 = 0;
        v4 = a3->f0x14_32;
    } else {
        v5 = (struct s_1402648b0_0 *)sub_144e6e9f0(v1);
        v6 = a3->f0x14_32;
        if (v6 != 0) {
            if (v6 != 1) goto L_b5;
            v7 = 0xaf770754;
        } else {
            v7 = 0xca5c597a;
        }
        if ((uint8_t)sub_14027f120(v5, v7, &local_3c) != 0) {
            sub_145033ea0(a2, &local_3c);
            return;
        }
    L_b5:
        v2 = (struct s_14044b4f0_32 *)a3->f0x2130_64;
        v8 = sub_1402648b0(v5, 0xc303d231);
        v9 = (struct s_14044b4f0_33 *)a3->f0x2340_64;
        if (v9 != NULL) {
            v3 = sub_14044b670(v9->f0x190_64, v9->f0x198_16, (uint32_t)v8, &local_3c);
        } else {
            v3 = 0;
        }
        v10 = (struct s_14044b4f0_34 *)a3->f0x2328_64;
        if (((v10 == NULL) | (uint8_t)v3) != 0) {
            v4 = v6;
        } else {
            v3 = sub_14044b670(v10->f0x190_64, v10->f0x198_16, (uint32_t)v8, &local_3c);
            v4 = v6;
        }
    }
    if (v2 != NULL && (uint8_t)v3 == 0) {
        sub_14044b640(v2->f0x238_64, v2->f0x240_16, v4, &local_3c);
    }
    sub_145033ea0(a2, &local_3c);
    return;
}

void sub_14044b640(void *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    for (; *(uint32_u *)a1 != a3; v1 = v2) {
        a1 = a1 + 8;
        v2 = v1 - 8;
        if (v1 == 8) {
            return;
        }
    }
    *(uint32_u *)a4 = *(uint32_u *)(a1 + 4);
    return;
}

int32_t sub_14044b670(void *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (uint32_t)a2 << 3;
        for (; *(uint32_u *)a1 != a3; v1 = v2) {
            a1 = a1 + 8;
            v2 = v1 - 8;
            if (v1 == 8) {
                return 0;
            }
        }
        *(uint32_u *)a4 = *(uint32_u *)(a1 + 4);
        return 1;
    }
    return 0;
}
