#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445ed850.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

uint64_t sub_1445ed850(struct s_1445ed850_0 *a1)
{
    uint64_t rdx;
    struct s_1445ed850_32 *v1;
    uint64_t v2, v3, v4, v8, v12, v13, v14, v18, v22, v23, v24, v25, v29, v33;
    void *v5, *v6, *v9, *v15, *v16, *v19, *v30;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v10;
    struct s_1445ed850_33 *v11;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v20;
    struct s_1445ed850_34 *v21;
    struct s_1445ed850_35 *v26;
    uint32_t v27, v32;
    struct class_14663bde0 *v28;
    struct s_1445ed850_36 *v31;
    struct class_14663bde0 *v34;

    v1 = (struct s_1445ed850_32 *)a1->f0x90_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = 32;
        v4 = 0;
        do {
            v5 = (void *)(a1->f0x90_64 + v3);
            v6 = v5 - 16;
            if (*(uint64_u *)v6 != -2) {
                sub_140bd82d0(v5);
                *(uint64_u *)v6 = 0xfffffffffffffffe;
            }
            v4 = v4 + 1;
            v3 = v3 + 32;
        } while (v4 <= v2);
        v7 = *(ptr_u *)&g_14abcc310;
        v7->vt->vf12__purecall(v7, a1->f0x90_64);
        a1->f0x90_64 = 0;
        rdx = __clobbered_rdx;
    }
    v8 = a1->f0xa8_64;
    if (v8 != 0) {
        v9 = (void *)(a1->f0xa0_64 + (v8 << 3) - 8);
        do {
            sub_140bd82d0(v9);
            v9 = v9 - 8;
            v8 = v8 - 1;
        } while (v8 != 0);
        if (a1->f0xb0_64 < 2) {
            rdx = __clobbered_rdx;
        } else {
            rdx = a1->f0xa0_64;
            if (rdx != 0) {
                v10 = *(ptr_u *)&g_14abcc310;
                v10->vt->vf12__purecall(v10, rdx);
                a1->f0xa0_64 = 0;
                rdx = __clobbered_rdx;
            }
            a1->f0xb0_64 = 0;
        }
    }
    a1->f0xa8_64 = 0;
    v11 = (struct s_1445ed850_33 *)a1->f0x58_64;
    if (v11 != NULL) {
        v12 = v11->f0x8_64;
        v13 = 32;
        v14 = 0;
        do {
            v15 = (void *)(a1->f0x58_64 + v13);
            v16 = v15 - 16;
            if (*(uint64_u *)v16 != -2) {
                sub_140d04a30(v15);
                *(uint64_u *)v16 = 0xfffffffffffffffe;
            }
            v14 = v14 + 1;
            v13 = v13 + 32;
        } while (v14 <= v12);
        v17 = *(ptr_u *)&g_14abcc310;
        v17->vt->vf12__purecall(v17, a1->f0x58_64);
        a1->f0x58_64 = 0;
        rdx = __clobbered_rdx;
    }
    v18 = a1->f0x70_64;
    if (v18 != 0) {
        v19 = (void *)(a1->f0x68_64 + (v18 << 3) - 8);
        do {
            sub_140d04a30(v19);
            v19 = v19 - 8;
            v18 = v18 - 1;
        } while (v18 != 0);
        if (a1->f0x78_64 < 2) {
            rdx = __clobbered_rdx;
        } else {
            rdx = a1->f0x68_64;
            if (rdx != 0) {
                v20 = *(ptr_u *)&g_14abcc310;
                v20->vt->vf12__purecall(v20, rdx);
                a1->f0x68_64 = 0;
                rdx = __clobbered_rdx;
            }
            a1->f0x78_64 = 0;
        }
    }
    a1->f0x70_64 = 0;
    v21 = (struct s_1445ed850_34 *)a1->f0x20_64;
    if (v21 != NULL) {
        v22 = v21->f0x8_64;
        v23 = 16;
        v24 = 0;
        do {
            v25 = a1->f0x20_64 + v23;
            if (*(uint64_u *)v25 == -2) goto continue_b32;
            v26 = *(ptr_u *)(v25 + 16);
            v27 = v26->f0x18_32;
            v26->f0x18_32 = v27 - 1;
            if (v27 == 1) {
                sub_140d0a190(v26, rdx);
                rdx = __clobbered_rdx;
            }
            *(uint64_u *)v25 = 0xfffffffffffffffe;
        continue_b32:
            v24 = v24 + 1;
            v23 = v23 + 32;
        } while (v24 <= v22);
        v28 = *(ptr_u *)&g_14abcc310;
        v21 = (struct s_1445ed850_34 *)v28->vt->vf12__purecall(v28, a1->f0x20_64);
        a1->f0x20_64 = 0;
        rdx = __clobbered_rdx;
    }
    v29 = a1->f0x38_64;
    if (v29 == 0) {
        a1->f0x38_64 = 0;
        return (uint64_t)v21;
    }
    v30 = (void *)a1->f0x30_64;
    do {
        v31 = *(ptr_u *)(v30 + (v29 << 3) - 8);
        v32 = v31->f0x18_32;
        v31->f0x18_32 = v32 - 1;
        if (v32 == 1) {
            v21 = (struct s_1445ed850_34 *)sub_140d0a190(v31, rdx);
            rdx = __clobbered_rdx;
        }
        v29 = v29 - 1;
    } while (v29 != 0);
    if (a1->f0x40_64 >= 2) {
        v33 = a1->f0x30_64;
        if (v33 != 0) {
            v34 = *(ptr_u *)&g_14abcc310;
            v21 = (struct s_1445ed850_34 *)v34->vt->vf12__purecall(v34, v33);
            a1->f0x30_64 = 0;
        }
        a1->f0x40_64 = 0;
    }
    a1->f0x38_64 = 0;
    return (uint64_t)v21;
}
