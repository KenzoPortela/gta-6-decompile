#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145848700.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff560.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d3d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d410.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d420.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145857b90.h"

struct class_14663e450 *class_14663e450::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_14663f5b0 *)((struct class_14663f5b0 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_14663f5b0::ctor()
{
    struct s_145848730_32 *v1;
    uint64_t v2, v3, v5, v9, v14, v19, v24, v29, v34;
    void *v4, *v8, *v13, *v18, *v23, *v28, *v33, *v39;
    struct class_14663bde0 *v6;
    struct s_145189ef0_0 *v7;
    struct s_145189ef0_0 *v10;
    struct class_14663bde0 *v11;
    struct s_145189ef0_0 *v12;
    struct s_145189ef0_0 *v15;
    struct class_14663bde0 *v16;
    struct s_145189ef0_0 *v17;
    struct s_145189ef0_0 *v20;
    struct class_14663bde0 *v21;
    struct s_145189ef0_0 *v22;
    struct s_145189ef0_0 *v25;
    struct class_14663bde0 *v26;
    struct s_145189ef0_0 *v27;
    struct s_145189ef0_0 *v30;
    struct class_14663bde0 *v31;
    struct s_145189ef0_0 *v32;
    struct s_145189ef0_0 *v35;
    struct class_14663bde0 *v36;
    struct s_145189ef0_0 *v37;
    uint32_t v38;
    struct s_145848730_33 *v40;
    struct s_14503e5c0_0 *v41;

    this->vt = ((struct class_14663f5b0_vtbl *)((void *)&g_14663e450));
    this->f0x28_64 = (uint64_t)&g_14663e650;
    this->f0x40_64 = (uint64_t)&g_14663e670;
    this->f0x48_64 = (uint64_t)&g_14663e690;
    v1 = (struct s_145848730_32 *)this->f0x918_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        this->f0x918_64 = 0;
    }
    v7 = (struct s_145189ef0_0 *)this->f0x848_64;
    if (v7 != NULL) {
        sub_145189ef0(v7);
    }
    v8 = (void *)this->f0x830_64;
    v9 = this->f0x838_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        do {
            v10 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
            if (v10 != NULL) {
                sub_145189ef0(v10);
            }
            v9 = v9 - 1;
        } while (v9 != 0);
        v8 = (void *)this->f0x830_64;
    }
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11->vt->vf12__purecall(v11, v8);
    v12 = (struct s_145189ef0_0 *)this->f0x768_64;
    if (v12 != NULL) {
        sub_145189ef0(v12);
    }
    v13 = (void *)this->f0x750_64;
    v14 = this->f0x758_64;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        do {
            v15 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3) - 8)));
            if (v15 != NULL) {
                sub_145189ef0(v15);
            }
            v14 = v14 - 1;
        } while (v14 != 0);
        v13 = (void *)this->f0x750_64;
    }
    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v16->vt->vf12__purecall(v16, v13);
    v17 = (struct s_145189ef0_0 *)this->f0x688_64;
    if (v17 != NULL) {
        sub_145189ef0(v17);
    }
    v18 = (void *)this->f0x670_64;
    v19 = this->f0x678_64;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        do {
            v20 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3) - 8)));
            if (v20 != NULL) {
                sub_145189ef0(v20);
            }
            v19 = v19 - 1;
        } while (v19 != 0);
        v18 = (void *)this->f0x670_64;
    }
    v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v21->vt->vf12__purecall(v21, v18);
    v22 = (struct s_145189ef0_0 *)this->f0x5a8_64;
    if (v22 != NULL) {
        sub_145189ef0(v22);
    }
    v23 = (void *)this->f0x590_64;
    v24 = this->f0x598_64;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        do {
            v25 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v23)) + (v24 << 3) - 8)));
            if (v25 != NULL) {
                sub_145189ef0(v25);
            }
            v24 = v24 - 1;
        } while (v24 != 0);
        v23 = (void *)this->f0x590_64;
    }
    v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v26->vt->vf12__purecall(v26, v23);
    v27 = (struct s_145189ef0_0 *)this->f0x4c8_64;
    if (v27 != NULL) {
        sub_145189ef0(v27);
    }
    v28 = (void *)this->f0x4b0_64;
    v29 = this->f0x4b8_64;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        do {
            v30 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v28)) + (v29 << 3) - 8)));
            if (v30 != NULL) {
                sub_145189ef0(v30);
            }
            v29 = v29 - 1;
        } while (v29 != 0);
        v28 = (void *)this->f0x4b0_64;
    }
    v31 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v31->vt->vf12__purecall(v31, v28);
    v32 = (struct s_145189ef0_0 *)this->f0x3e8_64;
    if (__builtin_expect(!!(v32 != NULL), 0)) {
        sub_145189ef0(v32);
    }
    v33 = (void *)this->f0x3d0_64;
    v34 = this->f0x3d8_64;
    if (__builtin_expect(!!(v34 != 0), 0)) {
        do {
            v35 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v33)) + (v34 << 3) - 8)));
            if (v35 != NULL) {
                sub_145189ef0(v35);
            }
            v34 = v34 - 1;
        } while (v34 != 0);
        v33 = (void *)this->f0x3d0_64;
    }
    v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v36->vt->vf12__purecall(v36, v33);
    sub_141b1d3d0(((char *)((void *)this)) + 416);
    v37 = (struct s_145189ef0_0 *)this->f0x198_64;
    if (v37 != NULL) {
        sub_145189ef0(v37);
    }
    sub_145857b90(((char *)((void *)this)) + 400);
    sub_145848bf0(((struct s_145848bf0_0 *)(((char *)((void *)this)) + 200)));
    v38 = this->f0x98_32;
    if (__builtin_expect(!!((v38 & 0x1e) > 9), 0)) {
        if ((v38 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 152)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 152)));
        }
    }
    v39 = (void *)this->f0x88_64;
    if (__builtin_expect(!!(v39 != NULL), 0)) {
        if (this->f0x90_8 == 1) {
            this->f0x90_8 = 0;
            VCALL(v39, 0)(v39, 1);
        }
        this->f0x88_64 = 0;
    }
    this->f0x90_8 = 0;
    sub_1408ff560(((struct s_14044e720_0 *)(*(uint64_u *)(this->f0x80_64 + 32))), 0, 1);
    v40 = (struct s_145848730_33 *)this->f0x80_64;
    if (v40 != NULL) {
        sub_14503e5c0(v40);
    }
    sub_145848b30(((struct s_140086830_43 *)(((char *)((void *)this)) + 112)));
    sub_145848b30(((struct s_140086830_43 *)(((char *)((void *)this)) + 96)));
    sub_145848b90(((struct s_140086830_43 *)(((char *)((void *)this)) + 80)), 0);
    this->vt = ((struct class_14663f5b0_vtbl *)((void *)&g_14663f5b0));
    v41 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v41 != NULL) {
        sub_14503e5c0(v41);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_145848b30(struct s_145848b30_0 *a1)
{
    void *v1;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v3;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (a1->f0x8_8 == 1) {
            a1->f0x8_8 = 0;
            v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v2->vt->vf12__purecall(v2, *(uint64_u *)v1);
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3->vt->vf12__purecall(v3, v1);
        }
        a1->f0x0_64 = 0;
    }
    a1->f0x8_8 = 0;
    return;
}

