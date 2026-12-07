#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143f58080.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_14006b080.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_143f58080(struct s_143f58080_0 *a1)
{
    struct s_143f58080_32 *v1;
    struct s_143f58080_33 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v10, v12, v13;
    uint64_t v4;
    int32_t v11;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (struct s_143f58080_33 *)a1->f0x0_64;
    v3 = (a1->f0x8_64 - v1->f0x0_64) / v1->f0x8_32;
    v4 = v2->f0x10_64 + ((uint64_t)((v3 >> 5) & 0x7ff) << 2);
    v5 = *(uint32_u *)v4;
    v6 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    if (a1->f0x10_8 != 1) {
        if ((v6 & v5) == 0) {
            return;
        }
        v7 = v3 & 0x1f;
        v8 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v8 & ~shl32(1, v7);
        if (!(lshr32(v8, v7) & 1)) {
            return;
        }
        v9 = atomic_add32((uint64_t)&v2->f0x20_32, 0xffffffff);
    } else {
        if ((v6 & v5) != 0) {
            return;
        }
        v10 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
        v11 = v10 + 1;
        if (v11 > (int32_t)v2->f0x24_32) {
            v12 = atomic_add32((uint64_t)&v2->f0x20_32, 0xffffffff);
            return;
        }
        v13 = atomic_or32(v4, v6);
    }
    sub_144e98dd0(v2, v3, 0); return;
}
