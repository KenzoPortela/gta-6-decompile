#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143e022a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/physics/physics_140de8440.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

uint64_t sub_143e022a0(uint64_t a1)
{
    uint64_t v1, v5, v12, v13, v16, v17, v19, v20, v21;
    uint32_t v2, v10, v15, v18;
    struct s_143e022a0_37 *v3;
    struct s_143e022a0_36 *v4;
    struct s_14088a560_0 *v6;
    struct s_143e022a0_32 *v7;
    struct s_143e022a0_33 *v8;
    struct s_143e022a0_34 *v9, *v11;
    void *v14, *v22, *v23, *v24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = ((uint32_t)a1 & 3) != 1 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750;
    v2 = *(uint32_u *)(v1 + 52);
    if ((int32_t)v2 < 0) {
        sub_144f61f00(&local_1c);
        v3 = (struct s_143e022a0_37 *)sub_144f61f30(local_1c);
        if ((v2 >> 30) & 1) {
            v4 = (struct s_143e022a0_36 *)sub_1414a2270(v2);
        } else {
            v5 = v2 & 0x3fffffff;
            v4 = (void *)&g_14abc3cb0 + ((v5 << 7) + (v5 << 3));
        }
        v6 = (struct s_14088a560_0 *)v3->f0x2a8_64;
    } else {
        sub_144f61f00(&local_20);
        v7 = (struct s_143e022a0_32 *)sub_144f61f30(local_20);
        v8 = *(ptr_u *)(v1 + 80);
        v9 = (struct s_143e022a0_34 *)v8->f0x148_64;
        v10 = v8->f0x144_32;
        if (v10 == 0) {
            v11 = v9;
        } else {
            v12 = v10;
            v11 = v9;
            do {
                v13 = v12 >> 1;
                v14 = (void *)v11 + ((v13 + (v12 & 0xfffffffffffffffe)) << 3);
                v15 = *(uint32_u *)(v14 + 20);
                v12 = v15 > v2 ? v13 : ~v13 + v12;
                v11 = (struct s_143e022a0_34 *)(v15 <= v2 ? (uint64_t)v14 + 24 : (uint64_t)v11);
            } while ((int64_t)v12 > 0);
        }
        if ((uint64_t)v11 == (uint64_t)v9 + (uint64_t)v10 * 24) {
            v4 = NULL;
        } else {
            v16 = v2 - v11->f0x10_32;
            v4 = (struct s_143e022a0_36 *)(*(uint64_u *)(v11->f0x0_64 + 48) + ((v16 << 7) + (v16 << 3)));
            if ((int32_t)v4->f0x6c_32 > -1) {
                v6 = (struct s_14088a560_0 *)v7->f0x2a8_64;
                return sub_14088a550(v6, v4, 0);
            }
            v17 = (((uint64_t)v4 >> 33) ^ (uint64_t)v4) * 0xff51afd7ed558ccd;
            v18 = *(uint32_u *)&g_14aae3870 - 1;
            v19 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
            v20 = *(uint64_u *)&g_14aae3878;
            v21 = ((uint32_t)(v19 >> 33) ^ (uint32_t)v19) & v18;
            v22 = *(ptr_u *)(v20 + (v21 << 4));
            if (v22 != NULL && v22 != v4) {
                v23 = (void *)(v20 + 16);
                do {
                    v21 = (uint32_t)(((v21 << 4) + (uint64_t)v23 - v20) >> 4) & v18;
                    v24 = *(ptr_u *)(v20 + (v21 << 4));
                } while (v24 != NULL && v24 != v4);
            }
            v4 = *(ptr_u *)(v20 + (v21 << 4) + 8);
        }
        v6 = (struct s_14088a560_0 *)v7->f0x2a8_64;
    }
    return sub_14088a550(v6, v4, 0);
}

uint64_t sub_143e02460(struct s_143e02460_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143e02460_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143e02460_32 *)local_10;
        }
    }
    v5 = sub_143e022a0(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}