void sub_145848b90(struct s_145848b90_0 *a1, void *a2)
{
    void *v1;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v3;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        a1->f0x8_8 = a2 != NULL;
        return;
    }
    if (v1 != NULL) {
        if (a1->f0x8_8 == 1) {
            a1->f0x8_8 = 0;
            v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v2->vt->vf12__purecall(v2, *(uint64_u *)v1);
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3->vt->vf12__purecall(v3, v1);
        }
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = a2 != NULL;
    return;
}

void sub_145848bf0(struct s_145848bf0_0 *a1)
{
    struct s_145848bf0_32 *v1, *v2;
    struct s_14503e5c0_0 *v3;
    uint32_t v4;
    struct s_145189ef0_0 *v5;
    struct class_14663bde0 *v6;

    sub_145848c80(a1);
    v1 = (struct s_145848bf0_32 *)a1->f0xb0_64;
    while (v1 != NULL) {
        v2 = v1;
        v1 = (struct s_145848bf0_32 *)v2->f0x0_64;
        v3 = (struct s_14503e5c0_0 *)v2->f0x60_64;
        if (v3 != NULL) {
            sub_14503e5c0(v3);
        }
        v4 = v2->f0x38_32;
        if ((v4 & 0x1e) > 9) {
            if ((v4 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)v2)) + 56)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)v2)) + 56)));
            }
        }
        sub_140ea94a0(((char *)((void *)v2)) + 24);
        v5 = (struct s_145189ef0_0 *)v2->f0x10_64;
        if (v5 != NULL) {
            sub_145189ef0(v5);
        }
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v2);
    }
    return;
}

