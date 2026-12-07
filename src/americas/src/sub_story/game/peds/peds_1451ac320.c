#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1402eaf70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1451ac320(uint32_t a1)
{
    struct s_1451ac320_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_1402eaf70_0 *v3;
    uint64_t v4;
    void *v5;

    v1 = (struct s_1451ac320_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    v3 = (struct s_1402eaf70_0 *)sub_144f3ea40(v2, 16);
    if (v3 != NULL) {
        v4 = sub_1402eaf70(v3);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    }
    v5 = (void *)sub_144f3ea40(v2, 156);
    if (v5 != NULL) {
        v4 = VCALL(v5, 145)(v5);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}
