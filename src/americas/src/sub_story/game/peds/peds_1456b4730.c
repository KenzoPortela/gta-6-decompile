#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b4730.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_1456b4730(struct s_1456b4730_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    struct s_1404a7ed0_0 *v4;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1);
    if (v1 != NULL) {
        sub_1409519a0(v1, 0, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 8);
    if (v2 != NULL) {
        sub_1409519a0(v2, 0, 0x7585d45d);
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 16);
    if (v3 != NULL) {
        sub_1409519a0(v3, 0, 0x7585d45d);
    }
    v4 = (struct s_1404a7ed0_0 *)a1->f0x48_64;
    if (v4 != NULL) {
        sub_1404a7ed0(v4);
    }
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x68_64 = 0;
    *(v256_u *)&a1->f0x48_64 = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0xe38fcf16;
    a1->f0x18_64 = 0;
    *(uint128_t *)((void *)a1 + 112) = 0;
    *(uint128_u *)((void *)a1 + 121) = 0;
    return;
}
