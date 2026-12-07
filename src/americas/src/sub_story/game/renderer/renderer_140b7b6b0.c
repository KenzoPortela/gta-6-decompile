#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1455c6b00.h"

void sub_140b7b6b0(struct s_140b7b6b0_0 *a1)
{
    uint64_t v1, v3, v5, v6, v7, v8, v9, v11, v15, v16, v18;
    bool v2;
    uint32_t v4, v10, v14, v19, v20, v22, v23, v24, v25, v26, v27;
    struct s_140b7b6b0_33 *v12;
    void *v13;
    struct s_140051860_0 *v17;
    struct s_140b7b6b0_35 *v21;
    uint8_t local_50[16];

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
        v4 = 0xffffffff;
    } else {
        v4 = (uint32_t)sub_145171ec0(v1);
        v3 = *(uint64_u *)a1->f0x0_64;
    }
    v5 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_50 = v3;
    if (((v5 + 0x1fffff >= v3) & (v5 <= v3)) == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)local_50 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)local_50 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v3 = *(uint64_u *)local_50;
        }
    }
    v8 = v3 == 0 ? v3 : v3 + 8;
    v9 = v8 + 40;
    v10 = *(uint32_u *)v9 | 0xfffffffe;
    *(uint32_u *)v9 = v10;
    v11 = v8 + 8;
    v12 = *(ptr_u *)v11;
    if (v12 == NULL) {
        v13 = (void *)a1->f0x0_64;
        v14 = a1->f0x10_32;
        v15 = *(uint64_u *)(v8 + 32);
        v16 = v8 + 16;
        v17 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
        if (v15 == 0) {
            v18 = v14 - 1;
            v13 = v13 + 8;
        } else {
            v19 = *(uint32_u *)(v8 + 20);
            if ((int32_t)v19 < 0) {
                v20 = *(uint32_u *)v16;
                if ((v20 >> 30) & 1) {
                    *(ptr_u *)&local_50[8] = v17;
                    v21 = (struct s_140b7b6b0_35 *)sub_1455c6b00(v20);
                    v17 = *(ptr_u *)&local_50[8];
                } else {
                    v22 = (v20 >> 16) & 0x3fff;
                    v21 = (struct s_140b7b6b0_35 *)(((uint32_t)(uint16_t)v20 << 5) + *(uint64_u *)(g_14abc3cd8 + ((v22 << 7) + ((uint64_t)v22 << 3))));
                }
                if ((v21->f0x10_8 & 0x40) == 0) goto L_b16;
            } else if (v19 < 0x40000000) goto L_b16;
            v15 = v15 + 8;
        L_b16:
            *(uint64_u *)v13 = v15;
            v18 = v14;
        }
        *(uint32_u *)v9 = *(uint32_u *)v9 & 1;
        sub_140051860(v17, v16, v18, v13, a1->f0x8_64, a1->f0x14_32);
        v23 = (*(uint32_u *)v9 & 1) | 2;
    } else {
        if (v12->f0x8_32 == 0) {
            v24 = v10;
        } else {
            v25 = 0;
            v26 = 0;
            do {
                *(uint64_u *)a1->f0x0_64 = *(uint64_u *)((void *)v12 + v12->f0x10_32 * v25 + 40);
                *(uint32_u *)v9 = (*(uint32_u *)v9 & 1) + v26;
                sub_140b7b6b0(a1);
                v12 = *(ptr_u *)v11;
                v27 = v25 + 1;
                v25 = v27;
                v26 = v26 + 2;
            } while (v25 < v12->f0x8_32);
            v24 = *(uint32_u *)v9;
        }
        v23 = v24 & 1;
    }
    *(uint32_u *)v9 = v23;
    if (!v2) {
        sub_145171ef0(v4);
    }
    return;
}