void sub_145848c80(void *a1)
{
    uint8_t local_40[40];

    sub_141b1d420(((struct s_141b1d420_0 *)(local_40)), 0, a1);
    do {
    } while (sub_1402bf270(((struct s_1402bf270_0 *)(local_40))) != 0);
    sub_141b1d410(((struct s_1402bf370_0 *)(*(uint64_u *)&local_40[8])), ((struct s_1402bf270_16 *)(*(uint64_u *)&local_40[32])));
    sub_141b1d420(((struct s_141b1d420_0 *)(local_40)), 1, a1);
    do {
    } while (sub_1402bf270(((struct s_1402bf270_0 *)(local_40))) != 0);
    sub_141b1d410(((struct s_1402bf370_0 *)(*(uint64_u *)&local_40[8])), ((struct s_1402bf270_16 *)(*(uint64_u *)&local_40[32])));
    sub_141b1d420(((struct s_141b1d420_0 *)(local_40)), 2, a1);
    do {
    } while (sub_1402bf270(((struct s_1402bf270_0 *)(local_40))) != 0);
    sub_141b1d410(((struct s_1402bf370_0 *)(*(uint64_u *)&local_40[8])), ((struct s_1402bf270_16 *)(*(uint64_u *)&local_40[32])));
    sub_141b1d420(((struct s_141b1d420_0 *)(local_40)), 3, a1);
    do {
    } while (sub_1402bf270(((struct s_1402bf270_0 *)(local_40))) != 0);
    sub_141b1d410(((struct s_1402bf370_0 *)(*(uint64_u *)&local_40[8])), ((struct s_1402bf270_16 *)(*(uint64_u *)&local_40[32])));
    sub_141b1d420(((struct s_141b1d420_0 *)(local_40)), 4, a1);
    do {
    } while (sub_1402bf270(((struct s_1402bf270_0 *)(local_40))) != 0);
    sub_141b1d410(((struct s_1402bf370_0 *)(*(uint64_u *)&local_40[8])), ((struct s_1402bf270_16 *)(*(uint64_u *)&local_40[32])));
    sub_141b1d420(((struct s_141b1d420_0 *)(local_40)), 5, a1);
    do {
    } while (sub_1402bf270(((struct s_1402bf270_0 *)(local_40))) != 0);
    sub_141b1d410(((struct s_1402bf370_0 *)(*(uint64_u *)&local_40[8])), ((struct s_1402bf270_16 *)(*(uint64_u *)&local_40[32])));
    sub_141b1d420(((struct s_141b1d420_0 *)(local_40)), 6, a1);
    do {
    } while (sub_1402bf270(((struct s_1402bf270_0 *)(local_40))) != 0);
    sub_141b1d410(((struct s_1402bf370_0 *)(*(uint64_u *)&local_40[8])), ((struct s_1402bf270_16 *)(*(uint64_u *)&local_40[32])));
    return;
}
