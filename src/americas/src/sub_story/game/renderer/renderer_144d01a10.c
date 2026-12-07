#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d01a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144d01a10(void)
{
    void *v1, *v5, *v7, *v8;
    uint8_t v2;
    uint64_t v3, v4, v6, v9;
    uint8_t local_28[8];

    sub_140644b10(local_28, 0);
    sub_140cdd0f0();
    sub_140644920(local_28);
    sub_140644b10(local_28, 1);
    sub_140cdd0f0();
    sub_140644920(local_28);
    sub_140644b10(local_28, 2);
    sub_140cdd0f0();
    sub_140644920(local_28);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v3 = *(uint64_u *)(*(uint64_u *)v1 + 5232) + 0x3990;
        v4 = *(uint64_u *)v3;
        *(uint64_u *)v3 = 0;
        if (v2 == 0) {
            sub_1455db994();
        }
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + 0x3990;
        v4 = *(uint64_u *)v3;
        *(uint64_u *)v3 = 0;
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint64_u *)v5 + 5240;
    v7 = *(ptr_u *)v6;
    VCALL(v7, 13)(v7);
    sub_144046c20();
    if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)v6;
    v9 = VCALL(v8, 14)(v8);
    *(uint64_u *)v3 = v4;
    return v9;
}

uint64_t sub_144d01b50(void)
{
    return sub_144d01a10();
}
