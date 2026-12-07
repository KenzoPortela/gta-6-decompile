#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14194f900.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/audio/audio_14194c190.h"
#include "americas/src/sub_story/game/renderer/renderer_144adb770.h"
#include "americas/src/sub_story/game/peds/peds_144adb870.h"

void sub_14194f900(struct s_14194f900_0 *a1)
{
    uint32_t v1;

    sub_14194f960((void *)a1 + 480);
    v1 = a1->f0x180_64;
    if ((v1 >> 29) & 1) {
        if (*(uint64_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(v1 & 0x1fffffff) << 3)) != 0) {
            sub_144adb770(a1->f0x3c0_64, a1->f0x3c8_16); return;
        }
    }
    return;
}

void sub_14194f960(void *a1)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_144adb870;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1407b90b0(a1, local_20);
    return;
}
