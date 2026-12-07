#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14255aad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5830.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452206a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14255aad0(uint32_t a1, struct s_14255aad0_1 *a2)
{
    struct s_14255aad0_33 *v1;
    struct s_14255aad0_34 *v2;
    struct s_14255aad0_35 *v3;
    uint32_t v4, v5;
    uint32_t local_1c;

    if (a2->f0x0_64 == 0) {
        return;
    }
    if (a2->f0x8_64 == 0) {
        return;
    }
    if (sub_1450e1520(a1) == 0) {
        return;
    }
    v1 = (struct s_14255aad0_33 *)sub_1404dd470(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14255aad0_34 *)v1->f0x10_64;
    v3 = (struct s_14255aad0_35 *)sub_140c59a70(v2->f0x60_32, ((void *)(v2->f0x68_64)), a2);
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = v3->f0x60_32;
    if (((uint8_t)v4 & 1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v5 = v3->f0x60_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_1c = v5 & 0xfffffffe;
    sub_142ee5830(((struct s_142ee5830_0 *)(((char *)((void *)v1)) + 400)), a2, &local_1c);
    return;
}

int32_t sub_14255abd0(struct s_14255abd0_0 *a1, struct s_1454164a0_2 *a2, void *a3)
{
    struct s_14255abd0_33 *v1;
    struct s_14255abd0_34 *v2;
    struct s_14255abd0_35 *v3;
    uint64_t v4;
    uint8_t v5;
    struct s_14255abd0_37 *v6;
    uint8_t local_40[16];

    *(uint8_t *)a3 = 0;
    v1 = (struct s_14255abd0_33 *)sub_1404dd470(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14255abd0_34 *)v1->f0x10_64;
    v3 = (struct s_14255abd0_35 *)sub_140c59a70(v2->f0x60_32, ((void *)(v2->f0x68_64)), a2);
    if (v3 == NULL) {
        return 0;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_7();
    for (;;) {
        v4 = sub_1452206a0(((struct class_146396a60 *)(v3)), ((struct s_140050480_35 *)(local_40)));
        if ((uint8_t)v4 == 0) {
            v5 = 0;
            break;
        }
        if (*(uint32_u *)(*(uint64_u *)&local_40[8] + 32) == 0) {
            v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v6->f0x8_8 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v6);
            }
            v5 = ~v3->f0x60_8 & 1;
            *(uint8_t *)a3 = v5;
            return v4;
        }
    }
    *(uint8_t *)a3 = v5;
    return v4;
}

void sub_14255ac80(struct s_14255ac80_0 *a1)
{
    struct s_14255ac80_32 *v1;
    struct s_14255ac80_33 *v2, *v3;
    uint8_t local_11;

    v1 = (struct s_14255ac80_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14255ac80_33 *)v1->f0x90_64;
    v3 = v2 != NULL ? v2 : (struct s_14255ac80_33 *)&g_14abb6900;
    if (v3->f0x0_64 != 0 && v3->f0x8_64 != 0) {
        local_11 = 0;
        if ((uint8_t)sub_14255abd0(a1, v3, &local_11) != 0 && local_11 == 0) {
            sub_14255aad0(a1->f0x9c_32, v3);
        }
    }
    return;
}
