#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14460b5b0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"

int8_t class_14664d1d0__vf4(void)
{
    void *v1;
    struct s_14460b5b0_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = *(ptr_u *)(sub_145073c10() + 568);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa2e92989)   == 0) {
                return 0;
            }
        }
        v2 = (struct s_14460b5b0_33 *)sub_145162240(v1 + 408);
        v3 = *(uint32_u *)&g_14a958358 - v2->f0x1cc0_32;
        v4 = sub_140976140(v2->f0xb00_32);
        return (uint32_t)v4 < v3;
    }
    return 0;
}
