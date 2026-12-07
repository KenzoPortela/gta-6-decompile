#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cd9f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"

struct s_142cd9f30_16 *class_14634f3a0__vf19(uint64_t a1, struct s_142cd9f30_1 *a2)
{
    struct s_142cd9f30_32 *v1;
    struct s_142cd9f30_16 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_142cd9f30_16 *)sub_141b61240((*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64);
    if (v2 != NULL) {
        v2->f0xb10_64 = 0x3f80000000000000;
        v3 = v2->f0x10_32;
        if (!((v3 >> 10) & 1)) {
            v2->f0x10_32 = v3 | 0x400;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                return ((fn_t)v2->f0x30_64)((void *)v2 + 24, 10);
            }
        }
    }
    return v2;
}
