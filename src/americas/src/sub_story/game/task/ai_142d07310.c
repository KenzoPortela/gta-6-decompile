#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d07310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418048c0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"

float sub_142d07310(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, void *a3)
{
    struct s_142d07310_32 *v1;
    float v2, v3;

    v1 = (struct s_142d07310_32 *)sub_140cb95f0(a1, a2, a3);
    v2 = v1->f0x18_f32;
    v3 = as_f32((uint32_t)sub_140cb95b0(v1->f0x2c_32, a2)) * v2;
    return v3;
}

float sub_142d07350(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, uint64_t a3)
{
    struct s_142d07350_32 *v1;
    float v2, v3;

    v1 = (struct s_142d07350_32 *)sub_140cb95f0(a1, a2, a3);
    v2 = v1->f0x20_f32;
    v3 = as_f32((uint32_t)sub_140cb95b0(v1->f0x2c_32, a2)) * v2;
    return v3;
}

float sub_142d07390(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, void *a3)
{
    struct s_142d07390_32 *v1;
    float v2, v3;

    v1 = (struct s_142d07390_32 *)sub_140cb95f0(a1, a2, a3);
    v2 = v1->f0x28_f32;
    v3 = as_f32((uint32_t)sub_140cb95b0(v1->f0x2c_32, a2)) * v2;
    return v3;
}

void sub_142d073d0(struct s_140cb95f0_0 *a1, struct s_142d073d0_1 *a2, struct s_142d073d0_1 *a3)
{
    uint32_t v1, v4;
    struct s_142d073d0_32 *v2;
    struct s_142d073d0_1 *v3;
    struct s_1406b8d70_0 *v5;

    v1 = a2->f0x9c_32;
    for (;;) {
        if ((uint8_t)sub_144e72530(v1) == 0) break;
        v2 = (struct s_142d073d0_32 *)sub_144fa1860(v1);
        if (v2 == NULL) break;
        v3 = (struct s_142d073d0_1 *)v2->f0xfd8_64;
        if (v3 == NULL) break;
        v4 = v3->f0x9c_32;
        v5 = (struct s_1406b8d70_0 *)sub_144fab120(v4);
        if (v5 == NULL) break;
        a1 = (struct s_140cb95f0_0 *)sub_1406b8d70(v5);
        v1 = v4;
        a3 = a2;
        a2 = v3;
    }
    sub_142d07310(a1, a2, a3); return;
}

uint64_t sub_142d07450(struct s_140cb95f0_0 *a1, struct s_142d07450_1 *a2, struct s_142d07450_1 *a3)
{
    uint32_t v1, v2, v5;
    struct s_142d07450_32 *v3;
    struct s_142d07450_1 *v4;
    struct s_1406b8d70_0 *v6;

    v1 = a2->f0x9c_32;
    if (sub_144fab120(v1) == 0) {
        return sub_140cb98f0(a1, a2, a3);
    }
    v2 = v1;
    for (;;) {
        v3 = (struct s_142d07450_32 *)sub_144fa1860(v2);
        if (v3 == NULL) break;
        v4 = (struct s_142d07450_1 *)v3->f0xfd8_64;
        if (v4 == NULL) break;
        v5 = v4->f0x9c_32;
        v6 = (struct s_1406b8d70_0 *)sub_144fab120(v5);
        if (v6 == NULL) break;
        a1 = (struct s_140cb95f0_0 *)sub_1406b8d70(v6);
        v2 = v5;
        a3 = a2;
        a2 = v4;
    }
    return sub_140cb98f0(a1, a2, a3);
}

void sub_142d074d0(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, void *a3)
{
    struct s_142d074d0_32 *v1;
    uint8_t local_134[284];

    v1 = (struct s_142d074d0_32 *)sub_145238e00(a2);
    if (v1 == NULL || v1->f0x236_8 != 1) {
        sub_142d07350(a1, a2, a3); return;
    }
    memcpy(local_134, v1->f0x340_64, 284);
    sub_1452dd900(local_134, 46);
    return;
}
