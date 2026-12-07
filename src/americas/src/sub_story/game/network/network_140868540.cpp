#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140868540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1401a2230.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a6010.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/script/script_145069e80.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/camera/camera_1453fb810.h"
#include "americas/src/sub_story/game/network/network_145af45c0.h"

void sub_140868540(struct s_140868540_0 *a1)
{
    struct s_140868540_32 *v1;

    sub_1408685a0(((struct s_140007210_32 *)(a1)));
    v1 = (struct s_140868540_32 *)a1->f0x10868_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)sub_140868730(((struct s_140001440_32 *)(v1->f0x10_64))) != 0), 0)) {
        ((struct class_146509ef8 *)(v1))->sub_140868c30(); return;
    }
    ((struct class_146509ef8 *)(v1))->sub_140868590(); return;
}

void class_146509ef8::sub_140868590()
{
    if (this->f0x10_64 != 0) {
        this->sub_1408687f0(); return;
    }
    return;
}

void sub_1408685a0(struct s_1408685a0_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1408685e0(((struct s_140001440_32 *)(v1))) == 0) {
        sub_140868700(((struct s_140868540_0 *)(a1))); return;
    }
    sub_1408686b0(((struct s_140868540_0 *)(a1)), v1); return;
}

int8_t sub_1408685e0(struct s_1408685e0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint128_t local_28;

    v1 = *(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 43);
    if (((((v1 & 2) == 0) | v1) & 1) != 0) {
        return 0;
    }
    v2 = sub_140868670(((struct s_140002320_34 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return 1;
    }
    v3 = a1->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 == 0 || ((*(uint8_t *)(v4 + 19) & 2) == 0 && (*(uint8_t *)(v4 + 159) & 2) == 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145069e80(v3) == 0), 1)) {
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v5 = sub_144f68bd0(&local_28, v3, 58);
            return (uint8_t)v5 ^ 1;
        }
    }
    return 0;
}

int32_t sub_140868670(struct s_140868670_0 *a1)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x58_16 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void sub_1408686b0(struct s_1408686b0_0 *a1, void *a2)
{
    struct class_146509ef8 *v1;

    if (a1->f0x10868_64 == 0) {
        v1 = (struct class_146509ef8 *)sub_144f97130(120);
        if (v1 != NULL) {
            ((struct class_146509ef8 *)(v1))->ctor(((uint64_t)(a2)));
        }
        a1->f0x10868_64 = (uint64_t)v1;
    }
    return;
}

void sub_140868700(struct s_140868700_0 *a1)
{
    struct class_146509ef8 *v1;

    v1 = (struct class_146509ef8 *)a1->f0x10868_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0x10868_64 = 0;
    }
    return;
}

int32_t sub_140868730(struct s_140868730_0 *a1)
{
    uint32_t v1, v2;
    struct s_140868730_32 *v3;
    struct s_140868730_33 *v4;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return 2;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return 2;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 3;
    } else {
        v2 = a1->f0x9c_32;
        if (__builtin_expect(!!(sub_144eda700(v2) == 0), 0)) {
            v1 = 4;
        } else if (sub_144e58980(v2) != 0) {
            v1 = 6;
        } else {
            v3 = (struct s_140868730_32 *)sub_144e63d10(v2);
            if (__builtin_expect(!!(v3 == NULL || (v3->f0x234_8 & 0x40) == 0), 1)) {
                v4 = (struct s_140868730_33 *)sub_144da10f0(v2);
                if (__builtin_expect(!!(v4 != NULL), 1)) {
                    if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(v4->f0x668_64)), 68) != 0), 1)) {
                        return 8;
                    }
                }
                v1 = 0;
            } else {
                v1 = 7;
            }
        }
    }
    return v1;
}

void class_146509ef8::sub_1408687f0()
{
    int32_t v1, v2, v3, v5, v8;
    uint32_t v4, v9, v11, v12, v13, v17, v18;
    struct s_1408687f0_32 *v6;
    int8_t v7;
    void *v10, *v16;
    uint64_t v14, v15, v20, v21;
    bool v19;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = this->f0x58_32;
    this->f0x60_32 = this->f0x64_32;
    this->f0x64_32 = 0;
    v2 = v1 < 4 ? v1 : 4;
    this->sub_140868a10();
    v3 = this->f0x8_32;
    if (v3 < (int32_t)this->f0x58_32) {
        if (v1 >= 1) {
            v4 = v3;
            v5 = 0;
            for (;;) {
                v6 = ((struct s_14012eab0_0 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 3) + 24)));
                this->f0x8_32 = v4 + 1;
                if (v6 != NULL) {
                    v7 = this->f0x60_8;
                    *(uint32_u *)local_4c = this->f0xc_32;
                    if ((uint8_t)sub_140868a30(v6, ((struct s_140001440_32 *)(this->f0x10_64)), local_4c) == 0) {
                        VCALL(v6, 5)(v6);
                    } else {
                        local_50 = (uint32_t)v7 ^ 0xff;
                        if ((uint8_t)sub_140868a30(v6, ((struct s_140001440_32 *)(this->f0x10_64)), &local_50) == 0) {
                            VCALL(v6, 5)(v6);
                        } else {
                            sub_1453fb810(((struct s_1453fb810_0 *)(v6)));
                            sub_1453085a0(v6);
                            v5 = v5 + 1;
                            this->sub_140868a10();
                        }
                    }
                }
                v8 = this->f0x8_32;
                if (v8 >= (int32_t)this->f0x58_32) break;
                if (v5 >= v2) break;
                v4 = v8;
            }
        }
    }
    v9 = this->f0x68_32;
    v10 = (void *)this->f0x70_64;
    v11 = v9 << 4;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) break;
            v13 = v12 + 1;
            if (v11 == v13) {
                v12 = v11;
                break;
            }
            v12 = v13;
        }
    } else {
        v12 = 0;
    }
    v14 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3);
    if (__builtin_expect(!!(v14 == (uint64_t)v11 * 9), 1)) {
        return;
    }
    *(uint64_u *)&local_4c[4] = (uint64_t)((v9 & 0xfffffff) << 4) * 9;
    v15 = v14 + 16;
    for (;;) {
        v16 = ((char *)(v10)) + v15;
        v17 = *(uint32_u *)&g_148fe3a70;
        if ((uint32_t)sub_144dc06c0(*(uint32_u *)(((char *)(v16)) + 4)) >= v17) break;
        if (__builtin_expect(!!(v12 != v11), 0)) {
            v18 = v12 + 1;
            for (;;) {
                v19 = v18 == v11;
                if (v18 >= v11) {
                    if (v19) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) goto L_b21;
                v18 = v18 + 1;
            }
            v18 = v11;
        } else {
            v18 = v11;
        }
    L_b21:
        v20 = (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3);
        v15 = v20 + 16;
        if (v20 == *(uint64_u *)&local_4c[4]) {
            return;
        }
        v12 = v18;
    }
    v21 = sub_1436e0a50(v9, v10, *(uint32_u *)v16);
    if ((uint32_t)v21 != -1) {
        sub_1422a6420(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 104)), (uint32_t)v21); return;
    }
    return;
}

