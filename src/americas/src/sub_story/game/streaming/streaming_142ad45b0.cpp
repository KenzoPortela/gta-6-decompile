#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad45b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

uint64_t class_14632dfd0::vf6(void *a2, struct s_140007b80_0 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_18[17];

    v1 = *(uint32_u *)a2;
    if (v1 == 0x69e56252) {
        *(ptr_u *)local_18 = (void *)&g_146329620;
        *(uint64_u *)&local_18[8] = this->f0x28_64;
        *(uint8_t *)&local_18[16] = 0;
    } else {
        if (v1 != 0xe4df46d5) {
            return v1;
        }
        *(ptr_u *)local_18 = (void *)&g_146329620;
        *(uint64_u *)&local_18[8] = this->f0x28_64;
        *(uint8_t *)&local_18[16] = 1;
    }
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    if (v2 == 0) {
        v4 = ((fn_t)v3)(local_18);
        return v4;
    }
    v4 = ((fn_t)v3)(v2, local_18);
    return v4;
}
