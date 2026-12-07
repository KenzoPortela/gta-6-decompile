#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b09a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b09f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/audio/audio_14076f860.h"
#include "americas/src/sub_story/game/renderer/renderer_1407bb7b0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/control/control_1417f6620.h"
#include "americas/src/sub_story/game/renderer/renderer_142533450.h"
#include "americas/src/sub_story/game/camera/camera_142539120.h"
#include "americas/src/sub_story/game/streaming/streaming_14254fd00.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3a9e0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fa5a0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/peds/peds_1456a4c70.h"

int32_t sub_144f39a00(uint64_t a1, void *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(sub_145310cd0(a1))) + 156);
    return sub_144f39a40(a2, ((struct s_1400016d0_33 *)(sub_144de6230(v1))), 0);
}

int32_t sub_144f39a40(void *a1, struct s_144f39bb0_1 *a2, uint8_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + 1872;
    if (a3 == 0) {
        return sub_144f39a60(((struct s_140050480_35 *)(v1)), a2);
    }
    return sub_14254fd00(((struct s_140050480_35 *)(v1)), a2);
}

int32_t sub_144f39a60(struct s_144f39a60_0 *a1, struct s_144f39bb0_1 *a2)
{
    if (a1->f0x14_32 == 0) {
        return sub_144f39a70(((struct s_140090e10_34 *)(a1)), a2);
    }
    return 0;
}

int8_t sub_144f39a70(struct s_144f39a70_0 *a1, struct s_144f39bb0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18;
    struct s_144f39a70_32 *v6;
    uint64_t v7, v11;

    v1 = a1->f0x10_32;
    if ((-v1 & v1) == 0) {
        return v1 != 0;
    }
    v2 = a1->f0x4_32;
    v3 = v2 != 0 ? v2 - 1 : 31;
    v4 = v3 >> 5;
    v5 = ctz32(v1);
    do {
        v6 = ((struct class_1461fb430 *)(*(ptr_u *)(a1->f0x8_64 + ((uint64_t)v5 << 3))));
        v7 = *(uint64_u *)(v6->f0x0_64 + 40);
        if (__builtin_expect(!!(v7 == (uint64_t)class_1461fb7d0__vf5), 1)) {
            class_1461fb7d0__vf5((struct class_1461fb7d0 *)v6, a2, 0);
        } else if (v7 != (uint64_t)class_1461fb430__vf5) {
            if (v7 != (uint64_t)class_1461fb5e0__vf5) {
                ((fn_t)v7)(v6, a2, 0);
            } else {
                ((void (*)(FD_ANYARGS))class_1461fb5e0__vf5)((struct class_1461fb5e0 *)v6, a2, 0);
            }
        } else {
            class_1461fb430__vf5((struct class_1461fb430 *)v6);
        }
        v8 = v5 + 1;
        v9 = v8 >> 5;
        if (v9 > v4) {
            return v1 != 0;
        }
        v10 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v9 << 2) + 16);
        if (v10 == 0) {
            v11 = v9;
        } else {
            v12 = v8 & 0x1f;
            if (v12 == 0) {
                v13 = v10;
                v14 = v9;
                goto L_b12;
            }
            v15 = shl32(lshr32(v10, (uint8_t)v12), (uint8_t)v12);
            if (v15 != 0) {
                v13 = v15;
                v14 = v9;
                goto L_b12;
            }
            v11 = v9;
        }
        do {
            if (__builtin_expect(!!(v4 == v11), 0)) {
                return v1 != 0;
            }
            v16 = *(uint32_u *)(((char *)((void *)a1)) + (v11 << 2) + 20);
            v11 = v11 + 1;
        } while (v16 == 0);
        v13 = v16;
        v14 = v11;
    L_b12:
        v17 = (v14 << 5) - clz32(-v13 & v13);
        v18 = v17 + 31;
        if (__builtin_expect(!!(v18 > v3), 1)) {
            return v1 != 0;
        }
        v5 = v18;
    } while (v17 != -32);
    return v1 != 0;
}

void class_1461fb430__vf5(struct class_1461fb430 *self)
{
    struct s_142539120_1 *v1;
    uint32_t v2;

    v1 = (struct s_142539120_1 *)self->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = self->f0x28_32;
    if (__builtin_expect(!!(v2 == 1), 1)) {
        sub_144f39cc0(self, v1); return;
    }
    if (v2 == 3) {
        sub_142539120(self, v1); return;
    }
    return;
}