void class_146509ef8::sub_140868a10()
{
    if (__builtin_expect(!!((int32_t)this->f0x8_32 >= (int32_t)this->f0x58_32), 0)) {
        this->f0x8_32 = 0;
    }
    return;
}

int8_t sub_140868a30(void *a1, struct s_140868a30_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v7, v13, v20;
    uint32_t v4, v6, v9, v10;
    struct s_140868a30_32 *v5;
    struct s_140868a30_33 *v8;
    float v11;
    struct s_140868a30_34 *v12;
    struct s_140868a30_35 *v14;
    uint8_t v15;
    uint128_t v16, v17, v18;
    struct s_1453fb7b0_0 *v19;
    uint32_t local_2c;

    v1 = sub_144ef6280(a2->f0x9c_32);
    v2 = VCALL(a1, 10)(a1);
    if (v1 != 0 && (uint32_t)v2 != 3) {
        if ((*(uint8_t *)(v1 + 77) & 0x40) != 0 || (*(uint8_t *)(v1 + 217) & 0x40) != 0) {
            return 0;
        }
    }
    if (sub_144eda700(a2->f0x9c_32) == 0) {
        return 0;
    }
    v3 = VCALL(a1, 10)(a1);
    v4 = a2->f0x9c_32;
    if ((uint32_t)v3 != 5) {
        v5 = (struct s_140868a30_32 *)sub_144f20050(v4);
        if (v5 != NULL && (int32_t)v5->f0x3e8_32 >= 1) {
            v6 = v5->f0x388_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v8 != NULL) {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                        v10 = v8->f0x30_32;
                        if ((v9 & v10) == v10 && v8->f0x0_64 != 0) {
                            v11 = *(float_u *)&g_148fe3a94;
                            if (v5->f0x400_f32 > v11 * v11) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = (struct s_140868a30_34 *)sub_144e63d10(v4);
    v13 = VCALL(a1, 10)(a1);
    if (__builtin_expect(!!(v12 != NULL && (uint32_t)v13 != 3), 0)) {
        v14 = (struct s_140868a30_35 *)sub_1450021b0(v12->f0x688_64);
        if (v14 != NULL) {
            v15 = v14->f0x30_8;
            if (v15 == 2) {
                return 0;
            }
            if ((uint8_t)sub_144dd12a0(v15, v14->f0x9c_32, &local_2c) == 0) {
                v16 = 0;
            } else {
                v16 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v15 << 3)) + 8) + ((uint64_t)local_2c << 4));
            }
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 1.0f) {
                return 0;
            }
        }
    }
    v19 = (struct s_1453fb7b0_0 *)sub_144dd7540(a2->f0x9c_32);
    if (v19 != NULL) {
        if (__builtin_expect(!!(sub_1453fb7b0(v19) != 0), 0)) {
            return 0;
        }
    }
    v20 = VCALL(a1, 10)(a1);
    return (*(uint32_u *)(((char *)(a3)) + ((uint64_t)((uint32_t)v20 >> 5) << 2)) >> ((uint32_t)v20 & 0x1f)) & 1;
}

int32_t sub_140868c20(void)
{
    return 5;
}

void class_146509ef8::sub_140868c30()
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    this->sub_140868d50();
    v1 = this->f0x68_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x70_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
            if (v3 == v4) break;
        }
    }
    this->f0x6c_32 = 0;
    *(uint32_u *)&g_146bc85ac = 1;
    return;
}

void class_146509ef8::sub_140868d50()
{
    int64_t v1;
    void *v2;

    if ((int32_t)this->f0x58_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)((void *)this)) + (v1 << 3) + 24);
            VCALL(v2, 5)(v2);
            v1 = v1 + 1;
        } while (v1 < (int32_t)this->f0x58_32);
    }
    return;
}
