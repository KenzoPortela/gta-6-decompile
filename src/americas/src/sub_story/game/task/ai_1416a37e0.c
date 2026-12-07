#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416a37e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t sub_1416a37e0(struct s_1416a37e0_0 *a1)
{
    struct s_1416a37e0_32 *rax;
    struct s_144f3ea40_0 *v1;
    struct s_1416a3880_0 *v2;

    if (a1 == NULL) {
        return   (uint64_t)rax;
    }
    rax = (struct s_1416a37e0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (rax == NULL) {
        return   (uint64_t)rax;
    }
    v1 = (struct s_144f3ea40_0 *)rax->f0x660_64;
    v2 = (struct s_1416a3880_0 *)sub_1408b2870(v1, 238);
    if (v2 != NULL) {
        sub_1416a3880(v2);
        v1 = (struct s_144f3ea40_0 *)rax->f0x660_64;
    }
    rax = (struct s_1416a37e0_32 *)sub_144eb7510(v1, 240);
    if (rax == NULL) {
        rax = (struct s_1416a37e0_32 *)sub_144eb7510(v1, 257);
        if (rax == NULL) {
            return   (uint64_t)rax;
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1416a3870)(rax);
}

void sub_1416a3870(struct s_1416a3870_0 *a1)
{
    a1->f0x1c8_8 = 1;
    return;
}

void sub_1416a3880(struct s_1416a3880_0 *a1)
{
    a1->f0x3f8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x3fc_32 = 0;
    a1->f0x400_8 = 1;
    return;
}
