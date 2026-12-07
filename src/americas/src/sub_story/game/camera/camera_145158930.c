#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145158930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140283b70.h"
#include "americas/src/sub_story/game/network/network_140283bc0.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/peds/peds_14038e820.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78d0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431ac390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431ac3d0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453de9f0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145158930(void)
{
    struct s_145158930_32 *v1;
    void *v2;
    struct s_145158980_0 *v3;

    v1 = *(ptr_u *)&g_147f0a490;
    if (v1->f0x5164_32 == 0) {
        return;
    }
    v2 = (void *)v1 + 0x5168;
    do {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_145158980(v3);
            v1 = *(ptr_u *)&g_147f0a490;
        }
        v2 = v2 + 8;
    } while ((uint64_t)v2 != (uint64_t)v1 + ((uint64_t)v1->f0x5164_32 << 3) + 0x5168);
    return;
}

void sub_145158980(struct s_145158980_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    a1->f0x135_16 = 0;
    v1 = *(uint64_u *)(a1->f0x0_64 + 104);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1463cbb20__vf13), 0)) {
        if (v1 != (uint64_t)sub_145955790) {
            ((fn_t)v1)(a1);
        }
    } else {
        class_1463cbb20__vf13((struct class_1463cbb20 *)a1);
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 112);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1463cbb20__vf14), 0)) {
        if (v2 != (uint64_t)sub_145955790) {
            ((fn_t)v2)(a1);
        }
    } else {
        class_1463cbb20__vf14((struct class_1463cbb20 *)a1);
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 120);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_145158b70), 0)) {
        ((fn_t)v3)(a1);
    } else {
        sub_145158b70(a1);
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 128);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_145158c20), 0)) {
        ((fn_t)v4)(a1); return;
    }
    sub_145158c20(a1); return;
}

void class_1463cbb20__vf14(struct class_1463cbb20 *self)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_145158a40_32 *v3;
    struct s_145158a40_33 *v6;

    v1 = self->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
        v6 = (struct s_145158a40_33 *)sub_145158ae0(self->f0x3f0_32, self->f0x4e8_64);
        if (v6 != NULL) {
            sub_145158cf0(v6->f0x9c_32, self); return;
        }
    }
    return;
}

uint64_t sub_145158ae0(uint32_t a1, struct s_145158d40_0 *a2)
{
    uint32_t v1, v3, v5;
    struct s_145158ae0_32 *v2;
    void *v4;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            v4 = (void *)v2->f0x0_64;
            v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((a2 == NULL) | (v4 == NULL) | ((((a1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v3) ^ v3)) != 0)) == 0) {
                return sub_145158d40(a2, *(uint32_u *)(v4 + v1 * v2->f0x8_32 + 156));
            }
        }
    }
    return 0;
}

void sub_145158b70(struct s_145158b70_0 *a1)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2;
    struct s_145158b70_32 *v3;
    void *v6;
    struct s_145158b70_33 *v8;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = *(uint32_u *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 156);
        if ((uint8_t)sub_144dd11b0(v7) != 0) {
            v8 = (struct s_145158b70_33 *)sub_144de6230(v7);
            if (v8 != NULL) {
                sub_145158cf0(v8->f0x9c_32, a1); return;
            }
        }
    }
    return;
}

void sub_145158c20(struct s_145158c20_0 *a1)
{
    uint64_t v1, v4;
    struct s_145158c20_32 *v2;
    uint32_t v3, v6, v7;
    struct s_145158c20_33 *v5;
    void *v8;

    v1 = *(uint64_u *)(a1->f0x0_64 + 176);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1463cbb20__vf22), 0)) {
        if (v1 != (uint64_t)sub_1405c79a0) {
            v2 = (struct s_145158c20_32 *)((fn_t)v1)(a1, sub_1405c79a0);
        } else {
            v2 = (struct s_145158c20_32 *)((void * (*)(FD_ANYARGS))sub_1405c79a0)(a1, 160);
        }
    } else {
        v2 = (void *)a1 + 320;
    }
    v3 = v2->f0x40_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 == 0x1ffff), 1)) {
        return;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
        v7 = v5->f0x30_32;
        if ((v6 & v7) == v7) {
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL) {
                sub_145158cf0(*(uint32_u *)(v8 + (uint32_t)v4 * v5->f0x8_32 + 156), a1); return;
            }
        }
    }
    return;
}

