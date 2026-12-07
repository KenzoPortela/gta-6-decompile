#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14127f110.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/physics/physics_140ef85a0.h"
#include "americas/src/sub_story/game/physics/physics_14127e9e0.h"

void sub_14127f110(struct s_14127f110_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6, v7, v8, v10;
    struct s_14127f110_32 *v5;
    struct s_14127f110_34 *v9;
    uint32_t local_2c;

    v1 = a1->f0x104_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x108_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = v5->f0x38_32;
        v7 = v6 << 4;
        v5->f0x40_64 = a1->f0x150_64 + v7;
        v5->f0x48_64 = a1->f0x160_64 + v7;
        v8 = a1->f0x170_64 + v7;
        v5->f0x50_64 = v8;
        v5->f0x58_64 = v7 + a1->f0x180_64;
        v5->f0x60_64 = (v6 << 2) + a1->f0x190_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, v8)   != 0), 0)) {
            sub_1404610e0(&local_2c, v5->f0xf8_32);
            v9 = (struct s_14127f110_34 *)sub_140ef85a0(a1->f0x108_64, *(uint64_u *)(a1->f0x2f8_64 + 8), local_2c);
            v10 = (uint64_t)v9->f0x114_32 << 5;
            v9->f0x118_64 = a1->f0x1a0_64 + v10;
            v9->f0x120_64 = v10 + a1->f0x1b0_64;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
