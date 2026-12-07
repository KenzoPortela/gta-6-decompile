#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/network/network_1406d6e40.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75890.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/stats/stats_1413cac80.h"
#include "americas/src/sub_story/game/weapons/weapons_1415107b0.h"
#include "americas/src/sub_story/game/control/control_1419783b0.h"
#include "americas/src/sub_story/game/physics/physics_143bb63a0.h"
#include "americas/src/sub_story/game/physics/physics_143bb64c0.h"
#include "americas/src/sub_story/game/physics/physics_143bb6520.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/task/ai_145da9a80.h"

void sub_141832f20(struct s_141832f20_0 *a1, struct s_141832f20_1 *a2, void *a3, struct s_141832f20_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v5, v6, v11, v12, v21, v22;
    struct s_141833250_1 *v2;
    struct s_141832f20_32 *v3;
    struct s_141832f20_33 *v4;
    uint64_t v7, v8, v13, v14, v17, v24;
    void *v9, *v20;
    struct s_141832f20_34 *v10;
    int32_t v15, v16, v18;
    uint16_t v19;
    uint8_t v23;
    struct s_141832f20_35 *v25;
    struct s_141832f20_36 *v26;
    uint8_t local_64[36];

    if (__builtin_expect(!!(((a4 == NULL) | (a2 == NULL) | !(a1->f0x70_f32 > 0.0f)) != 0), 1)) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_141833250_1 *)a6;
    *(ptr_u *)&local_64[28] = a3;
    v3 = (struct s_141832f20_32 *)sub_145049640(v1);
    v4 = (struct s_141832f20_33 *)a2->f0x20_64;
    *(uint32_u *)&local_64[8] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        *(uint64_u *)&local_64[12] = 0;
        v5 = v1;
        v6 = 0xffffffff;
    } else {
        v7 = sub_1418331e0(v4->f0x1c8_32);
        *(uint64_u *)&local_64[12] = v7;
        if (v7 == 0) {
            *(uint64_u *)&local_64[12] = 0;
            v5 = v1;
            v6 = 0xffffffff;
        } else {
            v8 = sub_141833250(a2, v2);
            v5 = a2->f0x9c_32;
            *(uint32_u *)&local_64[8] = 0;
            v6 = v8;
        }
    }
    v9 = (void *)a5;
    v10 = (struct s_141832f20_34 *)sub_144fab120(v5);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v10->f0xf0_32 == 2);
    } else {
        v11 = 0;
    }
    v12 = v3->f0x4dc_32;
    v13 = *(uint64_u *)v9;
    *(uint32_u *)&local_64[4] = v11;
    v14 = *(uint64_u *)&local_64[12];
    *(uint32_u *)&local_64[24] = v6;
    v15 = (int32_t)(v12 << 29) >> 29;
    if (__builtin_expect(!!((uint8_t)sub_1418334d0(a1, a2, (uint32_t)v15, a4, ((uint64_t)(v2)), v13, v14, v6, (uint8_t)v11) == 0), 0)) {
        return;
    }
    *(uint32_u *)local_64 = 1;
    sub_141833180(v3, v3->f0x4e0_32 + 1);
    if (__builtin_expect(!!((uint8_t)sub_141833310(a1, local_64, ((void *)(a4->f0x110_64)), a4->f0x118_16, *(uint64_u *)v9, ((uint64_t)(a2))) != 0), 0)) {
        v16 = *(uint32_u *)local_64;
        if ((int32_t)(v3->f0x4dc_32 << 29) >> 29 >= v16) {
            v17 = (uint32_t)v16;
            sub_141833380(v3, v17, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_64[28])));
            return;
        }
    }
    if (*(uint8_t *)&local_64[8] != 0) {
        v18 = *(uint32_u *)local_64;
        v17 = (uint32_t)(v15 < v18 ? v15 : v18);
        sub_141833380(v3, v17, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_64[28])));
        return;
    }
    *(uint32_u *)local_64 = 0;
    v19 = a4->f0x118_16;
    v20 = (void *)a4->f0x110_64;
    v21 = v3->f0x4e0_32;
    v22 = (uint32_t)sub_140540ca0(v20, v19, a1->f0x78_32);
    if (v22 == -1 || v22 >= v19) {
        v23 = *(uint32_u *)&local_64[4];
        v24 = 0;
    } else {
        v23 = *(uint32_u *)&local_64[4];
        v25 = ((struct s_141832f20_35 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)v22 << 3))));
        if (v25 == NULL) {
            v24 = 0;
        } else {
            v26 = (struct s_141832f20_36 *)v25->f0x28_64;
            if (!(v26 == NULL)) {
                v24 = v26->f0x20_32;
            } else {
                v24 = 0;
            }
        }
    }
    sub_141833900(((struct s_1400682f0_33 *)(*(uint64_u *)&local_64[12])), local_64, a4->f0x20_32, v24, *(uint32_u *)&local_64[24], v21, v23);
    v18 = *(uint32_u *)local_64;
    v17 = (uint32_t)(v15 < v18 ? v15 : v18);
    sub_141833380(v3, v17, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_64[28])));
    return;
}

