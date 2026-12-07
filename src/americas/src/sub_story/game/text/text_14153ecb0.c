#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14153ecb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"

int8_t sub_14153ecb0(struct class_14665a4f0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_14153ecb0_33 *v3;
    uint64_t v4, v5;

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v2 = (void *)sub_144f200a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14153ecb0_33 *)a1->f0x10_64;
    if ((v3->f0xe8_32 & 0x380000) != 0x180000) {
        if ((uint8_t)sub_1400825f0(v3) == 0) {
            v4 = sub_14153ed20(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8), v2);
            if ((uint32_t)v4 != 0) {
                v5 = sub_144dc06c0((uint32_t)v4);
                return (uint32_t)v5 < 1001;
            }
        }
    }
    return 0;
}

int32_t sub_14153ed20(struct s_1453f7240_0 *a1, void *a2)
{
    void *v1;
    struct s_14153ed20_33 *v2;
    uint32_t v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_14153ed20_33 *)sub_1453f7240(a1, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x94_32;
    }
    sub_144d9dab0(v1);
    return v3;
}
