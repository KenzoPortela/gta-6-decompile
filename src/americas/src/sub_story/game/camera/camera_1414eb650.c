#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1414eb650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/camera/camera_1414eb7c0.h"
#include "americas/src/sub_story/game/camera/camera_144166960.h"
#include "americas/src/sub_story/game/camera/camera_144166ca0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_1414eb650(struct s_1414eb650_0 *a1)
{
    sub_1414eb680(a1);
    if (a1->f0x58_64 == 0) {
        a1->f0x30_32 = 2;
        sub_141484dd0(a1); return;
    }
    return;
}

void sub_1414eb680(struct s_1414eb680_0 *a1)
{
    struct s_1414eb680_32 *v1, *v3;
    uint64_t v2;
    struct s_1414eb680_33 *v4;
    struct s_144166960_0 *v5;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1414eb680_32 *)a1->f0x48_64;
    sub_140309ed0(v1, a1->f0x64_32, &local_20);
    a1->f0x30_32 = (uint32_t)(local_20 == 0) + 1;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(v1->f0x28_32,   &v2);
    a1->f0x70_32 = v2;
    if (*(uint8_t *)(a1->f0x48_64 + 34) == 1) {
        sub_1414eb790(a1);
    }
    VCALL(a1, 15)(a1);
    v3 = (struct s_1414eb680_32 *)a1->f0x48_64;
    if ((uint8_t)sub_1407fbdd0(a1->f0x20_32, a1->f0x28_64, v3->f0x38_32) == 0) {
        return;
    }
    sub_140309ed0(v3, a1->f0x64_32, &local_20);
    if (local_20 == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1, __noarg, &local_20)   != 0) {
        v4 = (struct s_1414eb680_33 *)sub_145073c10();
        sub_140309ed0(a1->f0x48_64, a1->f0x64_32, &local_1c);
        sub_144166d80(v4->f0x244_32, v4->f0x248_64, local_1c, 1); return;
    }
    v5 = (struct s_144166960_0 *)a1->f0x58_64;
    if (v5 != NULL) {
        sub_140309ed0(a1->f0x48_64, a1->f0x64_32, &local_20);
        sub_144166960(v5, local_20, 1);
    }
    return;
}

void sub_1414eb790(struct s_1414eb790_0 *a1)
{
    struct s_1414eb7c0_0 *v1;

    v1 = (struct s_1414eb7c0_0 *)sub_140309e30(a1);
    if (v1 != NULL) {
        sub_1414eb7c0(v1);
    }
    a1->f0x30_32 = 2;
    return;
}