void class_1461fb5e0__vf5(struct class_1461fb5e0 *self, struct s_144f39bb0_1 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_144f39bb0_1 *v2;
    uint64_t v3;

    v1 = self->f0x2c_8;
    if (a2 == NULL) {
        v2 = NULL;
    } else {
        v2 = a2->f0x30_8 == 3 ? a2 : NULL;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f39c60(((struct s_1400b0a80_32 *)(self->f0x20_64)), v1) != 0), 0)) {
        sub_1400b1030(self, 0);
        self->f0x2c_8 = self->f0x2c_8 & 0xfd;
        v3 = 0;
    } else if ((v1 & 8) != 0) {
        v3 = (rbx & 0xffffffffffffff00) | 1;
    } else if (v2 == NULL) {
        v3 = (rbx & 0xffffffffffffff00) | (v1 >> 2);
    } else {
        v3 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1400b0c90(self, v2) == 0);
    }
    if (__builtin_expect(!!((self->f0x2c_8 & 0x20) != 0), 0)) {
        sub_1400b1120(self);
    }
    sub_1400b0a80(self, (uint32_t)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1)), v2);
    sub_144f3a3f0(self);
    if (__builtin_expect(!!((self->f0x2c_8 & 0x40) != 0), 0)) {
        sub_1400b1780(self);
        self->f0x2c_8 = self->f0x2c_8 & 0xbf;
    }
    return;
}

int32_t sub_144f39c60(struct s_1456a4c70_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_144f39c60_32 *v2;
    struct s_144f39c60_33 *v3;
    uint128_t v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a2 & 1) == 0), 1)) {
        return v1;
    }
    if ((a2 & 2) == 0) {
        return 0;
    }
    v2 = (struct s_144f39c60_32 *)sub_1456a4c70(a1);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144dd11b0(v2->f0x9c_32) != 0), 0)) {
        return 0;
    }
    v3 = (struct s_144f39c60_33 *)v2->f0x38_64;
    if (v3 != NULL) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v3->f0x20_64,   &v4);
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v4), 0.0f)), 1)) {
            return v1;
        }
        if (f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
            return v1;
        }
    }
    return 0;
}

