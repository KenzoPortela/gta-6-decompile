#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145bb09d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/audio/audio_141d02240.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145bb0a00_0 *sub_145bb09d0(void)
{
    struct s_145bb0a00_0 *v1;

    v1 = (struct s_145bb0a00_0 *)sub_144f97130(72);
    if (v1 == NULL) {
        return v1;
    }
    return sub_145bb0a00(v1);
}

struct s_145bb0a00_0 *sub_145bb0a00(struct s_145bb0a00_0 *a1)
{
    uint8_t local_28[32];

    a1->f0x44_8 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    if (*(uint64_u *)&g_14ab7ee48 == 0) {
        *(ptr_u *)&g_14ab7ee48 = a1;
    }
    if (*(int32_u *)&g_147c21aa8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147c21aa8);
        if (*(uint32_u *)&g_147c21aa8 == -1) {
            *(uint64_u *)local_28 = 0;
            *(ptr_u *)&local_28[8] = (void *)sub_142c05db0;
            *(uint128_u *)&local_28[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147c21a08))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0xea85d244, ((struct s_1400548c0_2 *)(local_28)));
            atexit(sub_142c05dc0);
            sub_1455db934(&g_147c21aa8);
        }
    }
    return a1;
}
