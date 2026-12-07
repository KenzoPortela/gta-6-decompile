#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa690.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa700.h"

int32_t sub_1415aa5a0(struct s_1415aa5a0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    sub_140d6baf0(a1, a1->f0x130_64, a2);
    sub_1415aa600(a1);
    v1 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x48_32 != v1) {
        a1->f0x48_32 = v1;
    }
    *(uint128_u *)((void *)a1 + 248) = 0;
    a1->f0xe8_64 = 0xffffffffffffffff;
    a1->f0xf0_32 = 0;
    return v1;
}

void sub_1415aa600(struct s_1415aa600_0 *a1)
{
    int32_t v1, v5;
    struct s_1415aa600_32 *v2;
    uint64_t v3, v4, v7;
    void *v6, *v8;

    v1 = a1->f0xdc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1415aa600_32 *)a1->f0xe0_64;
    v3 = 0;
    for (;;) {
        if (v2->f0x0_8 == 1) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
        v2 = (void *)v2 + 24;
    }
    sub_1415aa690(v2, a1->f0xf8_64);
    v4 = a1->f0xe0_64 + v3 * 24;
    v5 = *(uint32_u *)(v4 + 12);
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)(v4 + 16);
    v7 = 0;
    for (;;) {
        v8 = v6 + (v7 << 3);
        if (*(uint8_t *)v8 == 1) break;
        v7 = v7 + 1;
        if (v5 == v7) {
            return;
        }
    }
    sub_1415aa700(v8, a1->f0x100_64); return;
}
