#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f331e0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/system/system_141d12f20.h"
#include "americas/src/sub_story/game/network/network_141df8350.h"

void sub_142f331e0(struct s_142f331e0_0 *a1, uint8_t a2)
{
    float v1;
    struct s_141bf2130_0 *v2;
    uint32_t v3;
    uint32_t local_30;
    uint8_t local_2c[8];
    uint64_t local_20;

    v1 = *(float_u *)&g_149090094;
    local_20 = 0;
    sub_141d12f20((void *)a1 + 2032, &local_20, v1 * v1);
    v2 = (struct s_141bf2130_0 *)local_20;
    if (v2 != NULL) {
        if (a2 == 0) {
            *(uint32_u *)local_2c = 0xc292fb8d;
            sub_141bf2130(v2, local_2c);
        } else {
            sub_14055fef0(local_2c);
            v3 = a1->f0x7d0_32;
            local_30 = 0xc292fb8d;
            *(uint32_u *)local_2c = v3;
            *(uint32_u *)&local_2c[4] = 0xa8b51859;
            sub_141df8350(v2, local_2c, &local_30, 1);
        }
    }
    return;
}
