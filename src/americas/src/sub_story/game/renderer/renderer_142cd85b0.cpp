#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd85b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd8550.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

void class_14635e7f0::vf19(struct s_142cd85b0_1 *a2)
{
    uint64_t rbx;
    struct s_142cd85b0_32 *v1;
    uint32_t v2, v5, v6, v7, v8;
    uint64_t v3;
    struct s_142cd85b0_33 *v4;

    v1 = (struct s_142cd85b0_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = (rbx & 0xffffffffffffff00) | this->f0xc_8;
    v8 = this->f0x8_32;
    sub_14156dcf0(((struct s_140a4e4b0_38 *)(sub_144f200a0(v1->f0x68_32))), v8, v7, ((void *)(v3)), 0);
    return;
}
