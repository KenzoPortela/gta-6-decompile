#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd7810.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/audio/audio_14087f0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd78b0.h"

uint64_t sub_141bd7810(struct s_141bd7810_0 *a1)
{
    struct s_141bd78b0_0 *v1;
    struct s_141bd7810_32 *v2;
    uint64_t v3;
    void *v4, *v5, *v6;
    uint32_t v7;
    struct class_14663bde0 *v8;
    uint64_t local_20;

    sub_14087f0a0(&local_20, *(uint64_u *)(a1->f0x38_64 + 56));
    v1 = (struct s_141bd78b0_0 *)a1->f0x418_64;
    sub_141bd78b0(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80, &local_20);
    if (a1->f0x3b8_32 != 1) {
        v2 = (struct s_141bd7810_32 *)a1->f0x38_64;
        v3 = VCALL(v2, 1)(v2, &local_20, 0);
    } else {
        v4 = (void *)a1->f0x3c0_64;
        v3 = VCALL(v4, 17)(v4, &local_20, 0);
    }
    v5 = (void *)(local_20 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = atomic_add32((uint64_t)v6, 0xffffffff);
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14abcc310;
        v3 = v8->vt->vf12__purecall(v8, v5);
    }
    return v3;
}