void sub_145158cf0(uint32_t a1, struct s_140283c10_1 *a2)
{
    struct s_145158cf0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_140283c10_0 *v6;

    v1 = (struct s_145158cf0_32 *)sub_14522c450(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL) {
            sub_140283c10(v6, a2);
        }
        v5 = v5 + 8;
        if (v4 == v5) break;
    }
    return;
}

uint64_t sub_145158d40(struct s_145158d40_0 *a1, uint32_t a2)
{
    struct s_145158d40_32 *v1;
    uint64_t v2;
    struct s_144d9e2f0_0 *v3;
    uint32_t local_28;
    uint8_t local_24[4];

    v1 = (struct s_145158d40_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        v2 = sub_145158de0(v1->f0x8b8_64);
        if (v2 != 0) {
            return v2;
        }
    }
    if (__builtin_expect(!!(a1->f0x138_64 != 0), 0)) {
        v3 = (struct s_144d9e2f0_0 *)sub_1453de9f0(a2, local_24);
        if (v3 != NULL) {
            if ((uint8_t)sub_1431ac3d0(v3, 0x17af88e6) != 0) {
                sub_1431ac390(v3, &local_28);
                v2 = ((fn_t)a1->f0x138_64)(((uint64_t)a1 + 247) & 0xfffffffffffffff0, local_28);
                return v2;
            }
        }
    }
    return 0;
}

uint64_t sub_145158de0(void *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return *(uint64_u *)a1;
    }
    return 0;
}

