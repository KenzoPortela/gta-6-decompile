#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416568d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_1416568d0(struct s_1416568d0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1416568d0_32 *v1;

    *(uint32_u *)a3 = 0xffffffff;
    v1 = (struct s_1416568d0_32 *)sub_144fa4e80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141656920(v1->f0x1e0_64, a2, a3);
}

int32_t sub_141656920(void *a1, uint32_t a2, void *a3)
{
    uint64_t rax;
    bool v1;

    v1 = a1 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        rax = sub_1440ca830(a1, a2, a3);
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | (v1 & (uint8_t)rax);
}
