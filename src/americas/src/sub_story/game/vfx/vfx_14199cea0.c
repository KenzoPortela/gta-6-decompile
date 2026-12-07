#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14199cea0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/vfx/vfx_142510200.h"

void sub_14199cea0(struct s_14199cea0_0 *a1, void *a2, uint8_t a3)
{
    int64_t v1;
    struct s_14199cea0_32 *v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16;

    if (a3 == 0) {
        if ((int32_t)a1->f0xa8_32 >= 1) {
            v1 = 0;
            do {
                v2 = *(ptr_u *)((void *)a1 + (v1 << 3) + 8);
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)   == 11) {
                    sub_14250ba20(v2);
                }
                v1 = v1 + 1;
            } while (v1 < (int32_t)a1->f0xa8_32);
        }
        sub_142510200(a1);
    }
    v3 = (void *)a1->f0x8_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        a1->f0x8_64 = 0;
    }
    v4 = (void *)a1->f0x10_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        a1->f0x10_64 = 0;
    }
    v5 = (void *)a1->f0x18_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        a1->f0x18_64 = 0;
    }
    v6 = (void *)a1->f0x20_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
        a1->f0x20_64 = 0;
    }
    v7 = (void *)a1->f0x28_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
        a1->f0x28_64 = 0;
    }
    v8 = (void *)a1->f0x30_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1);
        a1->f0x30_64 = 0;
    }
    v9 = (void *)a1->f0x38_64;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
        a1->f0x38_64 = 0;
    }
    v10 = (void *)a1->f0x40_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
        a1->f0x40_64 = 0;
    }
    v11 = (void *)a1->f0x48_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
        a1->f0x48_64 = 0;
    }
    v12 = (void *)a1->f0x50_64;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1);
        a1->f0x50_64 = 0;
    }
    v13 = (void *)a1->f0x58_64;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1);
        a1->f0x58_64 = 0;
    }
    v14 = (void *)a1->f0x60_64;
    if (v14 != NULL) {
        VCALL(v14, 0)(v14, 1);
        a1->f0x60_64 = 0;
    }
    v15 = (void *)a1->f0x68_64;
    if (v15 != NULL) {
        VCALL(v15, 0)(v15, 1);
        a1->f0x68_64 = 0;
    }
    v16 = (void *)a1->f0x70_64;
    if (v16 != NULL) {
        VCALL(v16, 0)(v16, 1);
        a1->f0x70_64 = 0;
    }
    return;
}
