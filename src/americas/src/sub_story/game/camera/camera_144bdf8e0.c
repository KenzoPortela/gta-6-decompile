#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144bdf8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_140863610.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144bdf8e0(struct s_144bdf8e0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140863610_0 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_144bdf8e0_35 *v4;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140863610_0 *)sub_1450bcca0(a1->f0x9c_32);
    if (((a3 > 6) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = *(uint32_u *)(g_1466e54b8 + ((uint64_t)a3 << 2));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)v3;
        }
        sub_140863610(v1, a2, v2, *(uint32_u *)(v4->f0x8_64 + 840), 1);
    }
    return;
}
