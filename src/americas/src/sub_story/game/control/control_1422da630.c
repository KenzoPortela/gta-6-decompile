#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422da630.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3140.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14204e670.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1422da630(struct s_1422da630_0 *a1, struct class_1461b9f10 *a2)
{
    uint32_t v1, v2;
    struct s_1422da630_32 *v3;
    uint32_t local_14;

    sub_1422bdaa0(&local_14, a2->f0x30_64);
    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_14;
    v3 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)(v2 % v1) << 3));
    for (; v3 != NULL; v3 = v3->f0x40_64) {
        if (__builtin_expect(!!(v2 == v3->f0x0_32), 0)) {
            return sub_1422da6a0(v3->f0x34_32, v3->f0x38_64, a2);
        }
    }
    return 0;
}

int32_t sub_1422da6a0(uint32_t a1, void *a2, struct class_1461b9f10 *a3)
{
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a1 << 3) - 8;
        v3 = 0;
        for (;;) {
            v1 = sub_1422da6f0(*(uint64_u *)(a2 + v3), a3);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 8;
            } else {
                break;
            }
        }
    }
    return v1;
}

int8_t sub_1422da6f0(struct s_1422be0e0_0 *a1, struct class_1461b9f10 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1422be0e0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)v1 == (uint64_t)a2;
    }
    return v2;
}

void sub_1422da720(void *a1, struct class_1461b9f10 *a2)
{
    uint8_t local_1c[4];

    sub_1422bdaa0(local_1c, a2->f0x30_64);
    sub_1422da760(sub_1422bdae0(a1 + 64, local_1c), a2); return;
}

void sub_1422da760(struct s_1422da760_0 *a1, struct class_1461b9f10 *a2)
{
    uint32_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4;
    struct s_1422be0e0_0 *v5;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = 0;
    for (;;) {
        v4 = v3 << 3;
        v5 = *(ptr_u *)(v2 + v4);
        if ((uint8_t)sub_1422da6f0(v5, a2) != 0) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    sub_1422da800(v5, a2);
    v6 = a1->f0x2c_32 - 1;
    if (v6 != (uint32_t)v3) {
        v7 = (void *)a1->f0x30_64;
        *(uint64_u *)(v7 + v4) = *(uint64_u *)(v7 + ((uint64_t)v6 << 3));
        v3 = a1->f0x2c_32 - 1;
    }
    a1->f0x2c_32 = v3;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16); return;
}

void sub_1422da800(struct s_1422be0e0_0 *a1, struct class_1461b9f10 *a2)
{
    uint64_t v1;

    v1 = sub_1422be0e0(a1);
    if (__builtin_expect(!!(v1 == 0 || *(uint64_u *)v1 != (uint64_t)a2), 1)) {
        return;
    }
    sub_1422bebb0(a1, 0); return;
}