void sub_141833180(struct s_141833180_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 < 10 ? a2 : 10;
    if (a1->f0x4e0_32 != v1) {
        sub_1418331c0(((struct s_1418331c0_0 *)(a1)));
    }
    a1->f0x4e0_32 = v1;
    return;
}

uint64_t sub_1418331c0(struct s_1418331c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 16)(v1, a1);
}

uint64_t sub_1418331e0(int32_t a1)
{
    struct s_1418331e0_32 *v1;
    uint16_t v2;
    struct s_1418331e0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    int32_t v8;

    v1 = ((struct s_1418331e0_32 *)(*(ptr_u *)&g_14929b300));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1418331e0_33 *)v1->f0x30_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_1418331e0_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == (uint32_t)a1) {
        return v5->f0x8_64;
    }
    return 0;
}

int32_t sub_141833250(struct s_141833250_0 *a1, struct s_141833250_1 *a2)
{
    struct s_141833250_32 *v1;
    uint32_t v2, v3, v5;
    struct s_141833250_33 *v4;
    uint8_t v6, v7;

    if (a1->f0x20_64 != 0) {
        v1 = (struct s_141833250_32 *)sub_140c63a70(a1);
        if (v1 != NULL && v1->f0x0_8 == 1) {
            if ((uint8_t)sub_140c63a50(((struct s_140c63a50_0 *)(v1))) != 0) {
                v2 = a2->f0x50_32;
                if (__builtin_expect(!!(v2 != 0), 0)) {
                    v3 = (uint32_t)sub_141833870(v2);
                    if (v3 != -1) {
                        v4 = ((struct s_140096f50_193 *)(*(ptr_u *)(((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + *(uint64_u *)&g_14a9b1a90) + 24)));
                        if (v4 != NULL) {
                            v5 = v4->f0x80_32;
                            if (v5 != -1) {
                                return v5;
                            }
                        }
                    }
                }
            }
        }
    }
    v6 = a2->f0x9_8;
    if (__builtin_expect(!!((v6 & 8) != 0), 0)) {
        return 5;
    }
    if ((v6 & 0x40) != 0) {
        return 4;
    }
    if ((v6 & 0x10) != 0) {
        return 3;
    }
    if ((v6 & 0xa0) != 0) {
        return 2;
    }
    v7 = a2->f0xa_8;
    return -(uint32_t)(((v7 & 0xe) == 0) & ~v7) | 1;
}

int8_t sub_141833310(struct s_141833820_0 *a1, void *a2, void *a3, uint16_t a4, uint8_t a5, uint64_t a6)
{
    struct s_14088b860_0 *v1;
    int32_t v2, v4;
    struct s_141833310_32 *v3;

    v1 = (struct s_14088b860_0 *)a6;
    if ((a5 & 2) != 0) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!(a4 == 0), 0)) {
            return 0;
        }
        v3 = ((struct s_141833310_32 *)(*(ptr_u *)a3));
        if (v3 == NULL) {
            return 0;
        }
        v4 = *(uint32_u *)(v3->f0x10_64 + 28);
        if (v4 - 7 < 2) {
            v2 = 0;
        } else {
            if (v4 != 17) {
                return 0;
            }
            if ((uint8_t)sub_141833820(a1, v1) == 0) {
                return 0;
            }
            v2 = 0;
        }
    }
    *(uint32_u *)a2 = v2;
    return 1;
}

