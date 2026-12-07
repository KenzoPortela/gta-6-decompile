#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404ab480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404ab560.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_1404ab480(void)
{
    struct s_1404ab480_32 *v1;
    struct s_1404ab480_33 *v2;
    struct s_1404ab480_34 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1404ab480_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1404ab480_34 *)v2->f0x2148_64;
            if (v3 != NULL) {
                sub_1404ab4e0(v3->f0x15348_64, v3->f0x15350_16, v1, (void *)v3 + 0x304a0); return;
            }
        }
    }
    return;
}

void sub_1404ab4e0(void *a1, uint16_t a2, struct s_14077b0f0_1 *a3, void *a4)
{
    uint64_t v1, v2, v4;
    struct s_1404ab4e0_32 *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if ((uint8_t)sub_1404ab550(v3, a3) == 0) goto continue_b3;
        v4 = v3->f0x30_64;
        if (v4 != 0) {
            ((fn_t)v4)(v3, a3, a4);
        }
    continue_b3:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

int32_t sub_1404ab550(struct s_14077b0f0_0 *a1, struct s_14077b0f0_1 *a2)
{
    return sub_1404ab560(a1, a2);
}
