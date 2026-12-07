#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144734b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

void sub_144734b70(struct class_14666eb90 *a1)
{
    struct s_144734b70_33 *v1;
    uint64_t v2;
    uint16_t v3;
    struct s_144734b70_34 *v4;

    v1 = (struct s_144734b70_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 12;
        sub_141460bb0(a1, v2); return;
    }
    v3 = v1->f0x10_32;
    v4 = (struct s_144734b70_34 *)v1->f0x898_64;
    if (((v4 != NULL) & ((uint8_t)v3 >> 5)) == 1) {
        if ((uint8_t)sub_14501bf10(v1) == 0) {
            v2 = 13;
            sub_141460bb0(a1, v2); return;
        }
        v2 = (uint32_t)((uint8_t)(v4->f0xfa_8 - 5) < 2) + 10;
        sub_141460bb0(a1, v2); return;
    }
    if ((v3 >> 11) & 1) {
        if (v1->f0x8e8_64 != 0) {
            v2 = 14;
            sub_141460bb0(a1, v2); return;
        }
    }
    v2 = 12;
    sub_141460bb0(a1, v2); return;
}
