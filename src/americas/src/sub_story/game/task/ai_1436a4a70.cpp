#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a4a70.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/physics/physics_141248340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9c0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/system/system_14286ec20.h"

int32_t class_1464ce790::vf50(void *a2)
{
    struct s_1436a4a70_32 *v1;
    uint32_t v2, v5;
    uint16_t v3;
    void *v4, *v7, *v10;
    uint64_t v6, v9;
    int64_t v8;

    v1 = (struct s_1436a4a70_32 *)sub_141248340(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    if (v1 == NULL) {
        v2 = 69;
    } else {
        if ((uint8_t)sub_140d0cb10(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 0, 0) == 0) {
            if ((v1->f0xa9_8 & 2) == 0) {
                return 70;
            }
        }
        v3 = *(uint16_u *)&g_148efe8f0;
        if (v3 == 0) {
            return 71;
        }
        v4 = *(ptr_u *)&g_148efe8e8;
        v5 = this->f0x980_32;
        v6 = v3;
        v7 = v4;
        v8 = v3;
        do {
            v6 = v6 >> 1;
            v9 = v6 * 464;
            if (*(uint32_u *)(((char *)(v7)) + v9) < v5) {
                v6 = ~v6 + v8;
                v7 = ((char *)(v7)) + 464 + v9;
            }
            v8 = v6;
        } while (v8 > 0);
        if ((uint64_t)v7 == (uint64_t)v4 + (uint64_t)v3 * 464 || *(uint32_u *)v7 != v5) {
            v2 = 71;
        } else {
            v10 = ((char *)(v7)) + 16;
            if ((uint8_t)sub_14286ec20(((struct s_14286ec20_0 *)(v10))) != 0) {
                v2 = 1;
            } else {
                sub_14280cc70(((struct s_1403097b0_32 *)(v10)));
                v2 = 72;
            }
        }
    }
    return v2;
}
