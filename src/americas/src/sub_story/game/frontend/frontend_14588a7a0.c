#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a7a0.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

struct s_14588a820_0 *sub_14588a7a0(struct s_14588a7a0_0 *a1)
{
    struct s_14588a820_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5;

    v1 = (struct s_14588a820_0 *)sub_144f97130(96);
    if (v1 != NULL) {
        sub_14588a820(v1);
    }
    v2 = a1->f0x44c_32;
    if (v2 != a1->f0x448_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)a1 + 1096, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a1->f0x44c_32;
    }
    v5 = (void *)a1->f0x450_64;
    a1->f0x44c_32 = v3 + 1;
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    return v1;
}

struct s_14588a820_0 *sub_14588a820(struct s_14588a820_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 36) = v256(0, 0, 0, 0);
    a1->f0x58_8 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    return a1;
}
