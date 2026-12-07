#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142565e00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_142565e90.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"

int32_t sub_142565e00(struct s_142565e00_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint8_t local_40[12];
    uint8_t local_30[32];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 != NULL) {
        if ((uint8_t)sub_145315c50(a1->f0x88_64) != 0) {
            v2 = 0;
        } else {
            if ((uint8_t)sub_145315c50(a1->f0xb0_64) == 0) {
                return v1;
            }
            v2 = 1;
        }
        *(ptr_u *)local_40 = a1;
        *(uint32_u *)&local_40[8] = v2;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_142565e90;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_30);
        v1 = 0;
    }
    return v1;
}
