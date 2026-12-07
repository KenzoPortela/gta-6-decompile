#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1442b6610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bd80.h"
#include "americas/src/sub_story/game/vfx/vfx_1442b6490.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465cf230 *sub_1442b6610(struct class_1465cf230 *a1, uint32_t a2)
{
    struct s_1442b6610_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1442b6840(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}

int8_t class_1465ceea0::vf5()
{
    uint32_t v1;
    uint64_t v2, v3, v7;
    struct s_14004d4a0_0 *v4;
    void *v5;
    uint8_t v6;
    uint8_t local_5a;
    uint8_t local_59;
    uint8_t local_58[24];
    uint8_t local_40[28];

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = ((uint64_t)(sub_1451cada0(v1)));
    v3 = sub_144e6ea40(v1);
    if (((v2 == 0) | (v3 == 0)) != 0) {
        return 1;
    }
    v4 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v3)));
    local_59 = 0;
    sub_14004d4a0(v4, 0x33dae3848, &local_59);
    local_5a = 0;
    sub_14004d4a0(v4, 0x31fca6d63, &local_5a);
    *(uint64_u *)local_58 = 0x4096b852c096b852;
    *(uint32_u *)&local_58[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v5 = (void *)(v2 + 5968);
    v6 = local_59;
    *(uint128_u *)&local_40[12] = 0;
    *(uint128_u *)local_40 = 0;
    *(uint64_u *)&local_58[12] = 0x200000001;
    *(uint32_u *)&local_58[20] = 1;
    if (v6 != 0) {
        v7 = 2;
    } else {
        if (local_5a != 1) {
            sub_145392fb0(((struct s_14041fe40_0 *)(v5)), ((struct s_140420370_0 *)(local_58)), 1);
            return 1;
        }
        v7 = 3;
    }
    sub_1453a0550(local_40, 4, v7, 1);
    sub_145392fb0(((struct s_14041fe40_0 *)(v5)), ((struct s_140420370_0 *)(local_58)), 1);
    return 1;
}

void sub_1442b6840(struct class_1465cf230 *a1)
{
    ((struct class_1465cf230 *)(a1))->ctor(); return;
}
