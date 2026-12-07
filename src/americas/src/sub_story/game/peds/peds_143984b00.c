#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143984b00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/scene/scene_1418fb600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143984b00(uint64_t a1, struct s_143984b10_0 *a2)
{
    sub_143984b10(a2); return;
}

void sub_143984b10(struct s_143984b10_0 *a1)
{
    void *v1;
    uint64_t v2, v5;
    struct s_143984ba0_0 *v3;
    uint32_t v4;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 12);
    }
    v3 = (struct s_143984ba0_0 *)a1->f0x28_64;
    v4 = a1->f0x24_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 56;
        do {
            sub_143984ba0(v3);
            v3 = (void *)v3 + 56;
            v5 = v5 - 56;
        } while (v5 != 0);
        v3 = (struct s_143984ba0_0 *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_143984ba0(struct s_143984ba0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x10_64;
    if (v2 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16); return;
}

struct class_14659e650 *sub_143984be0(void)
{
    return *(ptr_u *)&g_146bd3d10;
}

struct s_1418fb610_0 *sub_143984bf0(void)
{
    struct s_1418fb610_0 *v1;

    v1 = (struct s_1418fb610_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_1418fb610(v1);
    }
    return v1;
}

void sub_143984c20(uint64_t a1, struct s_143984ba0_0 *a2)
{
    sub_143984ba0(a2); return;
}
