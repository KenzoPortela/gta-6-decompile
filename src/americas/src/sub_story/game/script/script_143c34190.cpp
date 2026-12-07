#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c34190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/audio/audio_140a326b0.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t sub_143c34190(struct s_143c34190_0 *a1)
{
    uint64_t v1, v2, v7, v8, v9, v11, v12, v13, v16, v17, v21, v22, v23, v27, v32;
    struct s_143c34190_32 *v3;
    struct s_143c34190_33 *v4;
    uint32_t v5, v14, v20, v25, v30;
    void *v6, *v10, *v15, *v18, *v19, *v24, *v26, *v28, *v31, *v33, *v34;
    uint8_t v29;
    uint64_t local_130;
    uint8_t local_128[16];
    uint8_t local_110[16];
    uint8_t local_100[192];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_110 = v1;
    *(uint64_u *)&local_110[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_143c34190_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_110)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143c34190_33 *)sub_144eda390(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    sub_1400735c0(((struct s_1400716e0_0 *)(&g_14ab43058)));
    *(ptr_u *)&local_110[8] = local_100;
    *(uint64_u *)local_110 = 3;
    v5 = v4->f0x24_32;
    if (v5 != 0) {
        v6 = (void *)v4->f0x28_64;
        v7 = (uint64_t)v5 << 6;
        if (v5 > 3) {
            v8 = sub_144d9c140(8, v7);
            if (v8 == 0) {
                v8 = (uint64_t)local_100;
            }
            *(uint64_u *)&local_110[8] = v8;
            *(uint32_u *)local_110 = v5;
        } else {
            v8 = (uint64_t)local_100;
        }
        v9 = v7 + (uint64_t)v6;
        v10 = ((char *)(v6)) + 16;
        v11 = v8 + 24;
        for (;;) {
            *(uint64_u *)(v11 - 24) = *(uint64_u *)(((char *)(v10)) - 16);
            v12 = v11 - 8;
            *(uint64_u *)v12 = v11;
            v13 = v11 - 16;
            *(uint64_u *)v13 = 3;
            v14 = *(uint32_u *)(((char *)(v10)) - 4);
            if (v14 != 0) {
                v15 = *(ptr_u *)v10;
                v16 = ((uint64_t)v14 << 2) + ((uint64_t)v14 << 3);
                if (v14 > 3) {
                    local_130 = (uint64_t)v15;
                    v17 = sub_144d9c140(4, v16);
                    if (v17 == 0) {
                        v17 = v11;
                    }
                    v15 = (void *)local_130;
                    *(uint64_u *)v12 = v17;
                    *(uint32_u *)v13 = v14;
                } else {
                    v17 = v11;
                }
                memcpy(((void *)(v17)), v15, v16);
                *(uint32_u *)(v11 - 12) = v14;
            }
            v18 = ((char *)(v10)) + 64;
            v11 = v11 + 64;
            if ((uint64_t)v10 + 48 == v9) break;
            v10 = v18;
        }
        *(uint32_u *)&local_110[4] = v5;
    }
    sub_140073540(((struct s_1400716e0_0 *)(&g_14ab43058)));
    v19 = *(ptr_u *)&local_110[8];
    v20 = *(uint32_u *)&local_110[4];
    if (v20 != 0) {
        v21 = (uint64_t)v20 << 6;
        v22 = 0;
        do {
            ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_128))->ctor(*(uint64_u *)(((char *)(v19)) + v22));
            if ((uint8_t)sub_144da3550(*(uint64_u *)&local_128[8]) == 0) goto continue_b21;
            if ((uint8_t)sub_140a326b0(((struct s_140014c20_0 *)(local_128)), 23) != 0) goto continue_b21;
            if ((uint8_t)sub_140d860b0(((struct class_14670d520 *)(local_128))) == 0) goto continue_b21;
            v23 = ((uint64_t)(sub_1406dd790(((struct s_140014c20_0 *)(local_128)))));
            if (v23 != (uint64_t)v3) goto continue_b21;
            v24 = *(ptr_u *)&local_110[8];
            v25 = *(uint32_u *)&local_110[4];
            if (v25 != 0) {
                v26 = ((char *)(v24)) + 24;
                v27 = (uint64_t)v25 << 6;
                do {
                    *(uint32_u *)(((char *)(v26)) - 12) = 0;
                    v28 = ((char *)(v26)) - 8;
                    v23 = *(uint64_u *)v28;
                    if ((uint64_t)v26 != v23 && v23 != 0) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23,   &v23);
                    }
                    *(uint32_u *)(((char *)(v26)) - 16) = 3;
                    *(uint64_u *)v28 = 0;
                    v26 = ((char *)(v26)) + 64;
                    v27 = v27 - 64;
                } while (v27 != 0);
                v24 = *(ptr_u *)&local_110[8];
            }
            *(uint32_u *)&local_110[4] = 0;
            v29 = (void *)local_100 == v24;
            if (((v24 == NULL) | v29) != 0) {
            } else {
                sub_144d9c130(((uint64_t)(v24)));
            }
            return 1;
        continue_b21:
            v22 = v22 + 64;
        } while (v21 != v22);
        v19 = *(ptr_u *)&local_110[8];
        v30 = *(uint32_u *)&local_110[4];
        if (v30 != 0) {
            v31 = ((char *)(v19)) + 24;
            v32 = (uint64_t)v30 << 6;
            do {
                *(uint32_u *)(((char *)(v31)) - 12) = 0;
                v33 = ((char *)(v31)) - 8;
                v34 = *(ptr_u *)v33;
                if (v31 != v34 && v34 != NULL) {
                    sub_144d9c130(((uint64_t)(v34)));
                }
                *(uint32_u *)(((char *)(v31)) - 16) = 3;
                *(uint64_u *)v33 = 0;
                v31 = ((char *)(v31)) + 64;
                v32 = v32 - 64;
            } while (v32 != 0);
            v19 = *(ptr_u *)&local_110[8];
        }
    }
    *(uint32_u *)&local_110[4] = 0;
    if (((v19 == NULL) | ((void *)local_100 == v19)) == 0) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    return 0;
}
