#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142123a80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/animation/animation_14315c4e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

void sub_142123a80(struct s_142123a80_0 *a1, uint32_t a2)
{
    struct s_142123a80_32 *v1;
    uint32_t v2, v11, v16, v18, v19, v24;
    void *v3, *v7, *v12, *v20, *v23, *v25, *v27;
    uint64_t v4, v5, v6, v8, v9, v10, v13, v14, v17, v21, v22, v26, v28;
    struct s_142123a80_33 *v15;
    uint32_t local_128;
    uint8_t local_120[32];
    uint8_t local_100[192];

    v1 = (struct s_142123a80_32 *)sub_144eda390(a2);
    if (v1 == NULL) {
        return;
    }
    sub_1454f86a0(&local_128, a1->f0x60_32, 0);
    sub_1400735c0(&g_14ab43058);
    *(ptr_u *)&local_120[24] = local_100;
    *(uint64_u *)&local_120[16] = 3;
    v2 = v1->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x28_64;
        v4 = (uint64_t)v2 << 6;
        if (v2 > 3) {
            v5 = sub_144d9c140(8, v4);
            if (v5 == 0) {
                v5 = (uint64_t)local_100;
            }
            *(uint64_u *)&local_120[24] = v5;
            *(uint32_u *)&local_120[16] = v2;
        } else {
            v5 = (uint64_t)local_100;
        }
        v6 = v4 + (uint64_t)v3;
        v7 = v3 + 16;
        v8 = v5 + 24;
        for (;;) {
            *(uint64_u *)(v8 - 24) = *(uint64_u *)(v7 - 16);
            v9 = v8 - 8;
            *(uint64_u *)v9 = v8;
            v10 = v8 - 16;
            *(uint64_u *)v10 = 3;
            v11 = *(uint32_u *)(v7 - 4);
            if (v11 == 0) goto continue_b7;
            v12 = *(ptr_u *)v7;
            v13 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
            if (v11 > 3) {
                v14 = sub_144d9c140(4, v13);
                if (v14 == 0) {
                    v14 = v8;
                }
                *(uint64_u *)v9 = v14;
                *(uint32_u *)v10 = v11;
            } else {
                v14 = v8;
            }
            memcpy(v14, v12, v13);
            *(uint32_u *)(v8 - 12) = v11;
        continue_b7:
            if ((uint64_t)v7 + 48 != v6) {
                v7 = v7 + 64;
                v8 = v8 + 64;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_120[20] = v2;
    }
    sub_140073540(&g_14ab43058);
    v15 = *(ptr_u *)&local_120[24];
    v16 = *(uint32_u *)&local_120[20];
    if (v16 != 0) {
        v17 = ((uint64_t)v16 << 6) + (uint64_t)v15;
        do {
            v18 = v15->f0x0_32;
            if (v18 == local_128) goto continue_b12;
            sub_140073530(local_120, v18, v15->f0x4_32);
            v19 = v15->f0xc_32;
            if (v19 != 0) {
                v20 = (void *)v15->f0x10_64;
                v21 = ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3);
                v22 = 0;
                do {
                    v23 = v20 + v22;
                    if (*(uint32_u *)(v23 + 4) == 0) {
                        sub_14315c4e0(local_120, *(uint32_u *)v23);
                    }
                    v22 = v22 + 12;
                } while (v21 != v22);
            }
        continue_b12:
            v15 = (void *)v15 + 64;
        } while ((uint64_t)v15 != v17);
        v15 = *(ptr_u *)&local_120[24];
        v24 = *(uint32_u *)&local_120[20];
        if (v24 != 0) {
            v25 = (void *)v15 + 24;
            v26 = (uint64_t)v24 << 6;
            do {
                *(uint32_u *)(v25 - 12) = 0;
                v27 = v25 - 8;
                v28 = *(uint64_u *)v27;
                if ((uint64_t)v25 != v28 && v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(v25 - 16) = 3;
                *(uint64_u *)v27 = 0;
                v25 = v25 + 64;
                v26 = v26 - 64;
            } while (v26 != 0);
            v15 = *(ptr_u *)&local_120[24];
        }
    }
    *(uint32_u *)&local_120[20] = 0;
    if (((v15 == NULL) | ((void *)local_100 == v15)) == 0) {
        sub_144d9c130(v15);
    }
    return;
}
