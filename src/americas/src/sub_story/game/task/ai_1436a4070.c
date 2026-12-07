#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a4070.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

int8_t sub_1436a4070(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1436a4070_32 *v3;

    v1 = sub_144ef6110(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1436a4070_32 *)sub_144ef6100(v1);
        v2 = (v3->f0x12_8 & 0x10) >> 4;
    }
    return v2;
}
