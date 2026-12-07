#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a35430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140466220.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/frontend/frontend_14169da90.h"
#include "americas/src/sub_story/game/scene/scene_141859f30.h"
#include "americas/src/sub_story/game/frontend/frontend_141998580.h"
#include "americas/src/sub_story/game/peds/peds_141baef90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd6eb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd320.h"
#include "americas/src/sub_story/game/network/network_14589d220.h"

void sub_145a35430(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    sub_145a35470(v1 + 0x8cd18);
    sub_145a35530(v1 + 0x9f018);
    sub_145a35670(v1 + 0x881c8); return;
}

void sub_145a35470(struct s_145a354e0_0 *a1)
{
    sub_145a35480(a1); return;
}

void sub_145a35480(struct s_145a354e0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 5152;
    sub_140004b40(v1);
    if ((uint8_t)sub_145a354e0(a1) == 0) {
        sub_141cd6eb0((void *)a1 + 0x6180, 0xe0bb84a3, 0);
        sub_141cd6eb0((void *)a1 + 0x74d0, 0x2d5c6b7c, 0);
    }
    sub_144d9dab0(v1); return;
}

int8_t sub_145a354e0(struct s_145a354e0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140466220(a1->f0x6d0c_32, a1->f0x6d10_64, 0xe0bb84a3);
    v2 = (uint8_t)sub_140466220(a1->f0x805c_32, a1->f0x8060_64, 0x2d5c6b7c) & (uint8_t)v1;
    return v2;
}

void sub_145a35530(struct s_145a35530_0 *a1)
{
    uint64_t v1;
    struct s_145a35620_0 *v2;
    struct s_145a35530_32 *v3;
    struct s_141998580_1 *v4;
    uint32_t local_14;

    sub_144ec8b40();
    v1 = sub_14169da90(0xbf360d4d);
    sub_141baef90((void *)a1 + 48, v1 == 0 ? v1 : v1 + 216);
    if (a1->f0x38_64 == 0) {
        return;
    }
    sub_144ec8b40();
    v2 = (struct s_145a35620_0 *)sub_1411407a0();
    v3 = (struct s_145a35530_32 *)a1->f0x38_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_141998580_1 *)sub_14589d220(v3->f0x8_64);
    }
    local_14 = 0xe8ea183f;
    sub_145a355b0(v2, &local_14, v4);
    return;
}

void sub_145a355b0(struct s_145a35620_0 *a1, void *a2, struct s_141998580_1 *a3)
{
    void *v1, *v2;

    v1 = (void *)a1 + 5152;
    sub_140004b40(v1);
    if (a3 != NULL) {
        v2 = (void *)sub_145a35620(a1, *(uint32_u *)a2);
        VCALL(v2, 1)(v2);
        sub_141998580(v2 + 24, a3, 0xffffffff);
        VCALL(v2, 2)(v2);
    }
    sub_144d9dab0(v1); return;
}

void *sub_145a35620(struct s_145a35620_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)a1->f0x10_64;
    v2 = (uint32_t)sub_1457cd320(a1->f0x8_32, v1, a2);
    if (v2 == -1) {
        v3 = (void *)a1 + 168;
    } else {
        v3 = *(ptr_u *)(v1 + (uint64_t)(v2 >> 4) * 272 + ((v2 & 0xf) << 4) + 24);
    }
    return v3;
}

void sub_145a35670(struct s_145a35670_0 *a1)
{
    uint64_t v1, v2;
    struct s_145a35620_0 *v3;
    struct s_145a35670_32 *v4;
    struct s_141998580_1 *v5;
    uint32_t local_14;

    sub_144ec8b40();
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "persistent_assets/busy_spinner",   &v1);
    v2 = sub_14169da90((uint32_t)v1);
    sub_141baef90((void *)a1 + 56, v2 == 0 ? v2 : v2 + 216);
    if (a1->f0x40_64 == 0) {
        return;
    }
    sub_144ec8b40();
    v3 = (struct s_145a35620_0 *)sub_1411407a0();
    v4 = (struct s_145a35670_32 *)a1->f0x40_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_141998580_1 *)sub_14589d220(v4->f0x8_64);
    }
    local_14 = 0x81948d78;
    sub_145a355b0(v3, &local_14, v5);
    return;
}
