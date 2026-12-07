#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd4e90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"

uint64_t sub_143c7d270(struct s_143c7d270_0 *a1)
{
    struct s_143c7d270_32 *v1;
    struct s_143c7d270_33 *v2;
    uint32_t v3, v5, v6;
    struct s_143c7d270_34 *v4;
    void *v7, *v8;
    uint128_t local_28;

    v1 = (struct s_143c7d270_32 *)a1->f0x0_64;
    v2 = (struct s_143c7d270_33 *)sub_144f20050(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x340_32;
    if (v3 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v4 = *(ptr_u *)&g_14a943ce0;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        v2 = (struct s_143c7d270_33 *)(uint64_t)v5;
    } else {
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            v2 = (struct s_143c7d270_33 *)(uint64_t)v5;
        } else {
            v8 = v7 + v5 * v4->f0x8_32;
            local_28 = *(uint128_t *)((void *)a1 + 16);
            v2 = (struct s_143c7d270_33 *)sub_141bd4e90(v8, v1, a1->f0x8_64, &local_28);
        }
    }
    return (uint64_t)v2;
}
