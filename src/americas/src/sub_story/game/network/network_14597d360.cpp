#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14597d360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/task/ai_1403db0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

void class_1466861c0::vf42(uint32_t a2, uint32_t a3)
{
    sub_14597d3e0(this->f0x530_32, a2, a3); return;
}

void sub_14597d370(struct s_14597d370_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    struct s_14597d370_32 *v2, *v5;
    uint64_t v3;
    int64_t v4;

    sub_1403db0b0(((struct s_1400716e0_0 *)(&g_14ab43058)));
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_14ab43058))); return;
    }
    v2 = (struct s_14597d370_32 *)a1->f0x28_64;
    v3 = (uint64_t)v1 << 6;
    while (v2->f0x0_32 != a2) {
        if (v3 == 64) {
            sub_140522430(((struct s_1400716e0_0 *)(&g_14ab43058))); return;
        }
        v2 = ((struct s_141ec1040_0 *)(((char *)((void *)v2)) + 64));
        v3 = v3 - 64;
    }
    v2->f0x0_64 = a3;
    v4 = a1->f0x24_32;
    v5 = (struct s_14597d370_32 *)a1->f0x28_64;
    sub_141ec1040(v5, ((struct s_141ec1040_0 *)(((char *)((void *)v5)) + (v4 << 6))), v4);
    sub_140522430(((struct s_1400716e0_0 *)(&g_14ab43058))); return;
}

void sub_14597d3e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4;
    struct s_14597d3e0_32 *v2;
    void *v5;
    struct s_14597d370_0 *v6;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) == a1 >> 22 && (v4 = v2->f0x30_32, (v3 & v4) == v4)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_14597d370_0 *)sub_1406663a0(*(uint32_u *)(((char *)(v5)) + v1 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_1454f86a0(((struct s_140005030_32 *)(&local_28)), a3, 0);
                sub_1454f86a0(((struct s_140005030_32 *)(&local_30)), a2, 0);
                sub_14597d370(v6, local_30, local_28);
            }
        }
    }
    return;
}
