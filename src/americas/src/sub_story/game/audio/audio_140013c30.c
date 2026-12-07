#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14242a170.h"
#include "americas/src/sub_story/game/scene/scene_1452b3330.h"

void sub_140013c30(struct s_140013c30_0 *a1)
{
    uint32_t v1, v6, v8, v9, v10;
    uint64_t v2, v3, v4;
    void *v5, *v11, *v12;
    struct s_140013c30_32 *v7;

    v1 = a1->f0x707c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    v4 = 0x1ffff;
    do {
        v5 = (void *)a1 + v3;
        v6 = *(uint32_u *)(v5 + 0x7080);
        if (v6 == 0x1ffff) goto continue_b3;
        v7 = *(ptr_u *)&g_1499fc910;
        v8 = v6 & (uint32_t)v4;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) > (uint32_t)v4) goto continue_b3;
        v10 = v7->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b3;
        v11 = (void *)v7->f0x0_64;
        if (v11 == NULL || *(int32_u *)(v5 + 0x7084) < 1) goto continue_b3;
        v12 = v11 + v8 * v7->f0x8_32;
        sub_1452b3330(v12);
        if ((*(uint8_t *)(v12 + 5143) & 1) != 0) {
            ((void (*)(FD_ANYARGS))sub_14242a170)(a1, *(uint32_u *)(v12 + 3856),   &v4);
        }
    continue_b3:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}
