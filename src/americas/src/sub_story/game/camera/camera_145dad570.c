#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145dad570.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_140a03fd0.h"
#include "americas/src/sub_story/game/system/system_141663aa0.h"
#include "americas/src/sub_story/game/stats/stats_143ceb320.h"

int8_t sub_145dad570(uint32_t a1)
{
    struct s_145dad570_32 *v1;
    struct s_145dad570_33 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14aad45a0;
    v2 = (struct s_145dad570_33 *)sub_141663b90(v1->f0x8_64, v1->f0x10_16, a1);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x2d_8 & 1) == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2->f0x8_64;
        v3 = v4 != 0;
    }
    return v3;
}
