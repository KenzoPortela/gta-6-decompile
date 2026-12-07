#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a72f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1050.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t sub_1436a72f0(void *a1)
{
    struct s_1436a72f0_33 *v1;

    v1 = (struct s_1436a72f0_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1 = (struct s_1436a72f0_33 *)sub_144f3ea40(v1->f0x650_64, 16);
        if (v1 != NULL) {
            *(uint8_t *)&g_14a94add0 = *(uint8_t *)&g_14a94add0 & 0xfd;
        }
    }
    return (uint64_t)v1;
}
