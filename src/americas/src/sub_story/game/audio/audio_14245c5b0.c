#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245c5b0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/text/text_14195f830.h"

int8_t sub_14245c5b0(struct s_14245c5b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_60[57];

    sub_1414e4890(local_60);
    *(uint32_u *)&local_60[40] = 8;
    *(uint32_u *)&local_60[44] = a2;
    if (a1->f0x294_32 == 0) {
        if (a1->f0x3d7_8 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   != 0) {
                v1 = *(uint64_u *)(*(uint64_u *)&g_14ab5cdf8 + 3944);
                if (v1 != 0) {
                    *(uint64_u *)local_60 = v1;
                    goto L_b7;
                }
            }
        }
        if (*(uint64_u *)local_60 == 0) {
            *(uint64_u *)&local_60[16] = sub_14195f830(*(uint64_u *)&g_14ab5cdf8);
        }
    }
L_b7:
    *(uint64_u *)&local_60[32] = 0x100000001;
    *(uint8_t *)&local_60[56] = (*(uint8_t *)&local_60[56] & 0xdf) | (a3 << 5);
    return sub_1414e4fc0(a1, local_60);
}
