#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d16cc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70940.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/task/ai_142e8aca0.h"
#include "americas/src/sub_story/game/control/control_142e8acc0.h"
#include "americas/src/sub_story/game/control/control_142e8ace0.h"
#include "americas/src/sub_story/game/audio/audio_142e8ad00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145d16cc0(void)
{
    uint64_t v1, v2, v4;
    struct s_145d16cc0_34 *v3, *v5;
    uint8_t local_91[1];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[32];
    uint8_t local_30[32];

    *(ptr_u *)local_30 = local_91;
    *(ptr_u *)&local_30[8] = (void *)sub_142e8aca0;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_141c86590(local_30, 0xe67d241a, 0);
    sub_141c864b0();
    sub_1412ec180(17, 0, 0);
    *(ptr_u *)local_50 = local_91;
    *(ptr_u *)&local_50[8] = (void *)sub_142e8acc0;
    *(ptr_u *)&local_50[16] = (void *)sub_140004380;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_141c86590(local_50, 0x3f21e86e, 0);
    sub_141c864b0();
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(88, 0, 1);
    *(ptr_u *)local_70 = local_91;
    *(ptr_u *)&local_70[8] = (void *)sub_142e8ace0;
    *(ptr_u *)&local_70[16] = (void *)sub_140004380;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    sub_141c86590(local_70, 0x78de3ec8, 0);
    sub_141c864b0();
    v1 = sub_1412ec1f0() + 217;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    *(ptr_u *)local_90 = local_91;
    *(ptr_u *)&local_90[8] = (void *)sub_140a70940;
    *(ptr_u *)&local_90[16] = (void *)sub_145955790;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_141c86590(local_90, 0x24e7be1d, 0);
    sub_141c864b0();
    v2 = sub_1412ec1f0() + 232;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_145d16cc0_34 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_142e8ad00;
        v5->f0x58_64 = (uint64_t)sub_145955790;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    return;
}
