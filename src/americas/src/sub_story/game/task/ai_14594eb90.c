#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594eb90.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458580a0.h"

uint64_t sub_14594eb90(struct s_14594eb90_0 *a1)
{
    void *v1;
    uint16_t v2;
    struct s_14594ec10_16 *v3;
    uint64_t v4, v5, v6;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (void *)a1 + 24;
    sub_1458580a0(v1);
    v2 = a1->f0x10_16;
    if (v2 == 0) {
        v3 = (struct s_14594ec10_16 *)(uint64_t)v2;
    } else {
        v4 = (uint64_t)((uint32_t)v2 << 2) * 3;
        v5 = 0;
        do {
            v6 = a1->f0x8_64 + v5;
            local_38 = v6;
            local_40 = ((uint64_t)*(uint32_u *)v6 << 32) | *(uint32_u *)(v6 + 4);
            v3 = (struct s_14594ec10_16 *)sub_14594ec10(v1, &local_40, &local_38);
            v5 = v5 + 12;
        } while (v4 != v5);
    }
    return (uint64_t)v3;
}

struct s_14594ec10_16 *sub_14594ec10(struct s_14594ec10_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7;
    struct s_14594ec10_16 *v8;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (v3 == v2 && a1->f0x17_8 != 0) {
        v4 = sub_1400f6200(v2);
        sub_140f7a9d0(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint64_u *)a2;
    v6 = a1->f0x0_64 + ((v5 % v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_14594ec10_16 *)sub_144f97130(24);
    if (v8 != NULL) {
        v8->f0x0_64 = v5;
        v8->f0x8_64 = *(uint64_u *)a3;
        v8->f0x10_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return v8;
}
