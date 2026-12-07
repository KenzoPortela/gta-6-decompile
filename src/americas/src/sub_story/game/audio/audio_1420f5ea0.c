#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f5ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_1408ec090.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1420f5ea0(uint64_t a1)
{
    struct s_1420f5ea0_34 *v1;
    void *v2;
    uint8_t local_106[254];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
    }
    v1 = (struct s_1420f5ea0_34 *)sub_1408ec090(a1);
    if (v1 == NULL || v1->f0x0_8 != 27) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144ed7230(v1, local_106);
    }
    return v2;
}
