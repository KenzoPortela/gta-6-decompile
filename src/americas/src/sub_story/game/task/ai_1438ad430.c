#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ad430.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/audio/audio_1451e71c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_1438ad430(struct class_14651a0e0 *a1)
{
    struct s_1438ad430_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_14529f360_0 *v4;

    v1 = *(ptr_u *)&g_14a02ceb0;
    v2 = (void *)(v1->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32);
    if ((uint8_t)sub_144fdeb10(*(uint64_u *)(v2 + 88)) != 0) {
        v3 = 8;
        sub_140ecd880(a1, v3); return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451e71c0)(v2, 8)   != 0) {
        v3 = 1;
        sub_140ecd880(a1, v3); return;
    }
    ((void (*)(FD_ANYARGS))sub_140e006c0)(a1, 1);
    if (*(uint64_u *)(a1->f0x208_64 + 48) == 0) {
        v4 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v4 != NULL) {
            if ((uint8_t)sub_1407fb410(v4, (void *)a1 + 912) != 0) {
                v3 = 3;
                sub_140ecd880(a1, v3); return;
            }
        }
    } else if ((uint8_t)sub_140e022c0(a1) == 0) {
        v3 = 6;
        sub_140ecd880(a1, v3); return;
    }
    return;
}
