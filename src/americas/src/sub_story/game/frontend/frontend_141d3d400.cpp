#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d400.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_141d3d400(struct s_141d3d400_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v7, v8, v14, v19, v20, v23;
    struct class_14653f778 *v3, *v4;
    uint64_t v5, v10, v13, v15, v24, v25, v27, v28;
    void *v6, *v9, *v16, *v18, *v26;
    struct s_141d3d400_35 *v11;
    struct s_141d3d400_34 *v12;
    struct class_14653f778 *v17;
    struct s_141d3d400_33 *v21;
    struct s_141d3d400_32 *v22;

    v1 = ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5) * -6148914691236517205;
    if (a1->f0x0_32 < v1) {
        v2 = a1->f0x4_32;
        v3 = ((struct class_14653f778 *)(((char *)((void *)a1)) + 8));
        if (v2 != 0) {
            v4 = v3;
            v5 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
            do {
                v4->vt->vf0(v4, 0);
                v4 = ((struct class_14653f778 *)(((char *)((void *)v4)) + 96));
                v5 = v5 - 96;
            } while (v5 != 0);
        }
        a1->f0x4_32 = 0;
        while (a2 != a3) {
            v6 = ((char *)(a2)) + 96;
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v3))->ctor();
            v3->vt = ((struct class_14653f778_vtbl *)((void *)&g_14653f778));
            *(uint128_u *)(((char *)((void *)v3)) + 48) = 0;
            v3->f0x40_32 = *(uint32_u *)(((char *)(a2)) + 64);
            v3->f0x44_32 = *(uint32_u *)(((char *)(a2)) + 68);
            v7 = *(uint32_u *)(((char *)(a2)) + 88);
            *(uint128_u *)(((char *)((void *)v3)) + 72) = 0;
            v3->f0x58_32 = v7;
            v3 = ((struct class_14653f778 *)(((char *)((void *)v3)) + 96));
            a2 = v6;
        }
    } else {
        v8 = a1->f0x4_32;
        v9 = ((char *)((void *)a1)) + 8;
        if (v8 < v1) {
            if (v8 == 0) {
                v10 = 0;
            } else {
                v11 = ((struct s_1400ca9a0_35 *)(((char *)((void *)a1)) + 56));
                v12 = ((struct s_1400ca9a0_35 *)(((char *)(a2)) + 48));
                v13 = ((uint64_t)v8 << 5) + ((uint64_t)v8 << 6);
                do {
                    sub_1453c60b0(((struct s_1400028d0_0 *)(v11)), ((struct s_1400028d0_0 *)(v12)));
                    v14 = v12->f0x28_32;
                    if (v14 != v11->f0x28_32) {
                        v11->f0x28_32 = v14;
                    }
                    v11 = ((struct s_1400ca9a0_35 *)(((char *)((void *)v11)) + 96));
                    v12 = ((struct s_1400ca9a0_35 *)(((char *)((void *)v12)) + 96));
                    v13 = v13 - 96;
                } while (v13 != 0);
                v10 = a1->f0x4_32;
            }
            v15 = v10 * 96;
            v16 = ((char *)(a2)) + v15;
            v17 = ((struct class_14653f778 *)(((char *)(v9)) + v15));
            while (v16 != a3) {
                v18 = ((char *)(v16)) + 96;
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v17))->ctor();
                v17->vt = ((struct class_14653f778_vtbl *)((void *)&g_14653f778));
                *(uint128_u *)(((char *)((void *)v17)) + 48) = 0;
                v17->f0x40_32 = *(uint32_u *)(((char *)(v16)) + 64);
                v17->f0x44_32 = *(uint32_u *)(((char *)(v16)) + 68);
                v19 = *(uint32_u *)(((char *)(v16)) + 88);
                *(uint128_u *)(((char *)((void *)v17)) + 72) = 0;
                v17->f0x58_32 = v19;
                v17 = ((struct class_14653f778 *)(((char *)((void *)v17)) + 96));
                v16 = v18;
            }
        } else {
            if (a2 == a3) {
                v20 = v8;
            } else {
                v21 = ((struct s_1400ca9a0_35 *)(((char *)((void *)a1)) + 56));
                v22 = ((struct s_1400ca9a0_35 *)(((char *)(a2)) + 48));
                for (;;) {
                    sub_1453c60b0(((struct s_1400028d0_0 *)(v21)), ((struct s_1400028d0_0 *)(v22)));
                    v23 = v22->f0x28_32;
                    if (v23 != v21->f0x28_32) {
                        v21->f0x28_32 = v23;
                    }
                    if ((uint64_t)v22 + 48 != (uint64_t)a3) {
                        v21 = ((struct s_1400ca9a0_35 *)(((char *)((void *)v21)) + 96));
                        v22 = ((struct s_1400ca9a0_35 *)(((char *)((void *)v22)) + 96));
                    } else {
                        break;
                    }
                }
                v20 = a1->f0x4_32;
            }
            v24 = v20;
            if (v1 != v20) {
                v25 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
                v26 = ((char *)(v9)) + v25;
                v27 = (v24 << 5) + (v24 << 6) - v25;
                for (;;) {
                    VCALL(v26, 0)(v26, 0);
                    v26 = ((char *)(v26)) + 96;
                    v28 = v27 - 96;
                    if (v27 == 96) break;
                    v27 = v28;
                }
            }
        }
    }
    a1->f0x4_32 = v1;
    return;
}
