#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fef700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1456a9260.h"

void sub_141fef700(struct class_1465007f0 *a1)
{
    struct s_141fef700_32 *v1;
    uint32_t v2, v10, v12, v13;
    void *v3, *v4, *v7, *v8, *v14;
    uint64_t v5, v6, v9, v16;
    struct s_141fef700_33 *v11;
    struct s_14099e590_0 *v15;
    uint8_t local_38[16];

    v1 = (struct s_141fef700_32 *)sub_141111d50(a1);
    *(uint128_t *)local_38 = 0;
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        sub_1456a9260(local_38, v2);
        v4 = *(ptr_u *)&local_38[8];
        v5 = (uint64_t)v2 << 3;
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (v7 != NULL) {
                v8 = v3 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                *(uint8_t *)(v7 + 4) = *(uint8_t *)(v8 + 4);
            }
            v6 = v6 + 8;
        } while (v5 != v6);
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(v4 + v9);
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)&g_14abb6918;
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) == 0) {
                    if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 != NULL) {
                            v15 = (struct s_14099e590_0 *)sub_14100fa50(*(uint32_u *)(v14 + v12 * v11->f0x8_32 + 156));
                            if (v15 != NULL) {
                                sub_14099e590(v15, 0);
                            }
                        }
                    }
                }
            }
            v9 = v9 + 8;
            if (v5 == v9) break;
        }
    } else {
        v4 = NULL;
    }
    a1->f0x164_32 = 0;
    v16 = a1->f0x168_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x168_64 = 0;
    a1->f0x160_32 = 0;
    *(uint128_u *)((void *)a1 + 516) = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4); return;
    }
    return;
}
