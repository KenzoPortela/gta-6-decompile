#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141c81fd0.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/audio/audio_14134a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

int32_t sub_141c81fd0(void *a1, struct s_141c81fd0_1 *a2)
{
    struct s_141c81fd0_32 *v1;
    uint64_t v2;
    v256_t v3;
    uint8_t v4;
    uint128_t v5;
    uint128_t local_68;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = (struct s_141c81fd0_32 *)((uint64_t)a1 + 0x21d350);
    v2 = 0;
    for (;;) {
        if ((v1->f0x24_8 & 2) != 0) goto continue_141c81fef;
        v3 = *(v256_u *)a2;
        *(v256_u *)((void *)v1 + 16) = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)v1 = v3;
        v4 = v1->f0x24_8 | 6;
        v1->f0x24_8 = v4;
        v1->f0x24_8 = (v4 & 0xef) | (a2->f0x24_8 & 0x10);
        v5 = v_shuffle32x4(*(uint128_t *)a2, (uint128_t)a2->f0x0_32, 0, 1, 5, 4);
        sub_145362750(local_40);
        local_38 = v5;
        local_68 = 0;
        if ((uint32_t)sub_144f413e0(&local_38, (void *)v1 + 32, 0, 0, __unset(stack_28), __unset(stack_30), 1, local_40, 0) != 0) break;
        v1->f0x20_32 = 0xc61c4000;
        break;
    continue_141c81fef:
        if (v2 == 255) {
            v2 = 0xffffffff;
            break;
        }
        v1 = (void *)v1 + 48;
        v2 = v2 + 1;
    }
    return v2;
}
