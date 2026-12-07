#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_1401013c0(void *a1, struct s_1401013c0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_1401013c0_32 *v3;
    void *v8, *v10;
    struct s_1401013c0_33 *v9;

    if ((uint8_t)sub_145311e80(a2) == 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v1 = a2->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_144fa06a0(a2, a1); return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        sub_144fa06a0(a2, a1); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        sub_144fa06a0(a2, a1); return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        sub_144fa06a0(a2, a1); return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 != NULL) {
        v9 = (struct s_1401013c0_33 *)sub_1401b01d0(*(uint32_u *)(v8 + (uint32_t)v2 * v3->f0x8_32 + 156));
        if (v9 != NULL) {
            v10 = (void *)v9->f0x10_64;
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                VCALL(v10, 16)(v10, a1, v7, v5); return;
            }
        }
    }
    sub_144fa06a0(a2, a1); return;
}
