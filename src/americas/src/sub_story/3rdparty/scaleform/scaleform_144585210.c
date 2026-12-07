#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144585210.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

void sub_144585210(struct s_144585210_0 *a1)
{
    void *v1, *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v13, *v16, *v19, *v20;
    struct class_14656a460 *v2, *v5, *v8, *v11, *v14, *v21;
    struct s_144585210_32 *v15, *v17, *v18;

    v1 = (void *)a1->f0x10_64;
    while (v1 != a1) {
        v2 = (struct class_14656a460 *)a1->f0x0_64;
        v2->vt->vf8__purecall(v2, v1, 0, 0);
        v1 = (void *)a1->f0x10_64;
    }
    v3 = (void *)a1 + 24;
    for (;;) {
        v4 = (void *)a1->f0x28_64;
        if (v4 == v3) break;
        v5 = (struct class_14656a460 *)a1->f0x0_64;
        v5->vt->vf8__purecall(v5, v4, 0, 0);
    }
    v6 = (void *)a1 + 48;
    for (;;) {
        v7 = (void *)a1->f0x40_64;
        if (v7 == v6) break;
        v8 = (struct class_14656a460 *)a1->f0x0_64;
        v8->vt->vf8__purecall(v8, v7, 0, 0);
    }
    v9 = (void *)a1 + 72;
    for (;;) {
        v10 = (void *)a1->f0x58_64;
        if (v10 == v9) break;
        v11 = (struct class_14656a460 *)a1->f0x0_64;
        v11->vt->vf8__purecall(v11, v10, 0, 0);
    }
    v12 = (void *)a1 + 96;
    for (;;) {
        v13 = (void *)a1->f0x70_64;
        if (v13 == v12) break;
        v14 = (struct class_14656a460 *)a1->f0x0_64;
        v14->vt->vf8__purecall(v14, v13, 0, 0);
    }
    v15 = (struct s_144585210_32 *)a1->f0x88_64;
    v16 = (void *)a1 + 120;
    v17 = (struct s_144585210_32 *)v16;
    v18 = v15;
    while (v15 != v17) {
        v19 = (void *)v18->f0x18_64;
        if (v19 == NULL) goto continue_b19;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 3))(v19, 0)   == 0) goto continue_b19;
        v20 = (void *)v18->f0x18_64;
        if (v20 != NULL) {
            VCALL(v20, 4)(v20, 0);
        }
    continue_b19:
        v21 = (struct class_14656a460 *)a1->f0x0_64;
        v21->vt->vf8__purecall(v21, v18, 0, 0);
        v17 = (struct s_144585210_32 *)a1->f0x88_64;
        v15 = (struct s_144585210_32 *)v16;
        v18 = v17;
    }
    return;
}
