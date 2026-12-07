#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

void *sub_145245780(struct s_145245780_0 *a1)
{
    uint64_t v1;
    struct s_145245780_32 *v2;
    uint32_t v3, v5, v6;
    struct s_145245780_33 *v4;

    v1 = *(uint64_u *)(a1->f0x0_64 + 456);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145245810), 0)) {
        if (v1 != (uint64_t)sub_140872fc0) {
            v2 = (struct s_145245780_32 *)((fn_t)v1)(a1, sub_140872fc0);
        } else {
            v3 = a1->f0xb8_32;
            if (v3 == 0x1ffff) {
                return NULL;
            }
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                return NULL;
            }
            v2 = (struct s_145245780_32 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    } else {
        v2 = (struct s_145245780_32 *)((void * (*)(FD_ANYARGS))sub_145245810)(a1, 16);
    }
    if (v2 == NULL || v2->f0x30_8 != 3) {
        v2 = NULL;
    }
    return (void *)v2;
}
