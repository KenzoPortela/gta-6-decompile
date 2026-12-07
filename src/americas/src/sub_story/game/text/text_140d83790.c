#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140d83790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"
#include "americas/src/sub_story/game/stats/stats_144ae1ab0.h"
#include "americas/src/sub_story/game/peds/peds_144ae2030.h"
#include "americas/src/sub_story/game/peds/peds_144ae2520.h"

void sub_140d83790(struct s_140d83800_2 *a1)
{
    void *v1;
    uint8_t local_c0[176];

    v1 = (void *)a1 + 0x2a70;
    sub_140d83800(local_c0, v1, a1);
    sub_140d837d0(v1, local_c0);
    return;
}

void sub_140d837d0(struct s_140d837d0_0 *a1, struct s_144ae1ab0_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x8_16 != 0), 0)) {
        sub_144ae2030(a1, a2);
    }
    sub_140d838b0(a1, a2); return;
}

struct s_140d83800_0 *sub_140d83800(struct s_140d83800_0 *a1, void *a2, struct s_140d83800_2 *a3)
{
    uint32_t v1, v6, v7, v8;
    struct s_140d83800_32 *v2;
    uint64_t v3, v4, v9, v10;
    void *v5;

    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = (uint64_t)a2;
    v1 = a3->f0x1c98_32;
    if ((int32_t)v1 < 1) {
        return a1;
    }
    v3 = v1 < 20 ? v1 : 20;
    v2 = *(ptr_u *)&g_14abb6918;
    v4 = 0;
    v5 = (void *)a3 + 5336;
    do {
        if (v4 < (uint64_t)(int32_t)v1) {
            v6 = *(uint32_u *)v5;
            if (v6 != 0x1ffff) {
                v7 = v6 & 0x1ffff;
                v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v2->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v9 = v7 * v2->f0x8_32 + v2->f0x0_64;
                    goto continue_b7;
                }
            }
        }
        v9 = 0;
    continue_b7:
        v10 = v4 + 1;
        a1->f0xa0_32 = v10;
        *(uint64_u *)((void *)a1 + (v4 << 3)) = v9;
        v4 = v10;
        v5 = v5 + 40;
    } while (v3 != v4);
    return a1;
}

void sub_140d838b0(struct s_140d838b0_0 *a1, struct s_144ae1ab0_1 *a2)
{
    void *v1;
    struct s_140d838b0_32 *v2;

    if (__builtin_expect(!!(a1->f0x18_16 == 0), 1)) {
        return;
    }
    v1 = (void *)a1->f0x10_64;
    for (;;) {
        v2 = *(ptr_u *)v1;
        if ((v2->f0x10_8 & 1) != 0) {
            VCALL(v2, 2)(v2);
        }
        sub_144ae1ab0(v2, a2);
        VCALL(v2, 3)(v2, a2);
        if ((v2->f0x10_8 & 2) != 0) {
            sub_144ae2520(a1, v2->f0xc_32);
            VCALL(v2, 4)(v2, a2);
            VCALL(v2, 0)(v2, 1);
            sub_14147b9e0((void *)a1 + 16, v1);
        } else {
            v1 = v1 + 8;
        }
        if ((uint64_t)v1 == ((uint32_t)a1->f0x18_16 << 3) + a1->f0x10_64) break;
    }
    return;
}
