#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d9750.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"

int8_t sub_1451d9750(struct s_1451d97d0_1 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint32_t local_28;
    uint32_t local_20;

    sub_1451d97d0(local_30, a1);
    v1 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(local_30, local_38);
    if (*(uint32_u *)local_38 - 1 > 0xfffffffc) {
        v2 = 0;
    } else {
        *(uint64_u *)local_38 = v1 | 0xffffffff00000000;
        sub_145213ee0(local_38, &local_20);
        v3 = local_20;
        sub_145213ee0(local_30, &local_28);
        v2 = v3 != local_28;
    }
    return v2;
}

void sub_1451d97d0(struct s_1451d97d0_0 *a1, struct s_1451d97d0_1 *a2)
{
    uint64_t v1;

    a1->f0x0_64 = 0xffffffffffffffff;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0xe4_64;
    sub_145213fe0(v1, v1 >> 32, a1); return;
}
