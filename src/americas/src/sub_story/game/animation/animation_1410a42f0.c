#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1410a42f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_140344d10.h"
#include "americas/src/sub_story/game/animation/animation_1418d3b90.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t sub_1410a42f0(void)
{
    sub_1410a4300();
    return 1;
}

void sub_1410a4300(void)
{
    struct s_1410a4300_32 *v1;

    for (;;) {
        v1 = *(ptr_u *)&g_149f16010;
        if (v1 == NULL) break;
        *(uint64_u *)&g_149f16010 = v1->f0x28_64;
        v1->f0x28_64 = 0;
        v1->f0x42_8 = 0;
        if (v1->f0x170_32 != 0) {
            sub_1418d3b90(v1, 4);
        } else {
            sub_1410a4350(v1, 4);
        }
    }
    return;
}

void sub_1410a4350(struct s_1410a4350_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1410a4350_32 *v3;
    void *v6;
    struct s_1410a4350_33 *v7;

    if (a2 == 4) {
        VCALL(a1, 68)(a1, 0); return;
    }
    sub_140344e00(a1, a2);
    if (a1->f0x170_32 != 0) {
        return;
    }
    v1 = a1->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        VCALL(a1, 68)(a1, 0); return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        VCALL(a1, 68)(a1, 0); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        VCALL(a1, 68)(a1, 0); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        VCALL(a1, 68)(a1, 0); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        VCALL(a1, 68)(a1, 0); return;
    }
    v7 = (struct s_1410a4350_33 *)sub_144eda390(*(uint32_u *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (v7 == NULL || (int8_t)v7->f0xfc_8 < 1) {
        VCALL(a1, 68)(a1, 0); return;
    }
    return;
}
