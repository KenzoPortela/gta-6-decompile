#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019d90.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_14121eab0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/system/system_144380260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144dec6d0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/camera/camera_1452a14f0.h"
#include "americas/src/sub_story/game/animation/animation_1453589d0.h"
#include "americas/src/sub_story/game/animation/animation_145358a00.h"

void class_1467236a0::sub_140acba60(uint32_t a2, struct s_140015390_0 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    struct s_140acbb80_1 *v1;
    uint8_t v2;
    float v3, v4;
    void *v5;
    uint64_t v6;

    v1 = (struct s_140acbb80_1 *)a7;
    v2 = a8;
    v3 = as_f32(a5);
    v4 = as_f32(a6);
    v5 = ((char *)((void *)this)) + ((uint64_t)a4 << 5) + 1232;
    v6 = sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v5)));
    if (__builtin_expect(!!(!(v3 > 0.0f) && !(v4 > 0.0f)), 0)) {
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            this->sub_140acc040(a4); return;
        }
        return;
    }
    if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
        this->sub_140acbc80(v5, ((uint64_t)(a4 != 0) << 2) + 18);
    } else if (v2 == 0) {
        sub_1450283f0(v5, a3, a2); return;
    }
    sub_140acbb80(v5, v1);
    sub_1450283f0(v5, a3, a2); return;
}

void sub_140acbb80(void *a1, struct s_140acbb80_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_24;

    v1 = a2->f0x0_32;
    sub_140acbbe0(&local_24, v1, a2->f0x4_32);
    if (__builtin_expect(!!(local_24 == -1), 0)) {
        sub_140acbc00(a1, 0x8029e96f);
        v2 = 0xe07f9912;
    } else {
        sub_140acbc00(a1, v1);
        v2 = a2->f0x4_32;
    }
    sub_140acbc40(a1, v2);
    return;
}

void *sub_140acbbe0(void *a1, uint32_t a2, uint32_t a3)
{
    sub_144380260(a1, a2, a3);
    return a1;
}

void sub_140acbc00(void *a1, uint32_t a2)
{
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0) {
        return;
    }
    sub_14437ede0(((struct s_1400525e0_35 *)(sub_1452a14f0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400)))))), a2); return;
}

void sub_140acbc40(void *a1, uint32_t a2)
{
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0) {
        return;
    }
    sub_14437edf0(((struct s_1400525e0_35 *)(sub_1452a14f0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400)))))), a2); return;
}

void class_1467236a0::sub_140acbc80(void *a2, uint32_t a3)
{
    struct s_140acbc80_32 *v1;
    uint32_t v2, v5, v8, v9, v11;
    void *v3, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29;
    struct s_140acbc80_33 *v4;
    struct s_140acbc80_34 *v6;
    struct s_140acbc80_35 *v7;
    uint64_t v12, v13;
    uint8_t local_68[40];
    uint64_t local_30;

    sub_140acc020(((struct s_1400189b0_35 *)(this->f0x418_64)), ((struct s_14016dfc0_0 *)(local_68)), a3);
    sub_14016dc90(((struct s_140001140_32 *)(this->f0x410_64)), &local_30, ((struct s_14016e410_3 *)(local_68)));
    sub_140acbf50(a2, &local_30);
    v1 = (struct s_140acbc80_32 *)local_30;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    sub_14016e200(a2, *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)a3 << 2) + 1484));
    sub_140acbf60(a2, 1.0f);
    v3 = *(ptr_u *)&local_68[32];
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_68[24]));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    v6 = ((struct s_140acbc80_34 *)(*(ptr_u *)&local_68[16]));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct s_140acbc80_35 *)v6->f0x18_64;
        v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v8 == 1), 0)) {
            VCALL(v6, 0)(v6, 1);
        }
        if (v7 != NULL) {
            v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
    }
    v10 = *(ptr_u *)&local_68[8];
    v11 = *(uint32_u *)local_68;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
        v13 = 0;
        do {
            v14 = ((char *)(v10)) + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v14)) + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v14)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v14)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v14)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v14)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v14)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v14)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v14)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v14)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v14)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v14)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v14)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v14)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v14)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v14)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v13 = v13 + 80;
        } while (v12 != v13);
        v10 = *(ptr_u *)&local_68[8];
    }
    *(uint32_u *)&local_68[4] = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    return;
}

void sub_140acbf50(void *a1, void *a2)
{
    sub_14016de80(a1, a2); return;
}

uint64_t sub_140acbf60(void *a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return ((uint64_t)(sub_140acbfc0(((struct s_1400525e0_35 *)(sub_1452a14f0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400)))))), a2)));
}

struct s_140acbfc0_16 *sub_140acbfc0(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_140acbfc0_16 *v1;

    v1 = (struct s_140acbfc0_16 *)sub_140acc010(a1, 0x64579385);
    if (v1 == NULL) {
        return sub_14121eab0(a1, 0x64579385, a2);
    }
    v1->f0x8_32 = a2;
    return v1;
}

uint64_t sub_140acc010(struct s_144dec6e0_0 *a1, uint32_t a2)
{
    return sub_140019d90(a1, a2);
}

void sub_140acc020(struct s_14016dfc0_2 *a1, struct s_14016dfc0_0 *a2, uint32_t a3)
{
    sub_14016dd30(((struct s_14016dd30_0 *)(((uint64_t)a3 << 5) + 0x14abbd890)), a2, a1, a1); return;
}

void class_1467236a0::sub_140acc040(uint32_t a2)
{
    sub_1453589d0(((char *)((void *)this)) + ((uint64_t)a2 << 5) + 1232);
    sub_145358a00(((struct s_1400716e0_0 *)(this->f0x420_64)), (uint64_t)*(uint32_u *)(((char *)((void *)this)) + ((uint32_t)(a2 != 0) << 4) + 1556) | 0x2deefadd00000000, 2); return;
}
