#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b3fcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/script/script_14196f130.h"
#include "americas/src/sub_story/game/network/network_141b22760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_142b3fcf0(uint64_t a1)
{
    struct s_142b3fcf0_33 *v1;
    uint64_t v2, v3, v4;
    uint32_t local_24;
    uint64_t local_20;
    uint8_t local_18[8];

    if (a1 == 0) {
        v1 = NULL;
    } else {
        sub_140644b10(local_18, 2);
        v2 = *(uint64_u *)&g_14abce178;
        local_20 = a1;
        if (((v2 + 0x1fffff >= a1) & (v2 <= a1)) == 1) {
            v3 = *(uint64_u *)&g_14abce1e8;
            v4 = (uint64_t)&local_20 - v3;
            if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
                a1 = local_20;
            }
        }
        sub_14196f390(&local_24, a1);
        if (local_24 == 0) {
            v1 = NULL;
        } else {
            v1 = (struct s_142b3fcf0_33 *)sub_144f97130(8);
            if (v1 != NULL) {
                v1->f0x0_64 = 0;
            }
            sub_141b22760(v1, &local_24);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v1->f0x4_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840);
        }
        sub_14131d9d0(&local_24);
        sub_140644920(local_18);
    }
    return (void *)v1;
}
