#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd2440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/peds/peds_142cc19e0.h"
#include "americas/src/sub_story/game/peds/peds_142cc1a80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_146367670::vf19(struct s_141fd2440_1 *a2)
{
    struct s_141fd2440_32 *v1;
    uint32_t v2, v4, v5, v13, v16, v17, v19, v24, v25;
    struct s_141fd2440_33 *v3;
    void *v6, *v7, *v8, *v18, *v20, *v21, *v29;
    struct s_14004d4a0_0 *v9;
    uint16_t v10, v28;
    struct s_140c5a8a0_0 *v11;
    uint64_t v12, v14, v22, v23, v27, v30, v31;
    struct s_141fd2440_34 *v15;
    struct s_142cc1a80_0 *v26;

    v1 = (struct s_141fd2440_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = (void *)sub_144e6ea40(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v8);
    v10 = this->f0x20_16;
    if (v10 != 0) {
        v11 = (struct s_140c5a8a0_0 *)this->f0x18_64;
        v12 = (uint64_t)((uint32_t)v10 << 2) * 9;
        do {
            sub_140c5a8a0(v11, v8, v9);
            v11 = ((struct s_140c5a850_0 *)(((char *)((void *)v11)) + 36));
            v12 = v12 - 36;
        } while (v12 != 0);
        v1 = (struct s_141fd2440_32 *)a2->f0x108_64;
    }
    v13 = v1->f0x68_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 != NULL) {
            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                v17 = v15->f0x30_32;
                if ((v16 & v17) == v17) {
                    v18 = (void *)v15->f0x0_64;
                    if (v18 != NULL) {
                        v19 = this->f0x3c_32;
                        v20 = ((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32;
                        if (v19 != 0) {
                            v21 = (void *)this->f0x40_64;
                            v22 = (uint64_t)v19 << 2;
                            v23 = 0;
                            do {
                                v24 = (uint32_t)sub_142cc19e0(*(uint32_u *)(((char *)(v21)) + v23));
                                if (v24 != -1) {
                                    sub_142cc1a80(((struct s_142cc1a80_0 *)((v24 & 0xf) * 48 + ((uint64_t)(v24 >> 4) * 784 + *(uint64_u *)&g_148ef88f8) + 24)), ((struct s_140001440_32 *)(v7)), v20, v9);
                                }
                                v23 = v23 + 4;
                            } while (v22 != v23);
                        }
                        v25 = this->f0x2c_32;
                        if (v25 != 0) {
                            v26 = (struct s_142cc1a80_0 *)this->f0x30_64;
                            v27 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 5);
                            do {
                                sub_142cc1a80(v26, ((struct s_140001440_32 *)(v7)), v20, v9);
                                v26 = ((struct s_142cc1a80_0 *)(((char *)((void *)v26)) + 40));
                                v27 = v27 - 40;
                            } while (v27 != 0);
                        }
                    }
                }
            }
        }
    }
    v28 = this->f0x10_16;
    if (v28 != 0) {
        v29 = (void *)this->f0x8_64;
        v30 = (uint32_t)v28 << 2;
        v31 = 0;
        for (;;) {
            sub_140437e10(((struct s_140437e10_0 *)(v9)), *(uint32_u *)(((char *)(v29)) + v31), 0);
            v31 = v31 + 4;
            if (v30 == v31) break;
        }
    }
    return;
}
