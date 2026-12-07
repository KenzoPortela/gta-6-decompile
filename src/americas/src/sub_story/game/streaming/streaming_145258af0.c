#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145258af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_1407ba670.h"
#include "americas/src/sub_story/game/script/script_142aff6f0.h"
#include "americas/src/sub_story/game/script/script_142aff880.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145258af0(struct s_145258af0_0 *a1, struct s_145258af0_1 *a2, void *a3)
{
    uint32_t v1, v4, v5;
    struct s_145258af0_34 *v2;
    uint8_t v3;
    uint32_t local_54;
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = a2->f0x30_32;
    a1->f0x0_16 = 1;
    a1->f0x4_32 = 0;
    *(ptr_u *)local_50 = a2;
    a1->f0x8_8 = 1;
    *(uint32_u *)&local_50[8] = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8 == 0;
    } else {
        v3 = 0;
    }
    v4 = *(uint32_u *)a3;
    *(ptr_u *)local_38 = local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_142aff6f0;
    *(ptr_u *)&local_38[16] = (void *)sub_142aff880;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    *(uint32_u *)&local_50[12] = v4;
    *(ptr_u *)&local_50[16] = a1;
    if (v3 != 0) {
        sub_1455db994();
        v5 = *(uint32_u *)a3;
    } else {
        v5 = v4;
    }
    local_54 = v5;
    sub_14040f7e0(a2, &local_54, local_38);
    return;
}