void sub_144f39cc0(struct class_1461fb430 *a1, struct s_144f39cc0_1 *a2)
{
    struct s_144f39cc0_32 *v1;
    uint32_t v2, v3, v4, v11, v17, v21, v26;
    struct s_144f39cc0_34 *v5;
    uint8_t v6, v15;
    void *v7, *v14, *v18, *v22, *v27;
    struct s_144f39cc0_37 *v8;
    struct s_144f39cc0_38 *v9;
    struct s_144f39cc0_39 *v10;
    int32_t v12, v16, v25;
    struct s_144f39cc0_40 *v13;
    uint64_t v19, v20, v23, v24, v28, v29;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_144f39cc0_32 *)sub_145050850(a2->f0x754_32, ((void *)(a2->f0x758_64)), 0x2efdde96);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_144f39fa0(v1->f0x8c_32, ((void *)(v1->f0x90_64)));
    }
    if ((a2->f0x11cb_8 & 2) == 0) {
        v3 = 0;
    } else {
        v4 = a2->f0x338_32;
        v3 = *(uint32_u *)((v4 < a2->f0x330_16 ? (uint64_t)v4 * 20 + a2->f0x328_64 : 0) + 12);
    }
    v5 = (struct s_144f39cc0_34 *)a2->f0x780_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_1450aae20(v5->f0xc4_32) != 0) {
        v6 = 0;
    } else if (*(uint32_u *)(v5->f0x28_64 + 4) != 1) {
        v6 = 0;
    } else {
        v6 = 1;
    }
    v7 = *(ptr_u *)(a1->f0x20_64 + 840);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        local_50 = 0;
        v8 = NULL;
    } else {
        v8 = (struct s_144f39cc0_37 *)VCALL(v7, 11)(v7);
        local_50 = (uint64_t)v8;
    }
    v9 = (struct s_144f39cc0_38 *)a2->f0x340_64;
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        local_58 = 0;
        v10 = NULL;
    } else {
        v10 = (struct s_144f39cc0_39 *)sub_144f39fd0(v9->f0x9c_32);
        local_58 = (uint64_t)v10;
    }
    v11 = a1->f0x34_32;
    if (v11 == 0) {
        return;
    }
    v12 = v3 - v2;
    v13 = (struct s_144f39cc0_40 *)a1->f0x38_64;
    v14 = ((char *)((void *)v13)) + (uint64_t)v11 * 24;
    v15 = (v8 != NULL) & (v10 != NULL);
    if (__builtin_expect(!!(v6 != 0), 1)) {
        v16 = 0;
        for (;;) {
            v17 = v13->f0xc_32;
            if (v17 != 0) {
                v18 = (void *)v13->f0x10_64;
                v19 = (uint64_t)v17 << 2;
                v20 = 0;
                do {
                    sub_1400b09a0(((struct class_1462e6510 *)(a2->f0x340_64)), *(uint32_u *)(((char *)(v18)) + v20), 0.0f);
                    v20 = v20 + 4;
                } while (v19 != v20);
            }
            if (v15 == 0) goto continue_b20;
            if ((uint8_t)sub_144f3a020(v8->f0x9c_32, 1) == 0) {
                sub_144f39f60(((struct s_1402abb50_0 *)(v10->f0x1fe8_64)), v13->f0x4_32, v12 > v16);
            }
        continue_b20:
            v13 = ((struct s_1403b6c20_1 *)(((char *)((void *)v13)) + 24));
            if (v13 == v14) {
                return;
            }
            v16 = v16 + 1;
        }
    }
    if (__builtin_expect(!!(v15 == 0), 0)) {
        do {
            v21 = v13->f0xc_32;
            if (v21 == 0) goto continue_b36;
            v22 = (void *)v13->f0x10_64;
            v23 = (uint64_t)v21 << 2;
            v24 = 0;
            do {
                sub_1400b09f0(((struct class_1462e6510 *)(a2->f0x340_64)), *(uint32_u *)(((char *)(v22)) + v24));
                v24 = v24 + 4;
            } while (v23 != v24);
        continue_b36:
            v13 = ((struct s_1403b6c20_1 *)(((char *)((void *)v13)) + 24));
        } while (v13 != v14);
    } else {
        v25 = 0;
        do {
            v26 = v13->f0xc_32;
            if (v26 != 0) {
                v27 = (void *)v13->f0x10_64;
                v28 = (uint64_t)v26 << 2;
                v29 = 0;
                do {
                    sub_1400b09f0(((struct class_1462e6510 *)(a2->f0x340_64)), *(uint32_u *)(((char *)(v27)) + v29));
                    v29 = v29 + 4;
                } while (v28 != v29);
            }
            if ((uint8_t)sub_144f3a020(v8->f0x9c_32, 1) == 0) {
                sub_144f39f60(((struct s_1402abb50_0 *)(v10->f0x1fe8_64)), v13->f0x4_32, v12 > v25);
            }
            v13 = ((struct s_1403b6c20_1 *)(((char *)((void *)v13)) + 24));
            v25 = v25 + 1;
        } while (v13 != v14);
    }
    return;
}

void sub_144f39f60(struct s_144f39f60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;

    if ((int32_t)a2 >= 0 && a1 != NULL && (int32_t)a1->f0x14_32 > (int32_t)a2) {
        v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        if (a3 != 0) {
            v2 = a1->f0x30_64 + ((uint64_t)(a2 >> 5) << 2);
            v3 = atomic_and32(v2, ~v1);
            return;
        }
        v4 = a1->f0x30_64 + ((uint64_t)(a2 >> 5) << 2);
        v5 = atomic_or32(v4, v1);
    }
    return;
}

int32_t sub_144f39fa0(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a1 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = v1 + 1;
            v2 = v2 + (*(uint8_t *)(((char *)(a2)) + v1) == 1);
            if (a1 == v3) {
                return v2;
            }
            v1 = v3;
        }
    }
    return 0;
}

void *sub_144f39fd0(uint32_t a1)
{
    uint16_t v1;
    struct s_144f39fd0_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 29) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140d4a3a0_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x1d8_64 + v2->f0x1d0_64);
        }
    }
    return NULL;
}

