#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143180590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

int32_t sub_143180590(struct s_143180590_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    struct s_143180590_32 *v2;
    uint64_t v6;
    struct s_143180590_33 *v7;
    void *v8, *v9;
    uint64_t local_38;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return (uint64_t)v1;
    }
    v5 = v1 & 0xfffe0000;
    if ((v4 & 0x7fe0000) != v5) {
        v6 = v5;
    } else {
        v7 = (struct s_143180590_33 *)a1->f0x0_64;
        v8 = (void *)v2->f0x0_64;
        v6 = sub_14148d750(v7->f0x20_32);
        if (v8 != NULL && (uint8_t)v6 == 0) {
            v9 = v8 + v3 * v2->f0x8_32;
            sub_1416e1f00((void *)v7 + 32);
            v10 = v7->f0x48_32;
            sub_1454f86a0(&local_38, v7->f0x44_32, 0);
            v6 = sub_1416e2410((void *)v7 + 32, v9, a1->f0xc_16, a1->f0x10_32, *(uint32_u *)(a1->f0x18_64 + 16), local_38, v10);
        }
    }
    return v6;
}
