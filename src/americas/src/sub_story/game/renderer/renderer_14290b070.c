#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b070.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14034c4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/renderer/FSRCreateMasks.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd5f10.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6080.h"

uint64_t sub_14290b070(void)
{
    return sub_140ddc560(*(uint64_u *)&g_147b98478);
}

uint64_t sub_14290b080(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_147b98478;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 5)(v1);
}

void sub_14290b0a0(struct s_14290b0a0_0 *a1, struct s_14290b0a0_1 *a2)
{
    uint8_t v1;
    void *v2, *v3;
    struct s_14290b0a0_32 *v4;
    uint128_t v5;
    v256_t v6;

    v1 = a2->f0x3c_8;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v2 = *(ptr_u *)&g_147b98478;
    *(uint8_t *)&g_147b98480 = v1;
    v3 = *(ptr_u *)v2;
    if (v1 == 0) {
        VTCALL(v3, 12)(v2, a1, a2);
    } else {
        VTCALL(v3, 15)(v2, v1);
        v4 = (struct s_14290b0a0_32 *)sub_14290b070();
        v5 = *(uint128_u *)((void *)v4 + 32);
        v6 = *(v256_u *)v4;
        a1->f0x30_64 = v4->f0x30_64;
        *(v256_u *)a1 = v6;
        *(uint128_u *)((void *)a1 + 32) = v5;
    }
    if (*(uint8_t *)&g_147b98480 != 0 || a2->f0x3e_8 == 1) {
        sub_145cd5f10();
        sub_14290b140(a2); return;
    }
    return;
}

void sub_14290b140(struct s_145cd6080_0 *a1)
{
    sub_145cd6080(a1);
    sub_1428f1790(2, *(uint32_u *)&g_147b993bc, *(uint32_u *)&g_147b993c0); return;
}
