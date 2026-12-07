#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452710c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1409366b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1452710c0(void)
{
    struct s_1452710c0_32 *v1;
    struct s_14043c040_0 *v2;
    void *v3, *v7;
    uint64_t v4;
    int16_t v5;
    struct s_1452710c0_33 *v6;

    sub_140004b40(&g_14aa28310);
    v1 = *(ptr_u *)&g_149f148e0;
    if ((int32_t)v1->f0x18_32 < 1) {
        sub_144d9dab0(&g_14aa28310); return;
    }
    if ((*(uint8_t *)v1->f0x40_64 & 1) == 0) {
        sub_144d9dab0(&g_14aa28310); return;
    }
    v2 = (struct s_14043c040_0 *)v1->f0x10_64;
    if (v2 == NULL) {
        sub_144d9dab0(&g_14aa28310); return;
    }
    sub_14043c040(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v3 = *(ptr_u *)&g_14764b498;
    v4 = 0;
    do {
        v5 = *(uint16_u *)(v3 + (v4 << 1));
        if (v5 < 0) goto continue_b9;
        v6 = *(ptr_u *)&g_149f148e0;
        if ((int32_t)v6->f0x18_32 <= v5) goto continue_b9;
        if (!((*(uint32_u *)(v6->f0x40_64 + ((uint64_t)((uint32_t)(uint16_t)v5 >> 5) << 2)) >> ((uint32_t)(uint16_t)v5 & 0x1f)) & 1)) goto continue_b9;
        v7 = (void *)v6->f0x10_64;
        if (v7 != NULL) {
            sub_14043c040(v7 + v5 * v6->f0x28_64, 0);
            v3 = *(ptr_u *)&g_14764b498;
        }
    continue_b9:
        v4 = v4 + 1;
    } while (v4 != 16);
    sub_144d9dab0(&g_14aa28310); return;
}
