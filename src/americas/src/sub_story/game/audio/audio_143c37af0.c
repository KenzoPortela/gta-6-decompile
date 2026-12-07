#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c37af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/audio/audio_1429ea680.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143c37af0(void *a1, float a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;
    struct s_142c05b00_0 *v4;
    uint32_t local_18c;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[28];

    v1 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_18c = a4;
    sub_141b8fd10(local_168, a3, &local_18c);
    local_188 = *(uint128_t *)a1;
    sub_140f709f0(local_168, &local_188);
    *(float_u *)&local_168[24] = a2;
    v2 = sub_141b8fde0(local_168);
    v3 = *(uint128_u *)v1;
    if (v3 != 0) {
        *(uint64_u *)local_178 = v3;
        *(uint64_u *)&local_178[8] = (uint64_t)(v3 >> 64);
        v4 = (struct s_142c05b00_0 *)sub_1429ea680(local_178);
        if (v4 != NULL) {
            sub_142c05b00(v4, (uint32_t)v2);
        }
    }
    return v2;
}
