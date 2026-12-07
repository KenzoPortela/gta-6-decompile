#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a5130.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140677760.h"
#include "americas/src/sub_story/game/audio/audio_1407a5440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1453cd9e0.h"

void sub_1407a5130(struct s_1407a5130_0 *a1, uint32_t a2)
{
    uint32_t v1, v9, v10, v12, v13, v17, v18, v20, v21, v25, v26, v28, v29, v30;
    void *v2, *v5, *v6, *v14, *v22;
    uint64_t v3, v4, v7, v15, v23, v31, v33;
    struct s_1407a5130_32 *v8;
    struct s_1407a5130_33 *v11;
    struct s_1407a5130_34 *v16;
    struct s_1407a5130_35 *v19;
    struct s_1407a5130_36 *v24;
    struct s_1407a5130_37 *v27;
    struct s_1407a53f0_0 *v32;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 504;
        v4 = (uint64_t)a2 * 504;
        for (;;) {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 460) = 0;
            v6 = v5 + 464;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 456) = 0;
            *(uint64_u *)v6 = 0;
            v8 = *(ptr_u *)(v5 + 448);
            if (v8 != NULL) {
                v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v8, 1)(v8);
                    v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
                    if (v10 == 1) {
                        VCALL(v8, 2)(v8);
                    }
                }
            }
            v11 = *(ptr_u *)(v5 + 432);
            if (v11 != NULL) {
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v11, 1)(v11);
                    v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                    if (v13 == 1) {
                        VCALL(v11, 2)(v11);
                    }
                }
            }
            *(uint32_u *)(v5 + 300) = 0;
            v14 = v5 + 304;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v5 + 296) = 0;
            *(uint64_u *)v14 = 0;
            v16 = *(ptr_u *)(v5 + 288);
            if (v16 != NULL) {
                v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
                if (v17 == 1) {
                    VCALL(v16, 1)(v16);
                    v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
                    if (v18 == 1) {
                        VCALL(v16, 2)(v16);
                    }
                }
            }
            v19 = *(ptr_u *)(v5 + 272);
            if (v19 != NULL) {
                v20 = atomic_add32((uint64_t)&v19->f0x8_32, 0xffffffff);
                if (v20 == 1) {
                    VCALL(v19, 1)(v19);
                    v21 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
                    if (v21 == 1) {
                        VCALL(v19, 2)(v19);
                    }
                }
            }
            *(uint32_u *)(v5 + 140) = 0;
            v22 = v5 + 144;
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(v5 + 136) = 0;
            *(uint64_u *)v22 = 0;
            v24 = *(ptr_u *)(v5 + 128);
            if (v24 != NULL) {
                v25 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
                if (v25 == 1) {
                    VCALL(v24, 1)(v24);
                    v26 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
                    if (v26 == 1) {
                        VCALL(v24, 2)(v24);
                    }
                }
            }
            v27 = *(ptr_u *)(v5 + 112);
            if (v27 != NULL) {
                v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
                if (v28 == 1) {
                    VCALL(v27, 1)(v27);
                    v29 = atomic_add32((uint64_t)&v27->f0xc_32, 0xffffffff);
                    if (v29 == 1) {
                        VCALL(v27, 2)(v27);
                    }
                }
            }
            v4 = v4 + 504;
            if (v3 == v4) break;
        }
    } else {
        if (a1->f0x0_32 < a2) {
            sub_1407a5440(a1, a2);
            v30 = a1->f0x4_32;
        } else {
            v30 = v1;
        }
        if (v30 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v31 = (uint64_t)v30 * 504;
        v32 = (struct s_1407a53f0_0 *)(a1->f0x8_64 + v31);
        v33 = (uint64_t)a2 * 504 - v31;
        do {
            if (v32 != NULL) {
                sub_1407a53f0(v32);
            }
            v32 = (void *)v32 + 504;
            v33 = v33 - 504;
        } while (v33 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

struct s_1407a53f0_0 *sub_1407a53f0(struct s_1407a53f0_0 *a1)
{
    sub_1453cd9e0(a1);
    sub_1453cd9e0((void *)a1 + 160);
    sub_1453cd9e0((void *)a1 + 320);
    *(uint64_u *)((void *)a1 + 480) = 0;
    *(uint64_u *)((void *)a1 + 488) = 0xff0000003f800000;
    a1->f0x1f0_8 = a1->f0x1f0_8 & 0xfc;
    return a1;
}
