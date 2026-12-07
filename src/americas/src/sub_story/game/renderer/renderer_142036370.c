#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142036370.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"

void sub_142036370(void)
{
    uint16_t v1, v4, v6, v9, v11, v14, v16, v19;
    void *v2, *v7, *v12, *v17;
    uint64_t v3, v8, v13, v18;
    struct s_142036370_34 *v5;
    struct s_142036370_35 *v10;
    struct s_142036370_33 *v15;
    struct s_142036370_32 *v20;

    v1 = *(uint16_u *)&g_14ab5ce90;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14ab5ce88;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(v2 + (v3 << 3));
            if (v5->f0x1c_32 == 4) {
                VCALL(v5, 6)(v5, v2);
                v4 = *(uint16_u *)&g_14ab5ce90;
                v2 = *(ptr_u *)&g_14ab5ce88;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    v6 = *(uint16_u *)&g_14ab5cea0;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = *(ptr_u *)&g_14ab5ce98;
        v8 = 0;
        v9 = v6;
        for (;;) {
            v10 = *(ptr_u *)(v7 + (v8 << 3));
            if (__builtin_expect(!!(v10->f0x1c_32 == 4), 0)) {
                VCALL(v10, 6)(v10, v7);
                v9 = *(uint16_u *)&g_14ab5cea0;
                v7 = *(ptr_u *)&g_14ab5ce98;
            }
            v8 = v8 + 1;
            if (v8 >= v9) break;
        }
    }
    v11 = *(uint16_u *)&g_14ab5ceb0;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = *(ptr_u *)&g_14ab5cea8;
        v13 = 0;
        v14 = v11;
        for (;;) {
            v15 = *(ptr_u *)(v12 + (v13 << 3));
            if (v15->f0x1c_32 == 4) {
                VCALL(v15, 6)(v15, v12);
                v14 = *(uint16_u *)&g_14ab5ceb0;
                v12 = *(ptr_u *)&g_14ab5cea8;
            }
            v13 = v13 + 1;
            if (v13 >= v14) break;
        }
    }
    v16 = *(uint16_u *)&g_14ab5cec0;
    if (v16 == 0) {
        return;
    }
    v17 = *(ptr_u *)&g_14ab5ceb8;
    v18 = 0;
    v19 = v16;
    do {
        v20 = *(ptr_u *)(v17 + (v18 << 3));
        if (v20->f0x1c_32 == 4) {
            VCALL(v20, 6)(v20, v17);
            v19 = *(uint16_u *)&g_14ab5cec0;
            v17 = *(ptr_u *)&g_14ab5ceb8;
        }
        v18 = v18 + 1;
    } while (v18 < v19);
    return;
}
