#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142531610.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"

void sub_142531610(struct s_145334830_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint8_t local_60[36];
    uint8_t local_38[24];

    sub_1405fd8f0(local_38, a4);
    *(ptr_u *)local_60 = (void *)&g_1466220f0;
    *(uint32_u *)&local_60[32] = 0;
    *(uint64_u *)&local_60[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_60[16] = 0;
    if ((uint8_t)sub_145334830(a1, local_38, local_60) == 0) {
        v1 = a3;
    } else {
        v1 = *(uint32_u *)&local_60[32];
    }
    *(uint32_u *)a2 = v1;
    return;
}
