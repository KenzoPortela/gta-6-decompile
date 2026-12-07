#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f03a0.h"
#include "americas/src/sub_story/game/physics/physics_140053f70.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/task/ai_14257e8b0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c980.h"
#include "americas/src/sub_story/game/scene/scene_144f7ca10.h"

int32_t sub_1400f03a0(struct s_1400f03a0_0 *a1, struct s_1400f03a0_1 *a2)
{
    uint64_t v1, v2, v3;
    struct s_1400f0530_1 *v4;

    v1 = a1->f0xb0_64;
    if (v1 != 0) {
        ((fn_t)a1->f0xe8_64)(a1->f0xf0_64, v1);
        a1->f0xb0_64 = 0;
    }
    v2 = a1->f0xc8_64;
    if (v2 != 0) {
        ((fn_t)a1->f0xe8_64)(a1->f0xf0_64, v2);
        a1->f0xc8_64 = 0;
    }
    v3 = a1->f0xb8_64;
    if (v3 != 0) {
        ((fn_t)a1->f0xe8_64)(a1->f0xf0_64, v3);
        a1->f0xb8_64 = 0;
    }
    a1->f0xa8_32 = a1->f0xac_32;
    a1->f0xac_32 = 0;
    if (a2 != NULL) {
        a1->f0x10_64 = a2->f0x0_64;
        a1->f0x18_64 = a2->f0x8_64;
        a1->f0x20_64 = a2->f0x10_64;
    }
    a1->f0x80_32 = 2;
    if (a1->f0x0_64 == 0) {
        return 0;
    }
    sub_144f7fbb0(a1);
    if (a1->f0x8_32 != 0) {
        return 0;
    }
    if ((uint32_t)sub_144f7ca60(a1) == 0) {
        a1->f0x8_32 = 1;
        return 0;
    }
    v4 = (struct s_1400f0530_1 *)a1->f0x0_64;
    if ((uint32_t)sub_144f7ca10(v4) == 0) {
        a1->f0x8_32 = 1;
        return 0;
    }
    if (a1->f0x78_32 != 0) {
        sub_14257e8b0(v4, (void *)a1 + 216);
    }
    if (a1->f0x8_32 == 0) {
        sub_144f7f650(a1, v4);
        sub_1400f0530((void *)a1 + 216, v4);
        a1->f0x0_64 = 0;
        return (uint32_t)(a1->f0x8_32 == 0);
    }
    a1->f0x8_32 = 1;
    return 0;
}

void sub_1400f0530(struct s_1400f0530_0 *a1, struct s_1400f0530_1 *a2)
{
    sub_144f7c980(a2->f0xf8_64);
    sub_144f7c980(a2->f0x100_64);
    sub_144f7c980(a2->f0x108_64);
    ((fn_t)a1->f0x10_64)(a1->f0x18_64, a2); return;
}
