#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"
#include "americas/src/sub_story/game/audio/audio_1451d9800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145eaa020.h"

int8_t sub_14031f560(void)
{
    struct s_14031f560_33 *v1;
    uint64_t v2, v3, v4, v10, v14, v15;
    uint32_t v5, v13;
    void *v6;
    struct s_144de8380_0 *v7;
    uint8_t v8, v11;
    bool v9, v12;

    v1 = *(ptr_u *)&g_149e24e10;
    v2 = v1->f0x8_64;
    if (sub_144de8620() != v2) {
        VCALL(v1, 7)(v1);
        v3 = sub_144de8620();
        v4 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v3);
    }
    v5 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    v6 = *(ptr_u *)&g_149e24da8;
    VCALL(v6, 1)(v6);
    v7 = *(ptr_u *)&g_1474f8af8;
    sub_144de8380(v7);
    v8 = atomic_cas8((uint64_t)&g_1498c1938, 0, 1);
    v9 = v8 == 0;
    if (((uint8_t)(v9 ? 0 : (uint64_t)v8) & 1) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    ((void (*)(FD_ANYARGS))sub_14031f670)(v1,   &v10);
    v11 = atomic_cas8((uint64_t)&g_1498c1938, 1, 0);
    v12 = v11 == 1;
    if (((uint8_t)(v12 ? (v10 & 0xffffffffffffff00) | 1 : (v10 & 0xffffffffffffff00) | v11) & 1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_1450f2820(v7);
    v13 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v13 == 1) {
        v14 = sub_144de8620();
        v15 = atomic_cas64((uint64_t)&v1->f0x8_64, v14, 0xffffffffffffffff);
        VCALL(v1, 8)(v1);
    }
    VCALL(v6, 2)(v6);
    return 1;
}

void sub_14031f670(struct s_14031f670_0 *a1)
{
    uint8_t local_30[32];
    uint64_t local_10;

    *(ptr_u *)local_30 = &local_10;
    *(ptr_u *)&local_30[8] = (void *)sub_142308500;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_10 = (uint64_t)a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    if (a1->f0x80_64 != 0) {
        ((void (*)(FD_ANYARGS))sub_142308510)((void *)a1 + 80, local_30, 176);
    }
    sub_1451d9800(a1, local_30, sub_145eaa020);
    return;
}
