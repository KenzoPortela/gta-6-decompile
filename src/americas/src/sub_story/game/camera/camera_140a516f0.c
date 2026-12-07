#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/text/text_145a828b0.h"
#include "americas/src/sub_story/game/animation/animation_145f28910.h"

uint64_t sub_140a516f0(struct s_140a516f0_0 *a1, struct s_140a516f0_1 *a2, struct s_14012ae30_1 *a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v13, v17, v29;
    struct s_140a516f0_32 *v2;
    v256_t v3, v9, v22, v24;
    void *v4, *v5, *v6, *v10, *v11, *v19, *v20;
    uint32_t v7, v8, v12, v15, v23;
    struct s_140a516f0_33 *v14;
    uint8_t v16, v27;
    struct s_140a516f0_34 *v18;
    struct s_140a516f0_36 *v21, *v25;
    struct s_140a516f0_37 *v26;
    struct s_1452dfd90_0 *v28;

    v1 = a5;
    v2 = (struct s_140a516f0_32 *)a1->f0x10_64;
    sub_14012ae30((void *)a1 + 1632, a3);
    if ((void *)&a1->f0x5c0_64 != a2) {
        sub_140a410b0((void *)a1 + 1472, a2->f0x0_64);
        sub_140872980((void *)a1 + 1480, a2->f0x8_64);
    }
    v3 = *(v256_u *)((void *)a2 + 16);
    v4 = (void *)a1 + 1536;
    v5 = (void *)a1 + 1504;
    *(v256_u *)v5 = *(v256_u *)((void *)a2 + 32);
    v6 = (void *)a1 + 1488;
    *(v256_u *)v6 = v3;
    sub_144fdafd0(v4, (void *)a2 + 64);
    v7 = a2->f0x58_32;
    v8 = a2->f0x5b_32;
    a1->f0x618_32 = v7;
    a1->f0x61b_32 = v8;
    v9 = *(v256_u *)((void *)a2 + 107);
    v10 = (void *)a1 + 1568;
    *(v256_u *)v10 = *(v256_u *)((void *)a2 + 96);
    v11 = (void *)a1 + 1579;
    *(v256_u *)v11 = v9;
    if (v1 == 0) {
        v12 = 0x1ffff;
        v13 = v7;
    } else {
        v14 = *(ptr_u *)&g_14ab7f648;
        v15 = (uint32_t)((v1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        v13 = v15;
    }
    a1->f0x51c_32 = v12;
    v16 = (a1->f0xa86_8 & 0x3f) | (a4 << 6);
    v17 = (v13 & 0xffffffffffffff00) | v16;
    a1->f0xa86_8 = v16;
    sub_145f28910(a1, 0);
    v18 = (struct s_140a516f0_34 *)a1->f0x5c0_64;
    if (v18 == NULL) {
        a1->f0xa86_8 = a1->f0xa86_8 & 0xfd;
    } else {
        v17 = ((uint64_t (*)(FD_ANYARGS))sub_1413c4a40)(a1, 0);
        if (v17 == 0) {
            a1->f0xa86_8 = a1->f0xa86_8 & 0xfd;
        } else {
            v19 = (void *)(v17 + 2717);
            *(uint8_t *)v19 = *(uint8_t *)v19 | 0x80;
            v20 = (void *)(v17 + 2718);
            *(uint8_t *)v20 = *(uint8_t *)v20 | 1;
            v18 = (struct s_140a516f0_34 *)a1->f0x5c0_64;
            a1->f0xa86_8 = a1->f0xa86_8 & 0xfd;
            if (v18 == NULL) goto L_b11;
        }
        if ((v18->f0xbb_8 & 0x10) != 0) {
            sub_145a828b0(a1);
            v21 = (struct s_140a516f0_36 *)a1->f0x8a0_64;
            v21->f0x0_8 = 1;
            if ((void *)&v21->f0x10_64 != &a1->f0x5c0_64) {
                sub_140a410b0((void *)v21 + 16, a1->f0x5c0_64);
                sub_140872980((void *)v21 + 24, a1->f0x5c8_64);
            }
            v22 = *(v256_u *)v6;
            *(v256_u *)((void *)v21 + 48) = *(v256_u *)v5;
            *(v256_u *)((void *)v21 + 32) = v22;
            sub_144fdafd0((void *)v21 + 80, v4);
            v23 = a1->f0x618_32;
            v21->f0x6b_32 = a1->f0x61b_32;
            v21->f0x68_32 = v23;
            v24 = *(v256_u *)v10;
            *(v256_u *)((void *)v21 + 123) = *(v256_u *)v11;
            *(v256_u *)((void *)v21 + 112) = v24;
            v25 = (struct s_140a516f0_36 *)a1->f0x8a0_64;
            v26 = (struct s_140a516f0_37 *)v25->f0x10_64;
            v27 = (v26 != NULL) & v25->f0x0_8;
            if (v27 != 1) {
                v17 = ((uint64_t)v23 & 0xffffffffffffff00) | v27;
            } else {
                if ((v26->f0xbc_8 & 1) == 0) {
                    if (v25->f0x18_64 != 0) {
                        sub_140004b40(&g_14abbf350);
                        v28 = (struct s_1452dfd90_0 *)v25->f0x18_64;
                        if (v28 != NULL) {
                            sub_1452dfd90(v28, (void *)v25 + 24);
                        }
                        v25->f0x18_64 = 0;
                        sub_144d9dab0(&g_14abbf350);
                    }
                }
                sub_145f28910(a1, v26->f0xcc_32);
                v29 = a1->f0x8a0_64 + 176;
                *(uint8_t *)v29 = (*(uint8_t *)v29 & 0xfe) | ((v26->f0xbc_8 & 2) == 0);
                v17 = a1->f0x8a0_64;
                if ((*(uint8_t *)(v17 + 176) & 1) != 0) {
                    a1->f0x8d8_32 = 0x3fde6d4a;
                }
            }
        }
    }
L_b11:
    if (a1->f0xa70_16 != 0) {
        a1->f0xa84_8 = 0;
        a1->f0xa70_16 = 0;
    }
    if (v2 != NULL) {
        v17 = sub_144e371c0(v2->f0x9c_32);
        *(uint8_t *)(v17 + 98) = 1;
    }
    return v17;
}
