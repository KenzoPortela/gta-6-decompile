#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2af30.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/task/ai_140bccbe0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/text/text_140ec2a50.h"
#include "americas/src/sub_story/game/task/ai_142d0f2a0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53770.h"

uint64_t sub_143c2af30(uint8_t a1, uint64_t a2, uint32_t a3)
{
    struct s_140ec2a50_0 *v1;
    uint64_t local_60;
    uint32_t local_54;
    uint8_t local_50[24];
    uint8_t local_38[32];

    local_60 = a2;
    sub_142d0f560(a1);
    if ((uint8_t)sub_142d0f6c0(a1) == 0) {
        sub_145d53770(local_50, &local_60, a3);
        sub_144f61f00(&local_54);
        sub_142d0f6e0(a1, (int64_t)*(int32_u *)(sub_144f61f30(local_54) + 840), local_38);
        v1 = *(ptr_u *)&local_50[16];
        sub_140d95680(local_38);
        if (*(uint64_u *)local_50 != 0) {
            sub_145171ef0(*(uint32_u *)&local_50[8]);
        }
    } else {
        *(uint64_u *)local_50 = 0;
        v1 = (struct s_140ec2a50_0 *)sub_140bccbe0(1);
        sub_140bccb60(v1, local_50, 8);
    }
    return (uint64_t)v1;
}
