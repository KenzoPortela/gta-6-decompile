#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140095b40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140095c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140095ca0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e9d800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_140095b40(uint64_t a1, struct s_140095b40_1 *a2, uint8_t a3)
{
    struct s_140095c10_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = a1;
    if (a3 != 0) {
        return;
    }
    sub_140004b40(&g_148fc71e0);
    v1 = (struct s_140095c10_0 *)sub_144f97130(480);
    if (v1 != NULL) {
        sub_140095c10(v1, a2, a1, 0, 0);
    }
    sub_140095ca0(&g_148fc71b0, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] == 1) {
        v2 = *(uint32_u *)&local_38[12];
        v3 = ((v2 & 0xf) << 4) + ((uint64_t)(v2 >> 4) * 272 + *(uint64_u *)local_38);
        *(uint64_u *)(v3 + 16) = a1;
        *(ptr_u *)(v3 + 24) = v1;
    }
    sub_144e9d800(a2);
    a2->f0x9e_8 = a2->f0x9e_8 | 1;
    sub_144d9dab0(&g_148fc71e0); return;
}
