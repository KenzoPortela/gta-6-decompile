#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14589c870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141bae480.h"
#include "americas/src/sub_story/game/peds/peds_141bae510.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_14589c870(struct s_14589c960_0 *a1, struct s_14589c960_0 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_14589c870_32 *v1;

    v1 = (struct s_14589c870_32 *)a5;
    sub_14589c8a0(a1, a2, a3, *(uint64_u *)a4);
    sub_141317e70(*(uint64_u *)a4, v1->f0x50_64); return;
}

void sub_14589c8a0(struct s_14589c960_0 *a1, struct s_14589c960_0 *a2, uint32_t a3, struct s_1401ef860_0 *a4)
{
    struct class_1463d1380 *v1;
    bool v2;
    struct s_14589c960_0 *v3;
    uint64_t v4;
    struct class_1463d1380 *v5;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab7ef10;
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf20)(v1)   != 0) {
        v2 = (uint8_t)a3 != 0;
        v3 = v2 ? a2 : a1;
        sub_141bae480(a4, v2 ? (uint64_t)a1 : (uint64_t)a2, 0xc0f108d7);
        sub_141bae480(a4, v3, 0x7471f383);
        sub_141bae480(a4, a2, 0x112cbc3d);
        v4 = sub_14589c960(a2);
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_14ab7ef10;
            if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf20)(v5, v4)   != 0) {
                sub_141bae480(a4, v4, 0xa69f1bd3); return;
            }
        }
    }
    return;
}

uint64_t sub_14589c960(struct s_14589c960_0 *a1)
{
    struct s_14589c960_32 *v1;
    struct s_14589c960_33 *v2;
    uint32_t v3, v5, v6;
    struct s_14589c960_34 *v4;

    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_14589c960_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14589c960_33 *)v1->f0x88_64;
    if (__builtin_expect(!!(((v2 == NULL) | (uint8_t)sub_141bae510(v2, v1->f0x90_64)) != 0), 1)) {
        return 0;
    }
    v3 = v2->f0x18_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            return v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    return 0;
}
