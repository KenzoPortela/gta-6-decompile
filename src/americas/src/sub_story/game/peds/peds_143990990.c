#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143990990.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_141e215b0.h"
#include "americas/src/sub_story/game/peds/peds_143990a20.h"
#include "americas/src/sub_story/game/peds/peds_143990a40.h"

int32_t sub_143990990(uint64_t a1, uint32_t a2)
{
    struct s_141e215b0_0 *v1;
    uint8_t local_d8[104];
    uint8_t local_70[104];

    if ((a2 >> 10) & 1) {
        v1 = *(ptr_u *)&g_149975a40;
        *(ptr_u *)&local_70[80] = (void *)sub_143990a20;
        *(ptr_u *)&local_70[88] = (void *)sub_140004380;
        *(ptr_u *)&local_70[96] = (void *)sub_140004380;
        *(ptr_u *)&local_d8[80] = (void *)sub_143990a40;
        *(ptr_u *)&local_d8[88] = (void *)sub_140004380;
        *(ptr_u *)&local_d8[96] = (void *)sub_140004380;
        sub_141e215b0(v1, a1, local_d8, local_70);
    }
    return (a2 >> 10) & 1;
}
