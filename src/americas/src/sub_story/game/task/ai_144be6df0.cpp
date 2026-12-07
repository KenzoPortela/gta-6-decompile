#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be6df0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144be6df0(struct s_144be6df0_0 *a1)
{
    uint64_t v1, v2;
    struct class_1462f7170 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct class_1462f7170 *)sub_14526e340(((struct s_1404372d0_0 *)(local_10)));
        if (v3 != NULL) {
            return ((struct class_1462f7170 *)(v3))->vf58();
        }
    }
    return 0;
}
