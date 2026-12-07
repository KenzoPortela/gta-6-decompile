#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b31f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_145a87f30.h"

void *sub_1440b31f0(struct s_1440b31f0_0 *a1)
{
    struct s_1440b31f0_32 *v1;
    uint32_t v2, v6, v9, v10;
    void *v3, *v11, *v12;
    uint64_t v4, v5, v7;
    struct s_1440b31f0_33 *v8;

    v1 = (struct s_1440b31f0_32 *)sub_144fc0920(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x24_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = (uint64_t)v2 << 5;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v3 + v5 + 16);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b4;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_b4;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b4;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b4;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b4;
        v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
        if ((uint8_t)sub_145a87f30(v12, a1) != 0) {
            return v12;
        }
    continue_b4:
        v5 = v5 + 32;
    } while (v4 != v5);
    return NULL;
}
