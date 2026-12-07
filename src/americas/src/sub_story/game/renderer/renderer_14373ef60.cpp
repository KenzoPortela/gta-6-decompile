#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373ef60.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/scene/scene_141e49b40.h"
#include "americas/src/sub_story/game/scene/scene_14372ef40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14373ef60(void)
{
    struct s_14373ef60_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_14373ef60_33 *v5, *v6;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_148eff550));
    if (v1 == NULL) {
        *(uint64_u *)&g_148eff550 = 0;
        return;
    }
    v2 = v1->f0x8_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_14373ef60_33 *)(*(ptr_u *)(v1->f0x0_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b6;
            do {
                v6 = (struct s_14373ef60_33 *)v5->f0x28_64;
                ((struct class_1464ecba0 *)((struct class_1464ecba0 *)((uint64_t)v5 + 8)))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
                v5 = v6;
            } while (v5 != NULL);
            v4 = v1->f0x8_32;
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = v1->f0x0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    *(uint64_u *)&g_148eff550 = 0;
    return;
}
