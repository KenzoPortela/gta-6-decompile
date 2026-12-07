#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1437fe0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_1437fe0b0(struct s_1437fe0b0_0 *a1)
{
    struct s_1437fe0b0_32 *v1;
    void *v2, *v6, *v11, *v15;
    uint32_t v3, v7, v9, v10;
    uint64_t v4, v5, v14;
    struct s_1437fe0b0_33 *v8;
    struct s_1437fe0b0_34 *v12;
    uint16_t v13;

    v1 = (struct s_1437fe0b0_32 *)atomic_xchg64((uint64_t)&a1->f0x870_64, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = v2 + v5;
            v7 = *(uint32_u *)v6;
            if (v7 == 0x1ffff) goto continue_b12;
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) goto continue_b12;
            if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b12;
            v11 = (void *)v8->f0x0_64;
            if (v11 == NULL) goto continue_b12;
            v12 = (struct s_1437fe0b0_34 *)sub_144eda700(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
            if (v12 == NULL) goto continue_b12;
            v13 = v12->f0x10878_16;
            if (v13 != v12->f0x1087a_16) {
                v14 = v13;
            } else {
                sub_1418dc140((void *)v12 + 0x10870, (uint64_t)v13 + 16, v13);
                v14 = v12->f0x10878_16;
            }
            v15 = (void *)v12->f0x10870_64;
            v12->f0x10878_16 = v14 + 1;
            *(uint32_u *)(v15 + ((uint64_t)(uint16_t)v14 << 2)) = *(uint32_u *)(v6 + 4);
        continue_b12:
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = (void *)v1->f0x8_64;
    }
    v1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16); return;
}
