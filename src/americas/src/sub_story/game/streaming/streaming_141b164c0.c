#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b164c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"

int32_t sub_141b164c0(void *a1, struct s_1400f2190_1 *a2, void *a3)
{
    struct s_141b164c0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t local_50[24];
    uint64_t local_38;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x20_64;
    *(ptr_u *)local_50 = (void *)&g_1499a6b88;
    *(uint64_u *)&local_50[8] = 0;
    *(ptr_u *)&local_50[16] = a1;
    if (v2 << 8 != 0) {
        v3 = v1->f0x38_64 + (((uint32_t)v2 & 0xfffff) << 4);
        ((void (*)(FD_ANYARGS))sub_144e95640)(v1, &local_38, *(uint32_u *)(v3 - 16), 136);
        v4 = local_38;
        *(uint64_u *)local_50 = v4;
        v5 = *(uint64_u *)(v3 - 8);
        *(uint64_u *)&local_50[8] = ((v2 >> 20) & 0xfffffffff) + v5;
        if (((v4 != (uint64_t)&g_1499a6b88) | (v5 == 0)) != 1) {
            return 0;
        }
    }
    v6 = sub_1400f2190(local_50, a2, a3);
    return v6;
}
