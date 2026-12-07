#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/physics/physics_141884160.h"
#include "americas/src/sub_story/game/control/control_1422fa030.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"

void sub_141a3f260(struct s_141a3f260_0 *a1, void *a2)
{
    struct s_141a3f280_0 *v1;

    v1 = (struct s_141a3f280_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_141a3f280(v1, a1, a2); return;
    }
    return;
}

void sub_141a3f280(struct s_141a3f280_0 *a1, struct s_141a3f280_1 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    int32_t v3, v4, v5, v6;
    uint64_t v7;
    uint8_t local_138[32];
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_110[8];
    uint8_t local_108[212];

    if (__builtin_expect(!!(a1->f0x10_64 != 0), 0)) {
        v1 = a2->f0x38_32;
        if (v1 != 0) {
            VCALL(a2, 4)(a2, &local_118);
            sub_141a3f3c0(&local_114, local_118, a2, a3);
            v2 = local_114;
            if (v2 != 0) {
                *(v256_u *)&local_108[180] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_108 = v256(0, 0, 0, 0);
                sub_14050c330(a1->f0x10_64, local_108, 1);
                v3 = *(uint32_u *)&local_108[208];
                *(uint32_u *)&local_108[208] = v3 + 1;
                *(uint32_u *)(local_138 + ((int64_t)v3 << 2) + 64) = 0x2edaf662;
                v4 = *(uint32_u *)&local_108[208];
                *(uint32_u *)&local_108[208] = v4 + 1;
                *(uint32_u *)(local_138 + ((int64_t)v4 << 2) + 64) = 0x605105b8;
                v5 = *(uint32_u *)&local_108[208];
                *(uint32_u *)&local_108[208] = v5 + 1;
                *(uint32_u *)(local_138 + ((int64_t)v5 << 2) + 64) = v1;
                v6 = *(uint32_u *)&local_108[208];
                *(uint32_u *)&local_108[208] = v6 + 1;
                *(uint32_u *)(local_138 + ((int64_t)v6 << 2) + 64) = v2;
                v7 = *(int32_u *)&local_108[208];
                *(uint64_u *)&local_108[8] = v7;
                *(ptr_u *)local_108 = &local_108[16];
                sub_1403877d0(local_110, &local_108[16], v7);
                sub_140787a70(*(uint64_u *)&g_149e24da8, local_110);
            }
        }
    }
    return;
}

void sub_141a3f3c0(void *a1, uint32_t a2, void *a3, uint64_t a4)
{
    struct s_141a3f3c0_32 *v1;

    v1 = *(ptr_u *)&g_14abcd240;
    sub_1422fa030(a1, sub_144e95f70(v1->f0x48_32, v1->f0x50_64, a2), a3, a4); return;
}
