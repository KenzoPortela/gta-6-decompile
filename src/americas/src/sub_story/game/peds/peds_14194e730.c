#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14194e730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fded0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bd30.h"
#include "americas/src/sub_story/game/peds/peds_14194e780.h"

int8_t sub_14194e730(uint32_t a1, struct s_14194e730_1 *a2)
{
    struct s_14194e730_32 *v1;

    v1 = (struct s_14194e730_32 *)sub_14194e780(*(uint64_u *)&g_14abb75a0, a1);
    if (v1 != NULL) {
        a2->f0x0_32 = v1->f0x0_32;
        *(uint64_u *)((void *)a2 + 4) = v1->f0x4_64;
        *(uint64_u *)((void *)a2 + 12) = v1->f0x10_64;
        a2->f0x14_32 = v1->f0xc_32;
        a2->f0x18_32 = v1->f0x18_32;
    }
    return v1 != NULL;
}
