#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145751180.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/task/ai_1405730a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131dd20.h"
#include "americas/src/sub_story/game/network/network_141d675f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"

int8_t sub_145751180(struct s_1422fec20_0 *a1, struct s_145751180_1 *a2)
{
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_14131dd20(local_1c);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0), 0)) {
        sub_141d675f0(local_20);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_20)   == 0) {
            return 0;
        }
        sub_1422fec20(a1, a2->f0x10_64);
    } else {
        sub_1457511f0(a1, a2->f0x10_64);
    }
    return 1;
}

void sub_1457511f0(struct s_1457511f0_0 *a1, struct s_1457512b0_0 *a2)
{
    struct s_1457511f0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    v1 = (struct s_1457511f0_32 *)a1->f0x8_64;
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_1405730a0(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)(v2 - 1) << 3)));
        v3 = v1->f0x4_32;
    } else {
        v3 = 0;
    }
    if ((uint32_t)v3 == v1->f0x0_32) {
        sub_145842440(v1, ((uint32_t)v3 > 1 ? (uint32_t)v3 >> 1 : 1) + (uint32_t)v3);
        v3 = v1->f0x4_32;
    }
    v4 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    sub_145751260(a1, a2); return;
}

void sub_145751260(void *a1, struct s_1457512b0_0 *a2)
{
    sub_1457512b0(a2, a1);
    VCALL(a1, 25)(a1, a2);
    sub_1457512a0(a2); return;
}

void sub_1457512a0(void *a1)
{
    VCALL(a1, 6)(a1); return;
}

void sub_1457512b0(struct s_1457512b0_0 *a1, void *a2)
{
    a1->f0x10_64 = (uint64_t)a2;
    VCALL(a1, 4)(a1, a2); return;
}
