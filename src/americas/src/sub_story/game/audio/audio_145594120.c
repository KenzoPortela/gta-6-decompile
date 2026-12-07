#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145594120.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/audio/audio_1455cb920.h"

int8_t sub_145594120(struct s_145594120_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_145594120_34 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x20_64 + 8) + 24);
    v2 = *(uint64_u *)(v1->f0x0_64 + 16);
    if (__builtin_expect(!!(v2 != (uint64_t)class_14633c140__vf2), 0)) {
        v3 = ((fn_t)v2)(v1, class_14633c140__vf2);
    } else {
        v3 = ((int32_t (*)(FD_ANYARGS))class_14633c140__vf2)((struct class_14633c140 *)v1, 80);
    }
    *(uint32_u *)a2 = v3;
    *(uint32_u *)a3 = 1;
    v4 = *(uint64_u *)(a1->f0x0_64 + 96);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_1455cb920), 0)) {
        v5 = ((fn_t)v4)(a1);
    } else {
        v5 = a1->f0x60_32;
    }
    *(uint32_u *)a4 = v5;
    return 1;
}
