#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1441add20.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/task/ai_140577cd0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"

uint64_t sub_1441add20(struct s_1441add20_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v4, v5;
    struct s_144fc59d0_0 *v3;

    v1 = a1->f0x32c_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        v3 = (void *)a1 + 832;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        for (;;) {
            v2 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_144fc59d0(v3));
            v3 = (void *)v3 + 48;
            v5 = v4 - 48;
            if (v4 == 48) break;
            v4 = v5;
        }
    }
    return v2;
}
