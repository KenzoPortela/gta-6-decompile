#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142260db0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/control/control_142260d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142260db0(struct s_142260db0_0 *a1, struct class_1461a1ac0 *a2)
{
    struct class_1461bbee0 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5, *v6;

    sub_142260e40(a1, a2);
    v1 = (struct class_1461bbee0 *)sub_144f97130(8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461bbee0;
    }
    v2 = a1->f0x8c_32;
    if (v2 != a1->f0x88_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        sub_142260d20((void *)a1 + 136, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a1->f0x8c_32;
    }
    v5 = (void *)a1->f0x90_64;
    a1->f0x8c_32 = v3 + 1;
    v6 = v5 + ((uint64_t)(uint32_t)v3 << 4);
    *(ptr_u *)v6 = a2;
    *(ptr_u *)(v6 + 8) = v1;
    return;
}

void sub_142260e40(struct s_142260e40_0 *a1, struct class_1461a1ac0 *a2)
{
    uint32_t v1, v3, v7;
    void *v2, *v4, *v5, *v6;

    v1 = a1->f0x8c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = v1;
    v4 = v2;
    do {
        if (*(uint64_u *)v2 == (uint64_t)a2) {
            v5 = *(ptr_u *)(v2 + 8);
            if (v5 != NULL) {
                VCALL(v5, 4)(v5, 1);
                v3 = a1->f0x8c_32;
                v4 = (void *)a1->f0x90_64;
            }
            v6 = v2 + 16;
            memmove(v2, v6, v4 + ((uint64_t)v3 << 4) - (uint64_t)v6);
            v7 = a1->f0x8c_32 - 1;
            a1->f0x8c_32 = v7;
            v3 = v7;
            v4 = (void *)a1->f0x90_64;
        } else {
            v2 = v2 + 16;
        }
    } while ((uint64_t)v2 != ((uint64_t)v3 << 4) + (uint64_t)v4);
    return;
}