int8_t sub_144f3a020(uint32_t a1, uint8_t a2)
{
    void *v1;
    uint8_t v2, v4;
    struct s_144f3a020_32 *v3;
    struct s_144f3a020_33 *v5;
    uint32_t v6;
    uint64_t v7;

    v1 = (void *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144f3a020_32 *)sub_144f3a0a0(v1);
        v4 = 1;
        if (v3 == NULL) {
            v5 = (struct s_144f3a020_33 *)__clobbered_rcx;
            return (v4 ^ 1) & (uint8_t)(uint64_t)v5;
        }
        v5 = (struct s_144f3a020_33 *)v3->f0x28_64;
        if (v5 == NULL) {
            return (v4 ^ 1) & (uint8_t)(uint64_t)v5;
        }
        v6 = v5->f0x4_32;
        v5 = (struct s_144f3a020_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
        v4 = v6 != 8;
        if (v6 == 8) {
            return (v4 ^ 1) & (uint8_t)(uint64_t)v5;
        }
        if (a2 != 0) {
            v7 = sub_1450aae20(v3->f0xc4_32);
            v4 = 1;
            if ((uint8_t)v7 != 0) {
                v5 = (struct s_144f3a020_33 *)v3->f0x10_64;
                if (v5 != NULL) {
                    v4 = 0;
                    v5 = (struct s_144f3a020_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5->f0x4_32 == 8));
                }
            } else {
                v5 = (struct s_144f3a020_33 *)(uint64_t)(uint32_t)v7;
            }
        }
        v2 = (v4 ^ 1) & (uint8_t)(uint64_t)v5;
    }
    return v2;
}

uint64_t sub_144f3a0a0(void *a1)
{
    return ((uint64_t)(sub_144f3a0b0(a1, 0)));
}

void *sub_144f3a0b0(void *a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)sub_144f3a0f0(a1, 1, a2);
    if (v1 != NULL) {
        return v1;
    }
    return ((void *)(sub_144f3a0f0(a1, 0, a2)));
}

uint64_t sub_144f3a0f0(void *a1, int32_t a2, uint8_t a3)
{
    return ((uint64_t)(sub_144f3a100(a1, (uint32_t)a2, a3)));
}

void *sub_144f3a100(void *a1, int32_t a2, uint8_t a3)
{
    struct s_144f3a140_0 *v1;

    v1 = ((struct s_1400b1180_0 *)(*(ptr_u *)(((char *)(a1)) + ((int64_t)a2 << 3) + 5912)));
    if (v1 != NULL) {
        if (a3 != 0) {
            return (void *)v1;
        }
        if ((uint8_t)sub_144f3a140(v1) != 0) {
            return (void *)v1;
        }
    }
    return NULL;
}

int8_t sub_144f3a140(struct s_144f3a140_0 *a1)
{
    struct s_144f3a140_32 *v1;
    uint32_t v2, v5, v7, v9;
    struct s_144f3a140_33 *v3;
    uint8_t v4, v6, v8;
    uint64_t v10;

    v1 = (struct s_144f3a140_32 *)sub_144f3a220(a1->f0x0_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (sub_144f3a1d0(v2) == 0) {
        return 0;
    }
    if (sub_1450e1520(v2) == 0) {
        return 0;
    }
    v3 = (struct s_144f3a140_33 *)a1->f0x8_64;
    v4 = 1;
    v5 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(a1->f0x58_64 == 0);
    if (v3 == NULL) {
        v6 = 1;
    } else {
        v6 = v5;
    }
    v7 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(a1->f0x70_64 == 0);
    if (v6 == 0) {
        v4 = v7;
    }
    if (v4 != 0) {
        v8 = 1;
    } else {
        v8 = a1->f0x28_64 == 0;
    }
    if (v8 == 0) {
        v9 = v3->f0xc_32;
        v10 = sub_144f3a280(a1);
        return (v9 == 2) | (uint8_t)v10;
    }
    return 0;
}

void *sub_144f3a1d0(uint32_t a1)
{
    uint16_t v1;
    struct s_144f3a1d0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 75) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_144f3a1d0_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x4b8_64 + v2->f0x4b0_64);
        }
    }
    return NULL;
}

