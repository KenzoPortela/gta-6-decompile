#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b84c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"

void sub_1457b84c0(struct class_14651ad40 *a1)
{
    uint64_t v1;
    struct class_1463425e0 *v2;
    uint8_t local_3c8[652];

    v1 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 != 0) {
        *(uint64_u *)local_3c8 = 0x300000002;
        *(uint8_t *)&local_3c8[12] = 0;
        *(uint32_u *)&local_3c8[8] = 0;
        *(uint16_u *)&local_3c8[13] = 257;
        *(uint32_u *)&local_3c8[15] = 0;
        *(uint16_u *)&local_3c8[19] = 0;
        *(uint128_u *)&local_3c8[24] = 0;
        *(uint64_u *)&local_3c8[40] = 0;
        sub_1457b85a0(v1 + 16, 0, ((struct s_140532b80_3 *)(local_3c8)));
    }
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    if (*(uint32_u *)&local_3c8[648] != 1) {
        *(uint32_u *)&local_3c8[648] = 1;
    }
    v2 = (struct class_1463425e0 *)sub_14130ca10();
    if (v2 != NULL) {
        ((struct class_1463425e0 *)(v2))->ctor(((struct s_141416500_1 *)(local_3c8)));
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v2)), 0);
    return;
}
