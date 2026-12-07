#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a1060.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/camera/camera_1452a14f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a1500.h"

int8_t sub_1452a1060(struct s_1452a1060_0 *a1, uint32_t a2)
{
    struct s_1452a1060_32 *v1;
    uint32_t v2, v4, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39;
    uint64_t v3, v6;
    void *v5, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34, *v36,
        *v38, *v40;

    if (__builtin_expect(!!((int32_t)a2 > 700), 1)) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1492c7410;
    v2 = a1->f0xd0_32;
    v3 = a2 >> 5;
    v4 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v5 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v2);
        if (v5 != NULL) {
            v6 = sub_1452a14f0(v5);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v7 = a1->f0xd4_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v7);
        if (v8 != NULL) {
            v6 = sub_1452a14f0(v8);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v9 = a1->f0xd8_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v9);
        if (v10 != NULL) {
            v6 = sub_1452a14f0(v10);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v11 = a1->f0xdc_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v11);
        if (v12 != NULL) {
            v6 = sub_1452a14f0(v12);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v13 = a1->f0xe0_32;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v13);
        if (v14 != NULL) {
            v6 = sub_1452a14f0(v14);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v15 = a1->f0xe4_32;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v15);
        if (v16 != NULL) {
            v6 = sub_1452a14f0(v16);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v17 = a1->f0xe8_32;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v17);
        if (v18 != NULL) {
            v6 = sub_1452a14f0(v18);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v19 = a1->f0xec_32;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v20 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v19);
        if (v20 != NULL) {
            v6 = sub_1452a14f0(v20);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v21 = a1->f0xf0_32;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v21);
        if (v22 != NULL) {
            v6 = sub_1452a14f0(v22);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v23 = a1->f0xf4_32;
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v24 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v23);
        if (v24 != NULL) {
            v6 = sub_1452a14f0(v24);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v25 = a1->f0xf8_32;
    if (__builtin_expect(!!(v25 != 0), 0)) {
        v26 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v25);
        if (v26 != NULL) {
            v6 = sub_1452a14f0(v26);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v27 = a1->f0xfc_32;
    if (__builtin_expect(!!(v27 != 0), 0)) {
        v28 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v27);
        if (v28 != NULL) {
            v6 = sub_1452a14f0(v28);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v29 = a1->f0x100_32;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        v30 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v29);
        if (v30 != NULL) {
            v6 = sub_1452a14f0(v30);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v31 = a1->f0x104_32;
    if (__builtin_expect(!!(v31 != 0), 0)) {
        v32 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v31);
        if (v32 != NULL) {
            v6 = sub_1452a14f0(v32);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v33 = a1->f0x108_32;
    if (__builtin_expect(!!(v33 != 0), 0)) {
        v34 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v33);
        if (v34 != NULL) {
            v6 = sub_1452a14f0(v34);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v35 = a1->f0x10c_32;
    if (__builtin_expect(!!(v35 != 0), 0)) {
        v36 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v35);
        if (v36 != NULL) {
            v6 = sub_1452a14f0(v36);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v37 = a1->f0x110_32;
    if (v37 != 0) {
        v38 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v37);
        if (v38 != NULL) {
            v6 = sub_1452a14f0(v38);
            if (__builtin_expect(!!((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0), 0)) {
                return 1;
            }
        }
    }
    v39 = a1->f0x114_32;
    if (v39 != 0) {
        v40 = (void *)sub_1452a1500(v1->f0x28_64, v1->f0x30_16, v39);
        if (v40 != NULL) {
            v6 = sub_1452a14f0(v40);
            if ((*(uint32_u *)(v6 + (v3 << 2)) & v4) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
