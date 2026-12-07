#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420632b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_141d76d50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_1420632b0(struct s_1420632b0_0 *a1)
{
    struct s_1420632b0_32 *v1;
    uint8_t v2;
    struct s_1420632b0_33 *v3;
    uint32_t v4;
    uint64_t v5;
    struct s_1420632b0_34 *v6;
    bool v7;

    v1 = (struct s_1420632b0_32 *)sub_1450bb780(a1->f0x9c_32);
    if (v1->f0x118_64 != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_1420632b0_33 *)a1->f0x20_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = *(uint32_u *)&g_1492ab4a0;
        if (v4 == 0) {
            return 0;
        }
        v5 = v3->f0x60_64;
        v6 = *(ptr_u *)(*(uint64_u *)&g_1492ab498 + ((v5 % v4) << 3));
        v2 = 0;
        for (;;) {
            if (v6 == NULL) {
                return v2;
            }
            v7 = v5 == v6->f0x0_64;
            v2 = v7;
            if (v7) {
                return v2;
            }
            v6 = (struct s_1420632b0_34 *)v6->f0x90_64;
        }
    }
    return v2;
}
