#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142017b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a60.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

void sub_142017b90(struct s_142017b90_0 *a1)
{
    uint32_t v1, v4;
    int32_t v2;
    void *v3, *v5;
    int64_t v6;
    uint128_t v7, v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_1499d1f04;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (void *)a1->f0x18_64;
    if (v3 == NULL) {
        v4 = v1;
        for (;;) {
            if (v4 == 1) {
                return;
            }
            v4 = v4 - 1;
        }
    }
    v5 = (void *)((uint64_t)(uint32_t)v2 * 592 + 0x1499d1f60);
    v6 = (uint32_t)v2;
    for (;;) {
        v7 = *(uint128_t *)v5;
        local_58 = v7;
        if (v3 != NULL) {
            v8 = *(uint128_t *)((void *)a1 + 144);
            local_78 = *(uint128_t *)((void *)a1 + 160);
            local_68 = v8;
            local_88 = v7;
            local_98 = v7;
            if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, &local_58, &local_88, &local_98)   != 0) {
                    sub_141804a60((uint32_t)v6);
                }
            }
        }
        if (v6 < 1) break;
        v5 = v5 - 592;
        v3 = (void *)a1->f0x18_64;
        v6 = v6 - 1;
    }
    return;
}
