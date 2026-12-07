#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/peds/peds_143014400.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140128cb0(struct s_140128cb0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v10;
    bool v5;
    uint8_t v6;
    uint64_t v9;

    if (*(int32_u *)&g_147f03218 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f03218);
        if (*(uint32_u *)&g_147f03218 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147f031e0))->ctor(0x83bc0e39);
            *(ptr_u *)&g_147f031e0 = (void *)&g_146719cd0;
            *(uint16_u *)&g_147f03210 = 1;
            v1 = *(uint32_u *)&g_147f031ec;
            if ((*(uint64_u *)&g_147f03200 | *(uint64_u *)&g_147f031f0) == 0) {
                v2 = *(uint32_u *)&g_147f031e8;
            } else {
                v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147f03208))(&g_147f031f0);
            }
            *(uint8_t *)&g_147f03210 = (uint8_t)sub_1409d3e70(v2 + v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_143014400);
            sub_1455db934(&g_147f03218);
        }
    }
    if (*(uint8_t *)&g_147f03210 == 1) {
        a1->f0x31_8 = 0;
        a1->f0x33_8 = 0;
    }
    v3 = a1->f0x10_32;
    v4 = a1->f0x8_32;
    v5 = v3 != 0;
    v6 = v5;
    a1->f0x32_8 = v5;
    if (v4 != 0) {
        if (a1->f0x33_8 == 0) {
            v7 = a1->f0xc_32;
            a1->f0x33_8 = (uint8_t)sub_143e49210(0, v4, v7, 0x2f77d9, 0xc9ea0b3b);
            if (v5) goto L_b9;
            v8 = v7;
        } else {
            if (v5) goto L_b9;
            v8 = a1->f0xc_32;
        }
        v9 = sub_143e49210(0, v4, v8, 0x2f77d9, 0x4740587a);
        a1->f0x32_8 = v9;
        v6 = v9;
    L_b9:
        if (a1->f0x31_8 == 0) {
            a1->f0x31_8 = (uint8_t)sub_143e49210(0, v4, a1->f0xc_32, 0x2f77d9, 0x9c5d9c90);
        }
    }
    if (v3 != 0 && v6 == 0) {
        a1->f0x32_8 = (uint8_t)sub_143e49210(0, v3, a1->f0x14_32, 0x2f77d9, 0x4740587a);
    }
    v10 = a1->f0x18_32;
    if (v10 == 0) {
        return;
    }
    if (a1->f0x33_8 == 0) {
        a1->f0x33_8 = (uint8_t)sub_143e49210(0, v10, a1->f0x1c_32, 0x2f77d9, 0xc9ea0b3b);
    }
    if (a1->f0x31_8 == 0) {
        a1->f0x31_8 = (uint8_t)sub_143e49210(0, v10, a1->f0x1c_32, 0x2f77d9, 0x9c5d9c90);
    }
    return;
}
