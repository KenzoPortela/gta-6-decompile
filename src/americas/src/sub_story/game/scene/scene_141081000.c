#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141081000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"

void sub_141081000(void)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4, v7, v8;
    struct s_141081000_32 *v6;
    void *v9, *v10;

    sub_140004b40(&g_1476d55a8);
    if (*(uint32_u *)&g_1476d559c == 0) {
        *(uint32_u *)&g_1476d559c = 0;
        sub_144d9dab0(&g_1476d55a8); return;
    }
    v1 = 9;
    v2 = 0;
    do {
        v3 = *(uint64_u *)&g_1476d55a0 + v1;
        v4 = *(uint32_u *)(v3 - 9);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b11;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b11;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b11;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b11;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b11;
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        if ((uint8_t)sub_144ef4040(v10) != 0) goto continue_b11;
        if (*(uint8_t *)(v3 - 1) != 1) {
            sub_14509c0b0(v10, *(uint32_u *)(v3 - 5), 0, 0);
        } else {
            sub_14128ac60(v10, 0, *(uint8_t *)v3);
        }
    continue_b11:
        v2 = v2 + 1;
        v1 = v1 + 12;
    } while (v2 < *(uint32_u *)&g_1476d559c);
    *(uint32_u *)&g_1476d559c = 0;
    sub_144d9dab0(&g_1476d55a8); return;
}
