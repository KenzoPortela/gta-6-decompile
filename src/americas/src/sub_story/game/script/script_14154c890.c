#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154c890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14154c890(struct s_14154c890_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    struct s_14154c8e0_0 *v3;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)(a1->f0x8_64 + ((uint64_t)v1 << 3));
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            sub_14147b9e0((void *)a1 + 8, v2);
            v1 = v1 - 1;
        } else {
            sub_14154c8e0(v3);
        }
        v4 = v1 + 1;
        v1 = v4;
    } while (v1 < a1->f0x10_16);
    return;
}

void sub_14154c8e0(struct s_14154c8e0_0 *a1)
{
    struct class_1463f31a0 *v1;

    v1 = (struct class_1463f31a0 *)a1->f0x10_64;
    if (v1 != NULL) {
        v1->vt->vf2(v1, a1->f0x0_32, a1->f0x8_32, 0); return;
    }
    v1 = (struct class_1463f31a0 *)sub_144f97130(16);
    if (v1 == NULL) {
        a1->f0x10_64 = (uint64_t)v1;
        v1->vt->vf2(v1, a1->f0x0_32, a1->f0x8_32, 0); return;
    }
    v1->vt = (void *)&g_1463f31a0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x8_32 = 0;
    }
    v1->vt->vf1(v1);
    a1->f0x10_64 = (uint64_t)v1;
    v1->vt->vf2(v1, a1->f0x0_32, a1->f0x8_32, 0); return;
}