void sub_141833380(struct s_141833380_0 *a1, uint32_t a2, struct s_144ef3fe0_0 *a3)
{
    uint32_t v1, v2, v4;
    struct class_1462b03e0 *v3;
    uint8_t local_f0[200];

    v1 = a1->f0x4dc_32;
    if ((uint32_t)((int32_t)(v1 << 29) >> 29) == a2) {
        v2 = v1;
    } else {
        sub_1418331c0(((struct s_1418331c0_0 *)(a1)));
        v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v4 = a1->f0x4dc_32;
        if (v3 == NULL) {
            v2 = v4;
        } else {
            ((struct class_146227c40 *)((struct class_146227c40 *)local_f0))->ctor(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), a3, (uint32_t)((int32_t)(v4 << 29) >> 29), a2);
            v3->vt->vf1(v3, local_f0, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
            v2 = a1->f0x4dc_32;
        }
    }
    a1->f0x4dc_32 = (v2 & 0xfffffff8) | (a2 & 7);
    return;
}

struct class_146227c40 *class_146227c40::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x10_32 = 633;
    this->vt = ((struct class_146227c40_vtbl *)((void *)&g_146227c40));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
    }
    this->f0xc0_32 = a4;
    this->f0xc4_32 = v1;
    return this;
}

int8_t sub_1418334d0(struct s_1418334d0_0 *a1, struct s_1418334d0_1 *a2, uint64_t a3, struct s_1418334d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    struct s_1418334d0_33 *v1;
    int64_t v2, v5, v8, v24, v25, v26, v28, v31;
    uint32_t v3, v6, v7, v9, v13, v15, v18, v21, v33;
    struct s_1418334d0_32 *v4;
    struct s_1418334d0_43 *v10;
    float v11;
    struct s_1418334d0_34 *v12;
    struct s_141833af0_0 *v14;
    struct s_1418334d0_39 *v16;
    uint8_t v17;
    void *v19;
    int16_t v20, v32;
    struct s_1418334d0_40 *v22;
    struct s_1418334d0_41 *v23;
    struct class_14651c7e0 *v27;
    struct s_1418334d0_36 *v29;
    struct s_1418334d0_38 *v30;
    uint32_t local_6c;
    uint8_t local_68[12];
    uint128_t local_58;

    v1 = (struct s_1418334d0_33 *)a5;
    v2 = a6;
    if (__builtin_expect(!!((v1->f0x8_8 & 4) != 0), 0)) {
        v3 = a2->f0x9c_32;
        a3 = (uint32_t)a3;
        v4 = (struct s_1418334d0_32 *)sub_144d9f7c0(v3);
        if (v4 != NULL) {
            if ((uint8_t)sub_144eada70(v4->f0x14_32, v4->f0x40_8, 4) != 0) {
                v5 = sub_145049640(v3) + 20;
                *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
            }
        }
    }
    if ((((int32_t)a3 < 1) | (uint8_t)((uint32_t)(v2 >> 40) & 1)) != 0) {
        return 0;
    }
    v6 = a1->f0x7c_32;
    sub_140019da0(v6, local_68);
    if (*(uint32_u *)local_68 == 0xa7c6fe59) {
        return 0;
    }
    sub_140019da0(v6, &local_6c);
    if (__builtin_expect(!!((uint8_t)sub_140c75890(local_6c) != 0), 1)) {
        return 0;
    }
    sub_140019da0(v6, local_68);
    if (__builtin_expect(!!(*(uint32_u *)local_68 == 0x4c9ef866), 0)) {
        v7 = a2->f0x9c_32;
        v8 = sub_145049640(v7) + 20;
        v9 = *(uint32_u *)v8;
        if (((uint8_t)v9 & 2) != 0) {
            *(uint32_u *)v8 = v9 & 0xfffffffd;
            return 0;
        }
        v10 = (struct s_1418334d0_43 *)sub_144e63d10(v7);
        if (v10 == NULL) {
            return 0;
        }
        v11 = v10->f0xb58_f32;
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, local_68);
        if (50.0f > v11 - *(float_u *)&local_68[8]) {
            return 0;
        }
    }
    if (a4->f0x118_16 != 0) {
        v12 = ((struct s_1418334d0_34 *)(*(ptr_u *)a4->f0x110_64));
        if (v12 != NULL) {
            v13 = *(uint32_u *)(v12->f0x10_64 + 28);
            if (v13 == 17 || v13 == 9) {
                if ((uint8_t)sub_144e23920(a2->f0x9c_32) != 0) {
                    if ((uint8_t)sub_141833820(a1, a2) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v14 = (struct s_141833af0_0 *)a7;
    v15 = a8;
    if (__builtin_expect(!!(((v15 == -1) | (v14 == NULL)) == 0), 1)) {
        v16 = (struct s_1418334d0_39 *)sub_144db7b80(a2->f0x9c_32);
        if (v16 != NULL) {
            v17 = a9;
            v18 = (uint32_t)v16->f0x4d8_16 + 1;
            if ((uint8_t)sub_141833af0(v14, a4->f0x20_32, v15, v18, v17) != 0) {
                return 0;
            }
            v19 = (void *)a4->f0x110_64;
            v20 = a4->f0x118_16;
            v21 = (uint32_t)sub_140540ca0(v19, v20, a1->f0x78_32);
            if (v21 != -1 && v21 < v20) {
                v22 = ((struct s_1418334d0_40 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v21 << 3))));
                if (v22 != NULL) {
                    v23 = (struct s_1418334d0_41 *)v22->f0x28_64;
                    if (v23 != NULL) {
                        if ((uint8_t)sub_141833af0(v14, v23->f0x20_32, v15, v18, v17) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v24 = v1->f0x48_64;
    v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
    if (*(uint16_u *)(v25 + 8) != (uint16_t)(v24 >> 16)) {
        v26 = 0;
        v27 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v28 = v27->vt->vf13(v27, v26, 0xf1211e46);
        return (uint8_t)v28 ^ 1;
    }
    v29 = ((struct s_1418334d0_36 *)(*(ptr_u *)v25));
    if (v29 == NULL) {
        v26 = 0;
        v27 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v28 = v27->vt->vf13(v27, v26, 0xf1211e46);
        return (uint8_t)v28 ^ 1;
    }
    v30 = ((struct s_1418334d0_38 *)(*(ptr_u *)(v29->f0x8_64 + 32)));
    if (v30 == NULL) {
        v26 = 0;
        v27 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v28 = v27->vt->vf13(v27, v26, 0xf1211e46);
        return (uint8_t)v28 ^ 1;
    }
    v31 = v24 >> 32;
    if ((uint16_t)(v24 >> 32) != 0xfffe && v30->f0x10_8 == 6) {
        v32 = (uint16_t)sub_1403dc2f0(v29, v31);
        if (v32 == 0xffff || v32 >= v30->f0x9a_16) {
            v26 = 0;
            v27 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v28 = v27->vt->vf13(v27, v26, 0xf1211e46);
            return (uint8_t)v28 ^ 1;
        }
        v30 = ((struct s_1418334d0_38 *)(*(ptr_u *)(v30->f0x70_64 + ((uint64_t)v32 << 3))));
        if (v30 == NULL) {
            v26 = 0;
            v27 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v28 = v27->vt->vf13(v27, v26, 0xf1211e46);
            return (uint8_t)v28 ^ 1;
        }
    }
    v33 = v24 >> 48;
    VCALL(v30, 9)(v30, v33 != 0xffff ? v33 : 0,   &v26);
    v27 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    v28 = v27->vt->vf13(v27, v26, 0xf1211e46);
    return (uint8_t)v28 ^ 1;
}

int8_t sub_141833820(struct s_141833820_0 *a1, struct s_14088b860_0 *a2)
{
    uint128_t v1;
    float v2;

    ((void (*)(FD_ANYARGS))sub_14088b860)(a2,   &v1);
    v2 = a1->f0x70_f32;
    return ((v2 > 37.5f) | (uint8_t)(v_fcmp_olt32x4(0, v1) & v_fcmp_olt32x4(0x3ec00000, (uint128_t)as_u32(v2 / as_f32((uint32_t)v1))))) & 1;
}

int32_t sub_141833870(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_14a9b1a88;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14a9b1a90;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) == a1) {
                    return v12 | (v6 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}

void sub_141833900(struct s_141833900_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t v1, v9, v17;
    uint32_t v2, v12, v16, v21, v24;
    uint16_t v3, v7, v15, v23;
    void *v4, *v25;
    struct s_143bb63a0_0 *v5;
    uint8_t v6, v8, v11, v18, v20;
    struct s_143bb63a0_0 *v10;
    int32_t v13, v14, v22;
    struct s_143bb63a0_0 *v19;
    uint32_t local_48;
    uint32_t local_44;

    if ((a3 | a4) == 0) {
        return;
    }
    v1 = a3;
    v2 = a5;
    if (v2 != -1) {
        if (v2 != 0) {
            v3 = a1->f0x10_16;
            v4 = (void *)a1->f0x8_64;
            v5 = (struct s_143bb63a0_0 *)sub_143bb64c0(v4, v3, v2);
            v6 = v5 != NULL;
            if (v5 == NULL) {
                v7 = v3;
                v8 = 0;
            } else {
                v9 = sub_143bb63a0(v5, a2, a3, a4, a6, a7);
                if ((uint8_t)v9 != 0 && *(int32_u *)a2 > 2) {
                    return;
                }
                v4 = (void *)a1->f0x8_64;
                v7 = a1->f0x10_16;
                v8 = v9;
            }
            v10 = (struct s_143bb63a0_0 *)sub_143bb64c0(v4, v7, 0);
            if (v10 != NULL) {
                v11 = a7;
                v12 = a6;
                local_44 = 0;
                if ((uint8_t)sub_143bb63a0(v10, &local_44, a3, a4, v12, v11) == 0) {
                    return;
                }
                v13 = local_44;
                v14 = *(uint32_u *)a2;
                *(uint32_u *)a2 = v8 == 0 ? v13 : (v13 > v14 ? v13 : v14);
                return;
            }
        } else {
            v15 = a1->f0x10_16;
            if (v15 == 0) goto L_b21;
            v16 = 0;
            v17 = v15;
            v18 = 0;
            v6 = 0;
            do {
                v19 = (struct s_143bb63a0_0 *)sub_143bb6520(a1->f0x8_64, v17, v16);
                if (v19 == NULL) goto continue_b10;
                v20 = a7;
                v21 = a6;
                local_48 = 0;
                if ((uint8_t)sub_143bb63a0(v19, &local_48, a3, a4, v21, v20) != 0) {
                    v22 = local_48;
                    if (__builtin_expect(!!(((v22 <= *(int32_u *)a2) & v18) != 1), 0)) {
                        *(uint32_u *)a2 = v22;
                        if (v22 <= 2) {
                            v18 = 1;
                            v6 = 1;
                            goto continue_b10;
                        }
                        return;
                    }
                }
                v6 = 1;
            continue_b10:
                v23 = a1->f0x10_16;
                v24 = v16 + 1;
                v16 = v24;
                v17 = v23;
            } while (v16 < v23);
        }
        if ((v6 & 1) != 0) {
            return;
        }
    }
L_b21:
    v25 = ((char *)((void *)a1)) + 24;
    if ((uint8_t)sub_1415107b0(((struct s_1415107b0_0 *)(v25))) != 0) {
        sub_143bb63a0(((struct s_1415107b0_0 *)(v25)), a2, a3, a4, a6, a7);
    }
    return;
}

int32_t sub_141833af0(struct s_141833af0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v10;
    int64_t v3;
    struct s_141833af0_32 *v4;
    struct s_141978420_0 *v5;
    uint16_t v6, v7;
    struct s_141833af0_34 *v8;
    struct s_141978420_0 *v9;
    struct s_141833af0_33 *v11;
    struct s_141978420_0 *v12;

    v1 = a5;
    if (a2 == 0) {
        return 0;
    }
    v2 = (rbx & 0xffffffffffffff00) | v1;
    v3 = a3;
    v4 = (struct s_141833af0_32 *)sub_143bb64c0(((void *)(a1->f0x8_64)), a1->f0x10_16, 0);
    if (v4 != NULL) {
        v5 = (struct s_141978420_0 *)sub_1413cac80(((void *)(v4->f0x8_64)), v4->f0x10_16, a2);
        if (v5 != NULL) {
            if ((uint8_t)sub_145da9a80(v5, a4, v2) != 0) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v6 = a1->f0x10_16;
        if (v6 == 0) {
            return 0;
        }
        v7 = v6;
        v3 = 0;
        for (;;) {
            v8 = (struct s_141833af0_34 *)sub_143bb6520(a1->f0x8_64, v7, (uint32_t)v3);
            if (v8 == NULL) goto continue_b14;
            v9 = (struct s_141978420_0 *)sub_1413cac80(((void *)(v8->f0x8_64)), v8->f0x10_16, a2);
            if (v9 == NULL) goto continue_b14;
            if ((uint8_t)sub_145da9a80(v9, a4, v2) != 0) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
            v7 = a1->f0x10_16;
        continue_b14:
            v10 = (uint32_t)v3 + 1;
            if (v10 >= v7) {
                return 0;
            }
            v3 = v10;
        }
    }
    v11 = (struct s_141833af0_33 *)sub_143bb64c0(((void *)(a1->f0x8_64)), a1->f0x10_16, a3);
    if (v11 != NULL) {
        v12 = (struct s_141978420_0 *)sub_1413cac80(((void *)(v11->f0x8_64)), v11->f0x10_16, a2);
        if (v12 != NULL) {
            if ((uint8_t)sub_145da9a80(v12, a4, v2) != 0) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
