#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf0200.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_140487a40.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/system/system_1409d2b10.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void sub_140cf0200(struct s_140cf0200_0 *a1)
{
    struct s_140cf0200_32 *v1;

    v1 = (struct s_140cf0200_32 *)sub_14501d140(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL || v1->f0x10_8 == 0) {
        sub_140cf0240(a1); return;
    }
    return;
}

uint64_t sub_140cf0240(struct s_140cf0240_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x10_32;
    v2 = (a1->f0x20_32 & 0xffffff20) + (uint64_t)(v1 & 8) + 215;
    a1->f0x10_32 = v2;
    if (v1 != (uint32_t)v2) {
        sub_1409d2b10(a1, v1, v2);
    }
    a1->f0x14_32 = 143;
    a1->f0x1c_32 = 143;
    a1->f0x54_64 = 0;
    a1->f0x5c_32 = 0;
    a1->f0x63_8 = (a1->f0x63_8 & 0xbe) + 1;
    return ((uint64_t (*)(FD_ANYARGS))sub_140cf02a0)();
}

void sub_140cf02a0(void)
{
    uint32_t v1;

    *(uint8_t *)&g_149fd6619 = 1;
    v1 = atomic_add32((uint64_t)&g_147c328f8, 1);
    return;
}
