#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b8400.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/physics/physics_1413b84c0.h"

void sub_1413b8400(struct s_1413b8400_0 *a1)
{
    struct s_1413b84e0_0 *v1;
    struct s_1413b8400_32 *v2;
    uint32_t v3, v7;
    uint64_t v4, v6, v8;
    uint8_t v5;
    bool v9;

    v1 = (struct s_1413b84e0_0 *)a1->f0x40_64;
    if (v1 == NULL) {
        a1->f0x40_64 = 0;
        return;
    }
    sub_1413b84c0(v1);
    v2 = *(ptr_u *)&g_1498e6400;
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x28_64 + (v3 >> 3);
    v5 = atomic_and8(v4, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v3) = v6;
        v8 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v3) + 0x100000000);
        v9 = v6 == v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    a1->f0x40_64 = 0;
    return;
}
