#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a47d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"

uint64_t sub_1415a47d0(uint32_t a1, uint8_t a2)
{
    struct s_1415a47d0_32 *v1;
    uint32_t v2, v3;
    void *v4;

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if (((v3 ^ (a1 << 24)) & 0x7f000000) == 0) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                return ((uint64_t (*)(FD_ANYARGS))sub_1415a4820)(v4 + v2 * v1->f0x8_32, a2);
            }
        }
    }
    return   v2;
}

void sub_1415a4820(struct s_1415a4820_0 *a1, uint8_t a2)
{
    if (a1->f0x50_8 != a2) {
        a1->f0x50_8 = a2;
    }
    return;
}