void class_1463cbb20__vf13(struct class_1463cbb20 *self)
{
    uint32_t v1, v4, v5, v27, v29, v30, v31;
    uint64_t v2, v6, v8, v11, v17, v20, v21, v22, v23, v24, v32, v33;
    struct s_145158df0_32 *v3;
    void *v7, *v9, *v18, *v34;
    uint128_t v10;
    int32_t v12, v14, v15, v16, v25, v26;
    struct s_145158df0_33 *v13;
    struct s_145158df0_34 *v19;
    struct s_145158df0_35 *v28;
    uint8_t v35, v36, v37, v38, v39, v40, v41;
    struct s_14038e320_0 *v42;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[32];
    uint8_t local_b0[44];
    uint8_t local_80[32];
    uint8_t local_60[32];

    if (self->f0x780_64 == 0) {
        return;
    }
    v1 = self->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) != v1 >> 22), 1)) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return;
    }
    v6 = sub_145159170(self->f0x490_64);
    local_d8 = v6;
    if (v6 == 0) {
        return;
    }
    local_e8 = (uint64_t)self;
    v7 = (void *)self->f0x780_64;
    v8 = VCALL(v7, 26)(v7);
    v9 = (void *)self->f0x780_64;
    v10 = VCALL(v9, 11)(v9);
    *(uint64_u *)local_b0 = v8;
    *(uint64_u *)&local_b0[8] = 0xffffffff;
    *(uint64_u *)&local_b0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_b0[24] = 0;
    *(uint32_u *)&local_b0[32] = v10;
    *(uint32_u *)&local_b0[36] = v10;
    *(uint32_u *)&local_b0[40] = 0x687ad00d;
    sub_144dd6e40(local_b0);
    v11 = self->f0x4a0_64;
    v12 = *(uint32_u *)&local_b0[8];
    local_e0 = v11;
    if (v12 >= *(int32_u *)&local_b0[16]) {
        v13 = *(ptr_u *)local_b0;
        v14 = v13->f0x1c_32 & 0x7fffffff;
        if (v12 < v14) {
            v15 = v12;
            v16 = v14;
            do {
                v17 = v13->f0x20_64;
                if (v17 == 1 || v17 == 0xffffffffffffffe0 - (uint64_t)v13) break;
                v18 = (void *)v13 + 32 + v17 + (uint64_t)(uint32_t)((int32_t)(v15 + *(uint32_u *)&local_b0[12]) % v16) * 80;
                sub_140008c80(v18, local_80);
                v19 = *(ptr_u *)&local_80[8];
                if (v19 == NULL) goto continue_b20;
                v20 = v19->f0x8_64;
                v21 = v20 == 1 ? 0 : v20 + (uint64_t)v19 + 8;
                v22 = (uint64_t)v19->f0x4_32 & 0x7fffffff;
                if (v22 == 0) goto continue_b20;
                v23 = v22 << 2;
                v24 = 0;
                while (*(uint32_u *)(v21 + v24) != 0xde7ecd51) {
                    v24 = v24 + 4;
                    if (v23 == v24) goto continue_b20;
                }
                *(ptr_u *)local_d0 = &local_e8;
                *(ptr_u *)&local_d0[8] = (void *)sub_1407a9d80;
                *(ptr_u *)&local_d0[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
                sub_140283bc0(v18, v11, v6, local_d0);
                self->f0x135_8 = 1;
            continue_b20:
                sub_14549f490(local_b0);
                v13 = *(ptr_u *)local_b0;
                v25 = *(uint32_u *)&local_b0[8];
                v26 = v13->f0x1c_32 & 0x7fffffff;
                v15 = v25;
                v16 = v26;
            } while (((v15 >= *(int32_u *)&local_b0[16]) & (v15 < v16)) != 0);
        }
    }
    v27 = self->f0x18_32;
    v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
    v29 = v27 & 0x1ffff;
    v30 = v28->f0x30_32;
    v31 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
    v32 = sub_144d9fa40(*(uint32_u *)(((((v27 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v29 * v28->f0x8_32 + v28->f0x0_64 : 0) + 156));
    if (v32 == 0) {
        return;
    }
    v33 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v34 = (void *)(v32 + v33);
    v35 = *(uint8_t *)(v34 + 24);
    if (__builtin_expect(!!(v35 == 30), 0)) {
        v36 = *(uint8_t *)(v34 + 25);
        if (v36 != 30) {
            v37 = v36;
        } else {
            v38 = *(uint8_t *)(v34 + 26);
            if (v38 != 30) {
                v37 = v38;
            } else {
                v39 = *(uint8_t *)(v34 + 27);
                if (v39 != 30) {
                    v37 = v39;
                } else {
                    v40 = *(uint8_t *)(v34 + 28);
                    if (v40 != 30) {
                        v37 = v40;
                    } else {
                        v41 = *(uint8_t *)(v34 + 29);
                        if (v41 == 30) {
                            return;
                        }
                        v37 = v41;
                    }
                }
            }
        }
    } else {
        v37 = v35;
    }
    v42 = *(ptr_u *)(v32 + ((uint64_t)v37 << 3) + 160);
    if (v42 != NULL) {
        *(ptr_u *)local_80 = &local_e0;
        *(ptr_u *)&local_80[8] = &local_d8;
        *(ptr_u *)&local_80[16] = &local_e8;
        *(ptr_u *)&local_80[24] = self;
        *(ptr_u *)local_60 = local_80;
        *(ptr_u *)&local_60[8] = (void *)sub_14038e820;
        *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_14038e320(v42, 0x687ad00d, local_60);
    }
    return;
}

uint64_t sub_145159170(struct s_145159170_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return sub_140283b70(a1->f0x2cc8_64, a1->f0x2cd0_64);
    }
    return 0;
}
