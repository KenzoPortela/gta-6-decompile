#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1415a7f90.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/text/text_1415a8120.h"
#include "americas/src/sub_story/game/peds/peds_145002750.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"

void sub_1415a7f90(void *a1, int32_t a2)
{
    sub_1415a80c0(a1 + 2176, (uint32_t)a2);
    sub_1415a8060(a1 + 4824, (uint32_t)a2);
    sub_1415a8120(a1 + 5424, (uint32_t)a2);
    sub_1415a8000(a1 + 4760, (uint32_t)(a2 < 7 ? a2 : 7));
    sub_1407e0db0(a1 + 5088, (uint32_t)a2);
    sub_1407e0db0(a1 + 88, (uint32_t)a2); return;
}

void sub_1415a8000(struct s_1415a8000_0 *a1, uint32_t a2)
{
    struct s_145364dc0_0 *v1;
    uint64_t v2;

    if (a2 == -1) {
        return;
    }
    if (a1->f0x3c_8 != 0) {
        a1->f0x38_32 = a2;
        return;
    }
    if (a1->f0x38_32 == a2) {
        return;
    }
    if (a1->f0x14_32 != 0) {
        v1 = (void *)a1 + 24;
        v2 = 0;
        do {
            sub_145364dc0(v1, a2);
            v2 = v2 + 1;
            v1 = (void *)v1 + 16;
        } while (v2 < a1->f0x14_32);
    }
    a1->f0x38_32 = a2;
    return;
}

void sub_1415a8060(struct s_1415a8060_0 *a1, uint32_t a2)
{
    struct s_145002750_0 *v1;
    uint64_t v2;

    if (a1->f0x104_8 != 0) {
        a1->f0x100_32 = a2;
        return;
    }
    if (a1->f0x100_32 == a2) {
        return;
    }
    if (a1->f0x3c_32 != 0) {
        v1 = (void *)a1 + 64;
        v2 = 0;
        do {
            sub_145002750(v1, a2);
            v2 = v2 + 1;
            v1 = (void *)v1 + 16;
        } while (v2 < a1->f0x3c_32);
    }
    a1->f0x100_32 = a2;
    return;
}

void sub_1415a80c0(struct s_1415a80c0_0 *a1, uint32_t a2)
{
    struct s_145364dc0_0 *v1;
    uint64_t v2;

    if (a1->f0xa14_8 != 0) {
        a1->f0xa10_32 = a2;
        return;
    }
    if (a1->f0xa10_32 == a2) {
        return;
    }
    if (a1->f0x20c_32 != 0) {
        v1 = (void *)a1 + 528;
        v2 = 0;
        do {
            sub_145364dc0(v1, a2);
            v2 = v2 + 1;
            v1 = (void *)v1 + 16;
        } while (v2 < a1->f0x20c_32);
    }
    a1->f0xa10_32 = a2;
    return;
}
