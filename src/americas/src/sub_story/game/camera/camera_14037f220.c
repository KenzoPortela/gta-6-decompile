#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14037f220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14037f2f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b5a60.h"

void sub_14037f220(struct s_14037f220_0 *a1, struct s_14037f220_1 *a2)
{
    if ((uint8_t)sub_14037f270(a1->f0x10_32, a1->f0x38_32, a2->f0x8_64, a2->f0xd40_64) != 0) {
        sub_1456b5a60(a1->f0x10_32, a1->f0x38_32, a2->f0x8_64, a2->f0xd40_64); return;
    }
    return;
}

int8_t sub_14037f270(uint32_t a1, uint32_t a2, uint64_t a3, struct s_14037f2f0_2 *a4)
{
    struct s_14037f270_33 *v1;
    struct s_14037f270_34 *v2;
    uint32_t v3;

    v1 = (struct s_14037f270_33 *)sub_14037f2f0(a1, a2, a4, 0);
    if (v1->f0x30_8 == 0 && v1->f0x31_8 != 1) {
        return 0;
    }
    v2 = (struct s_14037f270_34 *)sub_1401ee510(*(uint64_u *)&g_149dc5c30, a3 & 0xfffffffffffffff0);
    if (v2 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = v2->f0x3e0_32;
        return (v1->f0x34_32 & v3) != 0;
    }
    return 0;
}
