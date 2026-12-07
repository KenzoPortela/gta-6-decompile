#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be87a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"

int32_t sub_144be87a0(uint64_t a1, uint32_t a2)
{
    struct s_144be87a0_32 *v1;
    uint32_t v2;
    struct s_144be87a0_33 *v3;
    struct s_144be87a0_34 *v4;

    v1 = *(ptr_u *)&g_14a9e9058;
    v2 = v1->f0x80_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(v1->f0x78_64 + ((uint64_t)(a2 % v2) << 3));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 != a2) goto continue_144be87d3;
        if (a1 == 0) break;
        v4 = (struct s_144be87a0_34 *)sub_1416f6a70((void *)v3 + 16, a1);
        if (v4 == NULL) break;
        return sub_140006170(v4->f0x34_32);
    continue_144be87d3:
        v3 = (struct s_144be87a0_33 *)v3->f0x199e0_64;
    }
    return 0;
}
