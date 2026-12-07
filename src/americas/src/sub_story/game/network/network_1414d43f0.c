#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d43f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/audio/audio_1414d4420.h"

void sub_1414d43f0(struct s_1414d43f0_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    if ((int32_t)a1->f0x1c_32 > 0) {
        v1 = 0;
        for (;;) {
            v2 = (uint32_t)sub_1414d4420(a1, v1, 0, 0)   + 1;
            if (v2 >= (int32_t)a1->f0x1c_32) break;
            v1 = v2;
        }
    }
    return;
}
