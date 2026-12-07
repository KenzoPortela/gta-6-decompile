#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141945de0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"

void sub_141945de0(void *a1)
{
    if ((uint8_t)sub_1409c7c50(a1, 0) != 0) {
        sub_141945e30(a1 + 0xfac0);
    }
    if ((uint8_t)sub_1409c7c50(a1, 1) == 0) {
        return;
    }
    sub_141945e30(a1 + 0x10190); return;
}

void sub_141945e30(struct s_141945e30_0 *a1)
{
    struct s_141945e30_32 *v1;

    v1 = (struct s_141945e30_32 *)a1->f0x540_64;
    if (v1 != NULL) {
        if ((v1->f0xd0_32 & 0x7ff) == 287) {
            sub_141945e60(v1, a1); return;
        }
    }
    return;
}

void sub_141945e60(struct s_141945e60_0 *a1, struct s_141945e60_1 *a2)
{
    void *v1, *v2, *v8, *v12, *v15, *v18, *v21, *v24;
    int32_t v3;
    uint64_t v4, v5, v11, v14, v17, v20, v23, v26;
    uint8_t v6, v7, v9;
    uint32_t v10, v13, v16, v19, v22, v25;

    v1 = (void *)a1 + 2864;
    v2 = (void *)a2 + 344;
    if (v2 != v1) {
        v3 = a1->f0xb48_32;
        a2->f0x170_32 = v3;
        if (v3 != 0) {
            v4 = (int64_t)v3 << 2;
            v5 = 0;
            for (;;) {
                *(uint32_u *)(v2 + v5) = *(uint32_u *)(v1 + v5);
                v5 = v5 + 4;
                if (v4 == v5) break;
            }
        }
    }
    v6 = a2->f0x38_8 & 0xef;
    v7 = (a2->f0x3a_8 & 0xfd) | ((a1->f0xb98_8 >> 2) & 2);
    a2->f0x3a_8 = v7;
    a2->f0x3a_8 = (v7 & 0xfb) | ((a1->f0xb98_8 >> 2) & 4);
    a2->f0x90_32 = a1->f0x9b0_32;
    a2->f0xf4_32 = a1->f0x978_32;
    a2->f0x3f_8 = (a2->f0x3f_8 & 0xfd) | ((a1->f0xb9a_8 >> 1) & 2);
    v8 = (void *)a1 + 2768;
    v9 = v6 | ((a1->f0xb97_8 << 2) & 0x10);
    a2->f0x38_8 = v9;
    a2->f0xb0_32 = a1->f0x95c_32;
    a2->f0x38_8 = (v9 & 0xdf) | ((a1->f0xb97_8 << 2) & 0x20);
    a2->f0xb4_32 = a1->f0x960_32;
    v10 = a1->f0xacc_32;
    v11 = (uint64_t)v10 << 3;
    if (a2->f0xf8_32 < v10) {
        a2->f0xfc_32 = 0;
        v12 = (void *)a2 + 256;
    } else {
        v13 = a2->f0xfc_32;
        v12 = (void *)a2 + 256;
        if (v13 < v10) {
            v14 = (uint64_t)v13 << 3;
            memcpy(v12, v8, v14);
            v12 = v12 + v14;
            v8 = v8 + v14;
            v11 = (v10 - (uint64_t)v13) << 3;
        }
    }
    memcpy(v12, v8, v11);
    a2->f0xfc_32 = v10;
    v15 = (void *)a1 + 2800;
    v16 = a1->f0xaec_32;
    v17 = (uint64_t)v16 << 3;
    if (a2->f0x118_32 < v16) {
        a2->f0x11c_32 = 0;
        v18 = (void *)a2 + 288;
    } else {
        v19 = a2->f0x11c_32;
        v18 = (void *)a2 + 288;
        if (v19 < v16) {
            v20 = (uint64_t)v19 << 3;
            memcpy(v18, v15, v20);
            v18 = v18 + v20;
            v15 = v15 + v20;
            v17 = (v16 - (uint64_t)v19) << 3;
        }
    }
    memcpy(v18, v15, v17);
    a2->f0x11c_32 = v16;
    v21 = (void *)a1 + 2832;
    v22 = a1->f0xb0c_32;
    v23 = (uint64_t)v22 << 3;
    if (a2->f0x138_32 < v22) {
        a2->f0x13c_32 = 0;
        v24 = (void *)a2 + 320;
    } else {
        v25 = a2->f0x13c_32;
        v24 = (void *)a2 + 320;
        if (v25 < v22) {
            v26 = (uint64_t)v25 << 3;
            memcpy(v24, v21, v26);
            v24 = v24 + v26;
            v21 = v21 + v26;
            v23 = (v22 - (uint64_t)v25) << 3;
        }
    }
    memcpy(v24, v21, v23);
    a2->f0x13c_32 = v22;
    a2->f0x39_8 = (a2->f0x39_8 & 0xfe) | ((a1->f0xb97_8 >> 4) & 1);
    a2->f0x678_32 = a1->f0x980_32;
    sub_141946130(a1); return;
}

void sub_141946130(struct s_141946130_0 *a1)
{
    a1->f0xb48_32 = 0;
    a1->f0xb98_8 = a1->f0xb98_8 & 0xe7;
    a1->f0x9b0_32 = 0;
    a1->f0x978_32 = 0;
    return;
}
