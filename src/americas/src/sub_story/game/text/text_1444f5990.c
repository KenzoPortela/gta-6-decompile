#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f5990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

int32_t sub_1444f5990(struct s_1444f5990_0 *a1, void *a2, void *a3)
{
    struct s_1444f5990_33 *v1;
    struct s_1444f5990_34 *v2;
    uint32_t v3, v5;
    struct s_14529f360_0 *v4;
    uint128_t v6;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1444f5990_33 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1632), 238);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444f5990_34 *)v1->f0x2c0_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)v2->f0x968_16 & 1;
    }
    *(uint32_u *)a3 = v3;
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(a1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 2;
    } else if ((uint8_t)sub_1403e60b0(v1->f0xd0_32) == 0) {
        v5 = 2;
    } else if ((uint8_t)sub_1405a6740(v4) != 0) {
        v5 = 2;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_143472d80)(v1, a1,   &v6);
        *(uint32_u *)a2 = v6;
        v5 = 3;
    }
    return v5;
}
