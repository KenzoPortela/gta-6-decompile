#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f4b10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/scene/scene_14053bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1452f4b10(struct s_1452f4b10_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v5, v7;
    struct s_1452f4b10_32 *v3, *v4, *v6, *v8;

    if (a2 != 0) {
        sub_1452f4c30((void *)a1 + 216);
        v1 = a1->f0xe0_64;
        a1->f0xdc_32 = 0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0xe0_64 = 0;
        a1->f0xd8_32 = 0;
        a1->f0xec_32 = 0;
        v2 = a1->f0xf0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a1->f0xf0_64 = 0;
        a1->f0xe8_32 = 0;
        a1->f0x18_32 = 0;
        a1->f0x0_8 = a1->f0x0_8 & 0xfb;
    }
    v3 = (struct s_1452f4b10_32 *)a1->f0x48_64;
    if (v3 == NULL) {
        return;
    }
    sub_1452f4c30((void *)v3 + 280);
    v4 = (struct s_1452f4b10_32 *)a1->f0x48_64;
    v5 = v4->f0x120_64;
    v4->f0x11c_32 = 0;
    if (v5 != 0) {
        sub_144d9c130(v5);
        v6 = (struct s_1452f4b10_32 *)a1->f0x48_64;
    } else {
        v6 = v4;
    }
    v4->f0x120_64 = 0;
    v4->f0x118_32 = 0;
    v6->f0x12c_32 = 0;
    v7 = v6->f0x130_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
        v8 = (struct s_1452f4b10_32 *)a1->f0x48_64;
    } else {
        v8 = v6;
    }
    v6->f0x130_64 = 0;
    v6->f0x128_32 = 0;
    v8->f0x13c_32 = 0;
    a1->f0x0_8 = a1->f0x0_8 & 0xe7;
    return;
}

void sub_1452f4c30(struct s_1452f4c30_0 *a1)
{
    uint32_t v1;
    struct s_1452f4c30_32 *v2;
    uint64_t v3;
    void *v4;
    struct s_14053bac0_0 *v5;

    sub_140004b40(&g_14999e698);
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_14999e698); return;
    }
    v2 = (struct s_1452f4c30_32 *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 4;
    do {
        v4 = (void *)v2->f0x0_64;
        if (v4 == NULL) goto continue_b5;
        v5 = (struct s_14053bac0_0 *)sub_144e8f430(v4 + 16, *(uint32_u *)&g_14999e6cc);
        if (v5 != NULL) {
            sub_14053bac0(v5, v2);
        }
    continue_b5:
        v2 = (void *)v2 + 16;
        v3 = v3 - 16;
    } while (v3 != 0);
    sub_144d9dab0(&g_14999e698); return;
}
