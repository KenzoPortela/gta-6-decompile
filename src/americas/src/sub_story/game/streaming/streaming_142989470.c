#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142989470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142989470(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15;
    struct s_144db8d90_0 *v3;
    struct s_142989470_37 *v6;
    uint64_t local_50;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(ptr_u *)v2;
    if ((uint8_t)sub_144db8d90(v3, a1) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)*(uint64_u *)v1;
        v5 = *(uint64_u *)a1;
    }
    v6 = (struct s_142989470_37 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)a1;
    }
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)v1;
    v8 = (void *)v6 + 32;
    local_50 = (uint64_t)v8;
    local_48 = (uint64_t)v7;
    sub_142989470(v8);
    v9 = (void *)v6 + 40;
    sub_142989470(v9);
    v10 = (void *)v6 + 48;
    sub_142989470(v10);
    v11 = (void *)v6 + 56;
    sub_142989470(v11);
    v12 = (void *)v6 + 64;
    sub_142989470(v12);
    v13 = (void *)v6 + 72;
    sub_142989470(v13);
    v14 = (void *)v6 + 80;
    sub_142989470(v14);
    v15 = (void *)v6 + 88;
    sub_142989470(v15);
    sub_142989470(v8);
    sub_142989470(v9);
    sub_142989470(v10);
    sub_142989470(v11);
    sub_142989470(v12);
    sub_142989470(v13);
    sub_142989470(v14);
    sub_142989470(v15);
    sub_144ec5700(*(uint64_u *)v7, (void *)v6 + 96);
    v6->f0x70_8 = 0;
    return;
}
