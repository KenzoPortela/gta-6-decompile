#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520a5f0.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"

int8_t class_14661fcf0::vf11(struct s_1403504e0_0 *a2)
{
    uint32_t v1, v2;
    uint8_t local_38[36];

    v1 = this->f0x30_32;
    *(ptr_u *)local_38 = (void *)&g_1466220f0;
    *(uint32_u *)&local_38[32] = 0;
    *(uint64_u *)&local_38[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_38[16] = 0;
    if ((uint8_t)sub_1403504e0(a2, v1, ((uint64_t)(local_38))) == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&local_38[32];
    }
    return v2 == this->f0x34_32;
}
