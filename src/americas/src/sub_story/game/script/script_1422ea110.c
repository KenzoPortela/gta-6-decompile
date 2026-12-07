#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1422ea110.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_140daed40.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/network/network_141925500.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea170.h"

uint64_t sub_1422ea110(struct s_1422ea110_0 *a1, struct s_1422ea110_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint8_t local_30[32];

    v1 = (void *)a2 + 16;
    v2 = sub_14100ba20(a2->f0x0_64, a2->f0x8_32);
    *(uint64_u *)a1->f0x0_64 = v2;
    v3 = (void *)a1->f0x8_64;
    *(uint64_u *)local_30 = a1->f0x10_64;
    *(ptr_u *)&local_30[8] = (void *)sub_1422ea170;
    *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    return sub_141925500(v3, v1, local_30);
}
