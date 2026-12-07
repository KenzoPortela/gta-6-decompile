#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a46420.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1422fa620.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

uint64_t sub_142a46420(uint64_t a1, struct s_142a46450_0 *a2)
{
    return ((uint64_t)(sub_142a46450(a2)));
}

uint64_t sub_142a46430(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781d0 : 0;
}

struct s_144fd9d80_16 *sub_142a46450(struct s_142a46450_0 *a1)
{
    uint64_t v1;
    struct s_144fd9d80_16 *v2;
    uint64_t local_20;

    sub_1422fa620(((struct s_14148feb0_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    sub_144fc9930(&local_20, 0);
    v2 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_20);
    a1->f0x18_64 = 0;
    return v2;
}

struct class_14631a710 *class_14631a710::vf0(uint32_t a2)
{
    sub_142a46450(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