void *sub_144f3a220(uint32_t a1)
{
    struct s_144f3a220_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    bool v7, v8;

    if (__builtin_expect(!!(a1 == 0x1ffff), 0)) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = a1 & 0x1ffff;
    v2 = a1 & 0xfffe0000;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v1->f0x30_32;
    v6 = v4 & 0x7fe0000;
    v7 = v6 == v2;
    v8 = v5 == 0;
    if ((v5 == 0 && v6 == v2) || (v8 & v7) == 1) {
        return (void *)(v3 * v1->f0x8_32 + v1->f0x0_64);
    }
    return NULL;
}

int8_t sub_144f3a280(struct s_144f3a280_0 *a1)
{
    uint32_t v1, v4, v5, v6, v11, v13, v14, v15, v16, v17;
    uint64_t v2, v10;
    struct s_144f3a280_32 *v3;
    struct s_144f3a280_33 *v7;
    struct s_144f3a280_34 *v8;
    struct s_144f3a280_35 *v9;
    struct s_144f3a280_36 *v12;
    uint8_t v18, v19;
    void *v20;
    struct s_144f3a280_37 *v21;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = 0;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = 0;
            } else {
                v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
            }
        }
    }
    v7 = (struct s_144f3a280_33 *)sub_144f3a220(a1->f0x0_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_144f3a280_34 *)sub_1450e1520(v7->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_144f3a280_35 *)v8->f0x88_64;
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = 0;
    } else {
        v11 = v9->f0x18_32;
        if (v11 == 0x1ffff) {
            v10 = 0;
        } else {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v14 = v11 & 0x1ffff;
            v13 = v11 & 0xfffe0000;
            v15 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2));
            v16 = ~v15 & v12->f0x30_32;
            v17 = v15 & 0x7fe0000;
            v18 = v17 == v13;
            v19 = v16 == 0;
            if (__builtin_expect(!!(v16 != 0 || v17 != v13), 0)) {
                if ((v19 & v18) != 1) {
                    v10 = 0;
                    goto L_b12;
                }
            }
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) {
                v10 = 0;
            } else {
                v10 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v20)) + v14 * v12->f0x8_32 + 156))));
            }
        }
    }
L_b12:
    if (__builtin_expect(!!(v10 == v2), 0)) {
        if (v2 == 0) {
            return sub_1400b1180(a1);
        }
        return 1;
    }
    if ((uint8_t)sub_1450aae20(a1->f0xc4_32) == 0) {
        return 0;
    }
    v21 = (struct s_144f3a280_37 *)a1->f0x20_64;
    if (v21 == NULL) {
        return 0;
    }
    if (((v2 == 0) & (v10 != 0)) != 0 || (v21->f0xc_32 & 2) == 0) {
        return 0;
    }
    v10 = 0;
    if (v2 == 0) {
        return sub_1400b1180(a1);
    }
    return 1;
}

