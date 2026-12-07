#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f58f0.h"
#include "americas/src/sub_story/game/peds/peds_14021a2c0.h"
#include "americas/src/sub_story/game/audio/audio_140a32700.h"
#include "americas/src/sub_story/game/renderer/renderer_141045dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f59a0.h"

void sub_1415f58f0(struct s_1415f58f0_0 *a1)
{
    struct s_1415f5950_0 *v1;
    uint32_t v2;

    v1 = (struct s_1415f5950_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_1415f5950(v1);
        a1->f0x0_64 = 0;
    }
    v2 = a1->f0x8_32;
    if (v2 != -1) {
        sub_1415f5930(v2);
        a1->f0x8_32 = 0xffffffff;
    }
    return;
}

void sub_1415f5930(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(a1 >> 5) << 2) + (uint64_t)g_14aa341e8;
    *(uint32_u *)v1 = *(uint32_u *)v1 & rol32(0xfffffffe, (uint8_t)a1 & 0x1f);
    return;
}

void sub_1415f5950(struct s_1415f5950_0 *a1)
{
    if (a1->f0x25f_8 == 1) {
        sub_141045dc0((void *)a1 + 392);
    }
    if (__builtin_expect(!!(a1->f0x337_8 == 1), 0)) {
        sub_141045dc0((void *)a1 + 608);
    }
    sub_1415f59a0(a1);
    a1->f0x61c_32 = 0xffffffff;
    return;
}
