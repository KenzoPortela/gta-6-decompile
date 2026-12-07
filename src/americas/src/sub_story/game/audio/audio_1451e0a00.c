#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e0a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1454579f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14571d5b0.h"

void sub_1451e0a00(void *a1, void *a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6)
{
    float v1, v3;
    bool v2;
    uint32_t v4;
    uint8_t local_38[16];

    v1 = *(float_u *)a2;
    v2 = f32_unordered(v1, a4);
    if (!f32_lessgreater(v1, a4) && !v2 && a6 == 0) {
        return;
    }
    *(float_u *)a2 = a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(float_u *)a2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v3 = a4;
    }
    v4 = a5;
    *(uint32_u *)local_38 = (a3 << 8) | (uint8_t)sub_1454579f0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_38[4] = 3;
    *(uint32_u *)&local_38[8] = v4;
    *(float_u *)&local_38[12] = v3;
    sub_14571d5b0(a1 + 8, local_38);
    return;
}