void sub_144f3a3f0(struct class_1461fb5e0 *a1)
{
    struct s_144f3a3f0_32 *v1;
    struct s_144f3a3f0_33 *v2;
    struct s_144f3a3f0_36 *v3;
    struct s_144f3a3f0_37 *v4;
    uint32_t v5, v7, v8, v12, v15, v16, v18;
    uint64_t v6, v10, v11, v13;
    void *v9;
    struct s_144f3a3f0_39 *v14;
    struct s_144f3a3f0_41 *v17;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[16];

    if (__builtin_expect(!!((a1->f0x2c_8 & 4) == 0), 1)) {
        return;
    }
    v1 = (struct s_144f3a3f0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144f3a3f0_33 *)v1->f0x340_64;
    if (v2 == NULL) {
        return;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_5();
    sub_14505b690(((struct class_1465eac40 *)(local_60)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    sub_1400b1370(a1, &local_6c, v1);
    sub_140198500(*(uint64_u *)(*(uint64_u *)&local_60[8] + 40), &local_68);
    v3 = (struct s_144f3a3f0_36 *)sub_1407bb7b0(local_68, local_6c);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144f3a3f0_37 *)sub_145162130(v2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v3->f0xc_32;
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = v4->f0x2c_32;
        if (v8 == 0) goto continue_b18;
        v9 = (void *)v4->f0x30_64;
        v10 = (uint64_t)v8 << 3;
        v11 = v6 << 3;
        v12 = *(uint32_u *)(*(uint64_u *)(v3->f0x10_64 + v11) + 160);
        v13 = 0;
        for (;;) {
            v14 = ((struct s_14006aa70_0 *)(*(ptr_u *)(((char *)(v9)) + v13)));
            if (*(uint32_u *)(v14->f0xe0_64 + 160) == v12) break;
            v13 = v13 + 8;
            if (v10 == v13) goto continue_b18;
        }
        v15 = v14->f0xf8_32;
        v16 = (v15 >> 11) & 1;
        v14->f0xf8_32 = v15 | 0x20;
        v17 = (struct s_144f3a3f0_41 *)sub_1407c11b0(v4, v14, (uint8_t)v16);
        if (v16 == 0) {
            sub_140666ae0(v17, ((struct s_14011d5f0_0 *)(*(uint64_u *)(v3->f0x10_64 + v11))));
            if ((uint8_t)sub_1451fa5a0(((struct s_1400b0a80_32 *)(a1->f0x20_64))) == 0) {
                v18 = v17->f0x98_32;
                v17->f0x98_32 = v18 | 0x10;
                if ((a1->f0x2c_8 & 0x10) != 0) {
                    v17->f0x98_32 = v18 | 0x2001d0;
                    v17->f0xf0_8 = v17->f0xf0_8 & 0xf7;
                }
            }
        }
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_60[8] + 32), &local_70);
        v17->f0x110_32 = local_70;
        v7 = v3->f0xc_32;
    continue_b18:
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}

uint64_t class_1461fb7d0__vf5(struct class_1461fb7d0 *self, struct s_144f3a5b0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v4, v5, v16, v29;
    struct s_144f3a5b0_33 *v2;
    uint8_t v6, v8, v11, v22, v23;
    struct s_144f3a5b0_34 *v7;
    uint32_t v9, v10, v14, v15, v17, v18, v19, v20, v21, v26, v31, v36, v44;
    struct s_144f3a5b0_35 *v12;
    struct s_144f3a5b0_36 *v13;
    void *v24;
    struct s_144f3a5b0_37 *v25;
    uint128_t v27, v33, v37;
    struct s_144f3a5b0_39 *v28;
    struct s_144f3a5b0_42 *v30;
    float v32, v34, v38, v39, v40, v41, v42, v43, v46;
    bool v35, v45;
    uint64_t local_a0;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_8c[12];
    uint8_t local_80[16];
    uint8_t local_5c;

    v1 = self->f0x20_64;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_80))->ctor_29();
    sub_14505b690(((struct class_1465eac40 *)(local_80)), ((void *)(*(uint64_u *)(self->f0x10_64 + 16))));
    v2 = ((struct s_144f3a5b0_33 *)(*(ptr_u *)&local_80[8]));
    v3 = sub_144da4370(((uint64_t)local_80 & 0xffffffffffffff00) | v2->f0x79_8);
    v4 = sub_144da4370(((uint64_t)local_80 & 0xffffffffffffff00) | v2->f0x78_8);
    v5 = sub_144da4370(((uint64_t)local_80 & 0xffffffffffffff00) | v2->f0x7a_8);
    if (a2 != NULL) {
        if (__builtin_expect(!!(a2->f0x30_8 == 3), 0)) {
            sub_140019da0(v2->f0x40_32, local_8c);
            v6 = (uint8_t)v4 | (uint8_t)v5;
            v7 = (struct s_144f3a5b0_34 *)(((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | v6);
            if (v6 == 1) {
                v7 = (struct s_144f3a5b0_34 *)sub_1400b0ec0(((struct s_1400b0ec0_0 *)(self->f0x20_64)), v2, a2, 0);
                v8 = (uint8_t)(uint64_t)v7;
            } else {
                v8 = 0;
            }
            v9 = *(uint32_u *)local_8c;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                local_90 = 0xbf800000;
                v10 = a2->f0x9c_32;
                local_94 = v10;
                v7 = (struct s_144f3a5b0_34 *)sub_1450e1520(v10);
                if (v7 == NULL) {
                    v11 = 0;
                } else {
                    v12 = (struct s_144f3a5b0_35 *)v7->f0x88_64;
                    *(ptr_u *)&local_8c[4] = v7;
                    if (__builtin_expect(!!(v12 == NULL), 0)) {
                        if (__builtin_expect(!!(v1 != 0), 0)) {
                            v13 = (struct s_144f3a5b0_36 *)__clobbered_rcx;
                            goto L_b47;
                        }
                        v14 = 0;
                    } else {
                        v15 = v12->f0x18_32;
                        local_a0 = (uint64_t)v12;
                        if (__builtin_expect(!!(v15 == 0x1ffff), 0)) {
                            v13 = (struct s_144f3a5b0_36 *)__clobbered_rcx;
                            v16 = 0;
                        } else {
                            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v18 = v15 & 0x1ffff;
                            v17 = v15 & 0xfffe0000;
                            v19 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v18 << 2));
                            v20 = ~v19 & v13->f0x30_32;
                            v21 = v19 & 0x7fe0000;
                            v22 = v21 == v17;
                            v23 = v20 == 0;
                            if (__builtin_expect(!!(v20 != 0 || v21 != v17), 0)) {
                                if ((v23 & v22) != 1) {
                                    v16 = 0;
                                    goto L_b23;
                                }
                            }
                            v24 = (void *)v13->f0x0_64;
                            if (__builtin_expect(!!(v24 == NULL), 0)) {
                                v16 = 0;
                            } else {
                                v16 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v24)) + v18 * v13->f0x8_32 + 156))));
                                v13 = (struct s_144f3a5b0_36 *)__clobbered_rcx;
                            }
                        }
                    L_b23:
                        v25 = (struct s_144f3a5b0_37 *)local_a0;
                        if (v16 != v1) goto L_b47;
                        if (v25 == NULL) {
                            v14 = 0;
                        } else {
                            v14 = v25->f0x30_32;
                        }
                    }
                    self->f0x28_32 = v14;
                    if ((uint8_t)sub_1400b0ec0(((struct s_1400b0ec0_0 *)(self->f0x20_64)), ((void *)(*(uint64_u *)&local_80[8])), a2, 1) == 0) {
                        v7 = (struct s_144f3a5b0_34 *)sub_140692730(((struct s_1400bf940_16 *)(*(uint64_u *)&local_80[8])), &local_5c);
                        if ((local_5c & 2) == 0) {
                            v11 = 0;
                            goto L_b6;
                        }
                        if (self->f0x34_8 != 1) {
                            v7 = ((struct s_144f3a5b0_34 *)(*(ptr_u *)&local_80[8]));
                            v26 = *(uint32_u *)(((char *)((void *)v7)) + 96);
                        } else {
                            v27 = ((float (*)(FD_ANYARGS))sub_1400b1060)(self->f0x20_64, local_80,   &v7);
                            v26 = v27;
                        }
                        self->f0x30_32 = v26;
                        v11 = 0;
                        goto L_b6;
                    L_b47:
                        v28 = ((struct s_14039dc10_71 *)(*(ptr_u *)&local_80[8]));
                        v29 = ((uint64_t)v13 & 0xffffffffffffff00) | v28->f0x7b_8;
                        local_a0 = (uint64_t)v28;
                        v7 = (struct s_144f3a5b0_34 *)sub_140005970(v29);
                        if ((uint8_t)(uint64_t)v7 != 0) {
                            v30 = ((struct s_140003730_35 *)(*(ptr_u *)(*(uint64_u *)&local_8c[4] + 144)));
                            if (v30 == NULL) {
                                v7 = NULL;
                            } else {
                                v7 = (struct s_144f3a5b0_34 *)sub_14553bf20(v30->f0x18_32);
                            }
                            if ((uint64_t)v7 == v1) {
                                self->f0x28_32 = *(uint32_u *)(*(uint64_u *)&local_8c[4] + 152);
                                goto L_b59;
                            }
                        }
                        v31 = self->f0x28_32;
                        if (v31 != 0) {
                            v7 = (struct s_144f3a5b0_34 *)sub_1400b1dd0(local_94, v31);
                            if ((uint64_t)v7 == v1) {
                                local_a0 = *(uint64_u *)&local_80[8];
                                goto L_b59;
                            }
                        }
                        self->f0x28_32 = 0;
                        v11 = 0;
                        goto L_b6;
                    L_b59:
                        v7 = (struct s_144f3a5b0_34 *)sub_1400b0ec0(((struct s_1400b0ec0_0 *)(self->f0x20_64)), ((void *)(local_a0)), a2, 1);
                        if ((uint8_t)(uint64_t)v7 == 0) {
                            v11 = 0;
                            goto L_b6;
                        }
                    }
                    v7 = (struct s_144f3a5b0_34 *)sub_1400b1d10(a2->f0x9c_32, v9, ((uint64_t)(&local_90)));
                    v32 = as_f32(local_90);
                    if (!(v32 >= 0.0f)) {
                        v11 = 0;
                    } else {
                        v33 = sub_1400b1060(((struct s_1400b0ec0_0 *)(self->f0x20_64)), ((struct class_146300e48 *)(local_80)));
                        v7 = ((struct s_144f3a5b0_34 *)(*(ptr_u *)&local_80[8]));
                        v34 = *(float_u *)(((char *)((void *)v7)) + 96);
                        self->f0x30_f32 = f32_fma(as_f32((uint32_t)v33) - v34, v32, v34);
                        v11 = 1;
                    }
                }
            } else {
                v11 = 0;
            }
        L_b6:
            v35 = v11 != 0;
            if (__builtin_expect(!!(!v35 && (uint8_t)v5 == 1), 0)) {
                self->f0x34_8 = v8;
                if (__builtin_expect(!!(v8 == 0), 1)) {
                    v7 = ((struct s_144f3a5b0_34 *)(*(ptr_u *)&local_80[8]));
                    v36 = *(uint32_u *)(((char *)((void *)v7)) + 96);
                } else {
                    v37 = ((float (*)(FD_ANYARGS))sub_1400b1060)(self->f0x20_64, local_80,   &v7);
                    v36 = v37;
                }
                self->f0x30_32 = v36;
            }
            if (v8 == 0 && (uint8_t)v4 == 1) {
                v7 = (struct s_144f3a5b0_34 *)sub_142533450(self);
                return (uint64_t)v7;
            }
            if (!v35) goto L_b11;
            self->f0x2c_32 = self->f0x30_32;
            v7 = (struct s_144f3a5b0_34 *)sub_1400b1400(self);
            return (uint64_t)v7;
        }
    }
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v7 = (struct s_144f3a5b0_34 *)sub_142533450(self);
        return (uint64_t)v7;
    }
    v7 = (struct s_144f3a5b0_34 *)v5;
