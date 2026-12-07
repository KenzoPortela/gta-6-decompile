#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14430a7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

uint64_t class_1465c8120::vf10(struct s_1434b95b0_2 *a2)
{
    struct s_14430a7a0_36 *v1;
    struct s_14430a7a0_1 *v2;
    struct s_14430a7a0_32 *v3;
    uint64_t v4, v9, v10;
    uint8_t v5;
    struct s_14430a7a0_33 *v6;
    uint32_t v7, v12, v14, v15;
    void *v8, *v16, *v17;
    struct s_14430a7a0_34 *v11;
    struct s_14430a7a0_35 *v13;

    v1 = (struct s_14430a7a0_36 *)VCALL(a2, 0)(a2, 0x3fb81560);
    v2 = (uint8_t)(uint64_t)v1 != 0 ? a2 : NULL;
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v3 = (struct s_14430a7a0_32 *)this->f0x10_64;
    v4 = ((uint64_t)(sub_144db7a60(v3)));
    v5 = v4 == 0;
    v1 = (struct s_14430a7a0_36 *)((v4 & 0xffffffffffffff00) | v5);
    if (((v3 == NULL) | v5) != 0) {
        return (uint64_t)v1;
    }
    v6 = (struct s_14430a7a0_33 *)v3->f0x20_64;
    for (;;) {
        v7 = v6->f0xc_32;
        if (v7 != 0) {
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                if (v11 == NULL) goto continue_b8;
                v1 = (struct s_14430a7a0_36 *)VCALL(v11, 0)(v11, 0x1da56761);
                if ((uint8_t)(uint64_t)v1 == 0) goto continue_b8;
                v12 = v11->f0x48_32;
                v1 = (struct s_14430a7a0_36 *)((uint64_t)v12 & 0x1ffff);
                if ((uint64_t)v1 == 0x1ffff) {
                    return (uint64_t)v1;
                }
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v13 == NULL) {
                    return (uint64_t)v1;
                }
                v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v1 << 2));
                if (((v14 >> 17) & 0x3ff) != v12 >> 22) {
                    return (uint64_t)v1;
                }
                v15 = v13->f0x30_32;
                if ((v14 & v15) != v15) {
                    return (uint64_t)v1;
                }
                v16 = (void *)v13->f0x0_64;
                if (v16 == NULL) {
                    return (uint64_t)v1;
                }
                v1 = (struct s_14430a7a0_36 *)(uint64_t)((uint32_t)(uint64_t)v1 * v13->f0x8_32);
                v17 = ((char *)(v16)) + (uint64_t)v1;
                if (*(uint8_t *)(((char *)(v17)) + 48) != 2) {
                    return (uint64_t)v1;
                }
                v1 = (struct s_14430a7a0_36 *)sub_145504340(*(uint32_u *)(((char *)(v17)) + 156));
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                v1->f0x54_32 = v2->f0x34_32;
                return (uint64_t)v1;
            continue_b8:
                v10 = v10 + 8;
            } while (v9 != v10);
        }
        v6 = (struct s_14430a7a0_33 *)v6->f0x28_64;
        if (v6 == NULL) break;
    }
    return (uint64_t)v1;
}
