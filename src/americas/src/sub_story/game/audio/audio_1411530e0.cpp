#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411530e0.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"

void sub_1411530e0(void)
{
    uint16_t v1, v4, v6, v9, v11, v14, v16, v19, v21, v24;
    void *v2, *v7, *v12, *v17, *v22;
    uint64_t v3, v8, v13, v18, v23;
    struct s_1411530e0_33 *v5;
    struct s_1411530e0_35 *v10;
    struct s_1411530e0_34 *v15;
    struct s_1411530e0_32 *v20;
    struct class_146472550 *v25;

    v1 = *(uint16_u *)&g_14ab5ce90;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab5ce88;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = ((struct s_1409f5800_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v5->f0x1c_32 == 1) {
                VCALL(v5, 4)(v5, (uint32_t)v3);
                v4 = *(uint16_u *)&g_14ab5ce90;
                v2 = *(ptr_u *)&g_14ab5ce88;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    v6 = *(uint16_u *)&g_14ab5cea0;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14ab5ce98;
        v8 = 0;
        v9 = v6;
        for (;;) {
            v10 = ((struct s_1409f5800_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
            if (v10->f0x1c_32 == 1) {
                VCALL(v10, 4)(v10, (uint32_t)v8);
                v9 = *(uint16_u *)&g_14ab5cea0;
                v7 = *(ptr_u *)&g_14ab5ce98;
            }
            v8 = v8 + 1;
            if (v8 >= v9) break;
        }
    }
    v11 = *(uint16_u *)&g_14ab5ceb0;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_14ab5cea8;
        v13 = 0;
        v14 = v11;
        for (;;) {
            v15 = ((struct s_1409f5800_32 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
            if (v15->f0x1c_32 == 1) {
                VCALL(v15, 4)(v15, (uint32_t)v13);
                v14 = *(uint16_u *)&g_14ab5ceb0;
                v12 = *(ptr_u *)&g_14ab5cea8;
            }
            v13 = v13 + 1;
            if (v13 >= v14) break;
        }
    }
    v16 = *(uint16_u *)&g_14ab5cec0;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_14ab5ceb8;
        v18 = 0;
        v19 = v16;
        do {
            v20 = ((struct s_1409f5800_32 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3))));
            if (v20->f0x1c_32 == 1) {
                VCALL(v20, 4)(v20, (uint32_t)v18);
                v19 = *(uint16_u *)&g_14ab5cec0;
                v17 = *(ptr_u *)&g_14ab5ceb8;
            }
            v18 = v18 + 1;
        } while (v18 < v19);
    }
    v21 = *(uint16_u *)&g_14ab5ced0;
    if (v21 == 0) {
        return;
    }
    v22 = *(ptr_u *)&g_14ab5cec8;
    v23 = 0;
    v24 = v21;
    for (;;) {
        v25 = ((struct class_146472550 *)(*(ptr_u *)(((char *)(v22)) + (v23 << 3))));
        if (v25->f0x1c_32 == 1) {
            ((struct class_146472550 *)(v25))->vf4();
            v24 = *(uint16_u *)&g_14ab5ced0;
            v22 = *(ptr_u *)&g_14ab5cec8;
        }
        v23 = v23 + 1;
        if (v23 >= v24) break;
    }
    return;
}