L_b11:
    v38 = self->f0x2c_f32 - self->f0x30_f32;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v38) ^ u128(0x8000000080000000, 0x8000000080000000))), v38)) {
        return (uint64_t)v7;
    }
    v39 = *(float_u *)(*(uint64_u *)&local_80[8] + 116);
    if (v39 == -1.0f) {
        self->f0x2c_32 = self->f0x30_32;
        v7 = (struct s_144f3a5b0_34 *)sub_1400b1400(self);
        return (uint64_t)v7;
    }
    if (a3 != 0) {
        self->f0x2c_32 = self->f0x30_32;
        v7 = (struct s_144f3a5b0_34 *)sub_1400b1400(self);
        return (uint64_t)v7;
    }
    v40 = self->f0x2c_f32;
    v41 = self->f0x30_f32;
    v42 = *(float_u *)&g_14abbef4c;
    if (__builtin_expect(!!(!(v41 > v40)), 0)) {
        if (!(v40 > v41)) {
            v7 = (struct s_144f3a5b0_34 *)sub_1400b1400(self);
            return (uint64_t)v7;
        }
        v43 = f32_fma(-v42, v39, v40);
        v44 = as_u32(v43);
        v45 = !(v41 > v43);
    } else {
        v46 = f32_fma(v42, v39, v40);
        v44 = as_u32(v46);
        v45 = !(v46 > v41);
    }
    self->f0x2c_32 = v44;
    if (v45) {
        v7 = (struct s_144f3a5b0_34 *)sub_1400b1400(self);
        return (uint64_t)v7;
    }
    self->f0x2c_f32 = v41;
    v7 = (struct s_144f3a5b0_34 *)sub_1400b1400(self);
    return (uint64_t)v7;
}
