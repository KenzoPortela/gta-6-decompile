#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145728fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/script/script_140c97620.h"
#include "americas/src/sub_story/game/peds/peds_141010140.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"

void sub_145728fe0(void *a1, struct s_145728fe0_1 *a2)
{
    struct s_145728fe0_32 *v1;
    struct s_140c97620_0 *v2;
    struct class_146216120 *v3;
    uint128_t v4;
    uint8_t local_68[60];

    v1 = (struct s_145728fe0_32 *)VCALL(a1, 54)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c97620_0 *)sub_14501d140(a2->f0x9c_32);
    if (v2 != NULL) {
        sub_140c97620(v2, 1, 0);
    }
    v3 = (struct class_146216120 *)sub_140871a00();
    if (v3 == NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    sub_145541130();
    v4 = *(uint128_u *)&g_14ab767a0;
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = 0xffffffff00000000;
    *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_68[32] = v4;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
    ((struct class_146216120 *)(v3))->ctor(3, v1, 0, 384, ((uint64_t)(local_68)), 0, 0, 0);
    sub_141010140(a2->f0x9c_32, v3, 1, 0);
    return;
}
