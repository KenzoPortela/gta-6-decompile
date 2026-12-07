#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_1400406a0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/scene/scene_140071dc0.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/audio/audio_140076cb0.h"
#include "americas/src/sub_story/game/audio/audio_140076cd0.h"
#include "americas/src/sub_story/game/audio/audio_140076d40.h"
#include "americas/src/sub_story/game/audio/audio_140076db0.h"
#include "americas/src/sub_story/game/audio/audio_140076ee0.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/audio/audio_1400f5030.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/vfx/vfx_140524960.h"
#include "americas/src/sub_story/game/task/ai_140577f90.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/audio/audio_140e04e90.h"
#include "americas/src/sub_story/game/peds/peds_140f56c20.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b64b0.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/camera/camera_143b669f0.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4d10.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/scene/scene_14509de40.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/script/script_1451a26b0.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"

void sub_144ee4df0(void)
{
    uint32_t v1, v5, v9, v13, v17, v22, v27, v32, v37;
    void *v2, *v6, *v10, *v14, *v18, *v23, *v28, *v33, *v38;
    uint64_t v3, v4, v7, v11, v15, v19, v21, v24, v26, v29, v31, v34, v36, v39, v41;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v30;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v40;

    v1 = *(uint32_u *)&g_14927fa5c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14927fa60;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_144ee5090(((struct s_1401892f0_0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = *(uint32_u *)&g_14927faac;
    *(uint32_u *)&g_14927fa4c = 0;
    *(uint32_u *)&g_14927fa5c = 0;
    *(uint32_u *)&g_14927fa6c = 0;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_14927fab0;
        v7 = (uint64_t)v5 << 3;
        do {
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v6);
            }
            *(uint64_u *)v6 = 0;
            v6 = ((char *)(v6)) + 8;
            v7 = v7 - 8;
        } while (v7 != 0);
    }
    v9 = *(uint32_u *)&g_14927fa9c;
    *(uint32_u *)&g_14927faac = 0;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_14927faa0;
        v11 = (uint64_t)v9 << 3;
        do {
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
            if (v12 != NULL) {
                sub_1450cb0e0(v12, v10);
            }
            *(uint64_u *)v10 = 0;
            v10 = ((char *)(v10)) + 8;
            v11 = v11 - 8;
        } while (v11 != 0);
    }
    v13 = *(uint32_u *)&g_14927fa8c;
    *(uint32_u *)&g_14927fa9c = 0;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = *(ptr_u *)&g_14927fa90;
        v15 = (uint64_t)v13 << 3;
        do {
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
            if (v16 != NULL) {
                sub_1450cb0e0(v16, v14);
            }
            *(uint64_u *)v14 = 0;
            v14 = ((char *)(v14)) + 8;
            v15 = v15 - 8;
        } while (v15 != 0);
    }
    v17 = *(uint32_u *)&g_14927fa7c;
    *(uint32_u *)&g_14927fa8c = 0;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_14927fa80;
        v19 = (uint64_t)v17 << 3;
        for (;;) {
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
            if (v20 != NULL) {
                sub_1450cb0e0(v20, v18);
            }
            *(uint64_u *)v18 = 0;
            v18 = ((char *)(v18)) + 8;
            v21 = v19 - 8;
            if (v19 == 8) break;
            v19 = v21;
        }
    }
    v22 = *(uint32_u *)&g_14927faec;
    *(uint32_u *)&g_14927fa7c = 0;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_14927faf0;
        v24 = (uint64_t)v22 << 3;
        for (;;) {
            v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)v23));
            if (v25 != NULL) {
                sub_1450cb0e0(v25, v23);
            }
            *(uint64_u *)v23 = 0;
            v23 = ((char *)(v23)) + 8;
            v26 = v24 - 8;
            if (v24 == 8) break;
            v24 = v26;
        }
    }
    v27 = *(uint32_u *)&g_14927fadc;
    *(uint32_u *)&g_14927faec = 0;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_14927fae0;
        v29 = (uint64_t)v27 << 3;
        for (;;) {
            v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)v28));
            if (v30 != NULL) {
                sub_1450cb0e0(v30, v28);
            }
            *(uint64_u *)v28 = 0;
            v28 = ((char *)(v28)) + 8;
            v31 = v29 - 8;
            if (v29 == 8) break;
            v29 = v31;
        }
    }
    v32 = *(uint32_u *)&g_14927facc;
    *(uint32_u *)&g_14927fadc = 0;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_14927fad0;
        v34 = (uint64_t)v32 << 3;
        for (;;) {
            v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)v33));
            if (v35 != NULL) {
                sub_1450cb0e0(v35, v33);
            }
            *(uint64_u *)v33 = 0;
            v33 = ((char *)(v33)) + 8;
            v36 = v34 - 8;
            if (v34 == 8) break;
            v34 = v36;
        }
    }
    v37 = *(uint32_u *)&g_14927fabc;
    *(uint32_u *)&g_14927facc = 0;
    if (v37 != 0) {
        v38 = *(ptr_u *)&g_14927fac0;
        v39 = (uint64_t)v37 << 3;
        for (;;) {
            v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)v38));
            if (v40 != NULL) {
                sub_1450cb0e0(v40, v38);
            }
            *(uint64_u *)v38 = 0;
            v38 = ((char *)(v38)) + 8;
            v41 = v39 - 8;
            if (v39 == 8) break;
            v39 = v41;
        }
    }
    *(uint32_u *)&g_14927fabc = 0;
    *(uint32_u *)&g_14927fafc = 0;
    *(uint32_u *)&g_14927fb0c = 0;
    *(uint32_u *)&g_14927fb1c = 0;
    sub_144ee6970();
    sub_140076ee0(); return;
}

int32_t sub_144ee5090(struct s_144ee5090_0 *a1)
{
    struct s_144ee5090_32 *v1, *v4;
    uint32_t v2, v5, v13, v18, v19, v24, v25, v26, v32, v36;
    uint64_t v3, v6, v8, v9, v11, v17, v22, v23, v30, v31, v34;
    void *v7, *v20, *v27, *v35;
    struct s_144ee5090_33 *v10;
    uint128_t v12, v14, v15;
    int32_t v16, v29, v33;
    struct s_144ee5090_34 *v21;
    struct s_144ee5090_35 *v28;

    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xe0_32 = 0;
    v1 = ((struct s_14001b020_1 *)(((char *)((void *)a1)) + 256));
    *(uint128_t *)&a1->f0xd0_32 = 0;
    v2 = a1->f0xfc_32;
    if (v2 != 0) {
        v3 = (uint64_t)a1 + (uint64_t)v2 * 12 + 256;
        v4 = v1;
        do {
            v4->f0x0_64 = 600;
            v4->f0x8_32 = 0;
            v4 = ((struct s_14001b020_1 *)(((char *)((void *)v4)) + 12));
        } while ((uint64_t)v4 != v3);
    }
    v5 = a1->f0x5c_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (void *)a1->f0x60_64;
        v8 = (uint64_t)v5 << 3;
        v9 = 0;
        do {
            v10 = ((struct class_14652b870 *)(*(ptr_u *)(((char *)(v7)) + v9)));
            v11 = *(uint64_u *)(v10->f0x0_64 + 24);
            if (__builtin_expect(!!(v11 != (uint64_t)class_14652b870__vf3), 0)) {
                if (v11 != (uint64_t)class_14652ba50__vf3) {
                    ((fn_t)v11)(v10);
                } else {
                    class_14652ba50__vf3((struct class_14652ba50 *)v10);
                }
            } else {
                class_14652b870__vf3((struct class_14652b870 *)v10);
            }
            v12 = v10->f0x58_64;
            v13 = v10->f0x60_32;
            v14 = v_shuffle32x4(v12, v12, 1, 0, 2, 3);
            v15 = v_add32x4(insert128(insert128(v14, v13, 64, 32), v10->f0x64_32, 96, 32), *(uint128_u *)&a1->f0xd0_32);
            *(uint128_t *)&a1->f0xd0_32 = v15;
            a1->f0xe0_32 = a1->f0xe0_32 + v10->f0x68_32;
            if (__builtin_expect(!!((uint8_t)sub_144ee5370(((struct s_140071dc0_0 *)(v10->f0x18_64))) != 0), 0)) {
                a1->f0xe8_64 = v_add32x4(v14, (uint128_t)a1->f0xe8_64);
                a1->f0xf0_32 = a1->f0xf0_32 + v13;
            }
            v16 = v10->f0x70_32;
            if (v16 <= 6) {
                v17 = (uint64_t)v1 + (uint64_t)(uint32_t)v16 * 12 + 4;
                *(uint64_u *)v17 = v_add32x4((uint128_t)*(uint64_u *)v17, v12);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v6 = (uint32_t)(v15 >> 32);
    }
    v18 = a1->f0xb4_32;
    v19 = v18 + v6;
    a1->f0xd4_32 = v19;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v20 = (void *)a1->f0xb8_64;
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v22 = (uint64_t)v18 << 2;
        v23 = 0;
        for (;;) {
            v24 = *(uint32_u *)(((char *)(v20)) + v23);
            if (v24 != 0x1ffff) {
                v25 = v24 & 0x1ffff;
                v26 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v25 << 2));
                if ((~v26 & v21->f0x30_32) == 0) {
                    if ((v26 & 0x7fe0000) == (v24 & 0xfffe0000)) {
                        v27 = (void *)v21->f0x0_64;
                        if (v27 != NULL) {
                            v28 = (struct s_144ee5090_35 *)sub_144e591d0(*(uint32_u *)(((char *)(v27)) + v25 * v21->f0x8_32 + 156));
                            if (v28 != NULL) {
                                v29 = v28->f0xb8_32;
                                if (v29 <= 6) {
                                    v30 = (uint64_t)v1 + (uint64_t)(uint32_t)v29 * 12 + 4;
                                    *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
                                }
                            }
                        }
                    }
                }
            }
            v23 = v23 + 4;
            if (v22 == v23) break;
        }
    }
    a1->f0x6c_8 = 0;
    v31 = sub_140076cd0(a1->f0xd0_32, v19);
    if (__builtin_expect(!!((int32_t)v31 > -1), 0)) {
        v32 = (uint32_t)v31 - v19;
        v31 = v32;
    } else {
        v32 = 600;
    }
    a1->f0xf4_32 = v32;
    v33 = a1->f0xfc_32;
    if (v33 < 1) {
        return v31;
    }
    v34 = 0;
    v35 = ((char *)((void *)a1)) + 260;
    do {
        v31 = sub_144ee53b0(a1, (uint32_t)v34);
        if (__builtin_expect(!!((int32_t)v31 > -1), 0)) {
            v36 = (uint32_t)v31 - *(uint32_u *)v35;
            *(uint32_u *)(((char *)(v35)) - 4) = v36;
            v31 = v36;
        }
        v34 = v34 + 1;
        v35 = ((char *)(v35)) + 12;
    } while ((uint64_t)v33 != v34);
    return v31;
}

int32_t sub_144ee5370(struct s_144ee5370_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x60_8;
}

int32_t class_14652b870__vf3(struct class_14652b870 *self)
{
    uint64_t v1;

    self->f0x58_32 = (uint32_t)((struct class_14652b870 *)(self))->sub_144ee5410();
    v1 = ((struct class_14652b870 *)(self))->sub_144ee54b0(((char *)((void *)self)) + 96, ((char *)((void *)self)) + 100);
    self->f0x5c_32 = v1;
    return v1;
}

int32_t sub_144ee53b0(void *a1, int32_t a2)
{
    uint64_t v1;
    float v2;
    uint32_t v3;

    v1 = sub_144ee53f0(a1, (uint32_t)a2);
    v2 = as_f32((uint32_t)sub_140076cb0((uint32_t)a2));
    if (__builtin_expect(!!(1.0f > v2), 0)) {
        v3 = f32_to_i32_trunc(v2 * (float)(int32_t)v1);
    } else {
        v3 = 0xffffffff;
    }
    return v3;
}

int32_t sub_144ee53f0(void *a1, int32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 > 6), 0)) {
        return 0;
    }
    v1 = ((char *)(a1)) + (uint64_t)(uint32_t)a2 * 12;
    return *(uint32_u *)(((char *)(v1)) + 264) + *(uint32_u *)(((char *)(v1)) + 260);
}

int32_t class_14652b870::sub_144ee5410()
{
    uint32_t v1, v5, v7, v10, v15;
    void *v2, *v11;
    uint64_t v3, v4, v8, v9, v12, v13;
    struct s_144ee5410_32 *v6;
    struct s_144ee5410_33 *v14;

    v1 = this->f0x3c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x40_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_144ee5410_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            v7 = v6->f0x44_32;
            v8 = *(uint64_u *)(v6->f0x0_64 + 56);
            if (__builtin_expect(!!(v8 != (uint64_t)sub_140519160), 0)) {
                v9 = ((fn_t)v8)(v6);
            } else {
                v9 = v6->f0x54_32;
            }
            v4 = v4 + 8;
            v5 = v5 + v7 + (uint32_t)v9;
            if (v3 == v4) break;
        }
    } else {
        v5 = 0;
    }
    v10 = this->f0x4c_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = (void *)this->f0x50_64;
        v12 = (uint64_t)v10 << 3;
        v13 = 0;
        for (;;) {
            v14 = ((struct s_143b58100_32 *)(*(ptr_u *)(((char *)(v11)) + v13)));
            v15 = v5 + v14->f0x44_32;
            v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v14, 7))(v14)   + v15;
            v13 = v13 + 8;
            if (__builtin_expect(!!(v12 == v13), 1)) {
                return v5;
            }
        }
    }
    return v5;
}

int32_t class_14652b870::sub_144ee54b0(void *a2, void *a3)
{
    uint32_t v1, v5, v7, v8, v10, v12;
    void *v2, *v9, *v11;
    uint64_t v3, v4;
    struct s_144ee54b0_32 *v6;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = this->f0x2c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (void *)this->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_140071fe0_1 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        v7 = (uint32_t)sub_144ee55e0(v6);
        if (__builtin_expect(!!(v7 == 7), 1)) {
            v8 = v6->f0x40_32;
            v5 = v5 + v8;
            if ((int32_t)v6->f0x28_32 > 0) {
                if (v6->f0x68_32 != 14) {
                    v9 = a2;
                    v10 = v8;
                    *(uint32_u *)v9 = *(uint32_u *)v9 + v10;
                }
            }
        } else {
            v5 = v5;
            if (v7 == 1) {
                v11 = a3;
                v12 = v6->f0x40_32;
                *(uint32_u *)v11 = *(uint32_u *)v11 + v12;
            }
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    return v5;
}

uint64_t class_14652ba50__vf3(struct class_14652ba50 *self)
{
    struct s_144ee5560_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    class_14652b870__vf3((struct class_14652b870 *)self);
    self->f0xf2_8 = 0;
    v1 = (struct s_144ee5560_32 *)self->f0x18_64;
    if (v1 == NULL || v1->f0x58_64 == 0) {
        return (uint64_t)v1;
    }
    v2 = self->f0x2c_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)self->f0x30_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        v1 = (struct s_144ee5560_32 *)VCALL(v6, 25)(v6);
        if ((uint8_t)(uint64_t)v1 != 0) break;
        v5 = v5 + 8;
        if (__builtin_expect(!!(v4 == v5), 1)) {
            return (uint64_t)v1;
        }
    }
    self->f0xf2_8 = 1;
    v1 = (struct s_144ee5560_32 *)self->f0x8_64;
    if (v1 != NULL) {
        *(uint8_t *)(((char *)((void *)v1)) + 360) = 1;
    }
    return (uint64_t)v1;
}

int32_t sub_144ee55e0(struct s_144ee55e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_144ee56c0(*(uint32_u *)(a1->f0x60_64 + 112)) != 0), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)&g_1492def81 == 1 && a1->f0x68_32 == 39), 0)) {
            if (*(uint32_u *)&g_14927f8a4 < a1->f0x78_32) {
                return 1;
            }
        }
        v2 = *(uint64_u *)(a1->f0x0_64 + 136);
        if (__builtin_expect(!!(v2 != (uint64_t)class_14652c420__vf17), 0)) {
            if (v2 != (uint64_t)class_14652c620__vf17) {
                v3 = ((fn_t)v2)(a1);
            } else {
                v3 = class_14652c620__vf17((struct class_14652c620 *)a1);
            }
        } else {
            v3 = class_14652c420__vf17((struct class_14652c420 *)a1);
        }
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v1 = 2;
        } else if ((uint8_t)sub_144ee56b0(((struct s_140071dc0_0 *)(*(uint64_u *)(a1->f0x60_64 + 24)))) == 0) {
            v1 = 3;
        } else {
            if (__builtin_expect(!!(*(uint32_u *)&g_149e25664 != 0), 0)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 24))(a1)   == 0) {
                    return 6;
                }
            }
            v1 = 7;
        }
    }
    return v1;
}

int8_t sub_144ee56b0(struct s_144eba940_0 *a1)
{
    if (a1 != NULL) {
        return sub_144eba940(a1);
    }
    return 1;
}

int8_t sub_144ee56c0(int32_t a1)
{
    uint64_t v1, v2;

    if (*(uint64_u *)&g_14927f9c8 != 0) {
        v1 = sub_144ed5090((uint32_t)a1);
        v2 = sub_144ee5700((uint32_t)a1);
        if (__builtin_expect(!!((int32_t)v2 >= (int32_t)v1), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_144ee5700(int32_t a1)
{
    if (__builtin_expect(!!(a1 > 6), 0)) {
        return 0;
    }
    return *(uint32_u *)(g_14927f9d8 + ((uint64_t)(uint32_t)a1 << 2));
}

int32_t class_14652c420__vf17(struct class_14652c420 *self)
{
    uint32_t v1, v5, v6, v7, v8, v16;
    uint64_t v2, v3, v18, v20;
    struct s_144ee5720_32 *v4;
    void *v9, *v10, *v17;
    struct s_144ee5720_33 *v11, *v12, *v13, *v14;
    struct s_144ee5720_34 *v15;
    struct s_144ee68e0_0 *v19;
    uint32_t local_3c;

    if (__builtin_expect(!!(self->f0xa8_8 != 1), 1)) {
        return sub_144ee5a70(((char *)((void *)self)) + 16);
    }
    v1 = self->f0x80_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        v2 = v1;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v5 = v1 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    v7 = v1 ^ v6;
    if (v7 > 0x1ffff) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v7);
    }
    v8 = v4->f0x30_32;
    if ((v6 & v8) != v8) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v7);
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        v2 = v7;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
    }
    v10 = ((char *)(v9)) + v5 * v4->f0x8_32;
    v11 = (struct s_144ee5720_33 *)sub_144ee5870(((struct s_140090fb0_0 *)(v10)));
    if ((uint8_t)(uint64_t)v11 == 0) {
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
    }
    if (self->f0x108_64 == 0) {
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(((uint64_t)v11 & 0xffffffffffffff00) | 1));
    }
    v12 = (struct s_144ee5720_33 *)sub_144ee5920(((struct s_140090fb0_0 *)(v10)));
    if ((uint32_t)(uint64_t)v12 == -1) {
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(((uint64_t)v12 & 0xffffffffffffff00) | 1));
    }
    v13 = (struct s_144ee5720_33 *)sub_144ee58e0((uint32_t)(uint64_t)v12);
    if (v13 == NULL) {
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(((uint64_t)v13 & 0xffffffffffffff00) | 1));
    }
    v14 = (struct s_144ee5720_33 *)v13->f0xc8_64;
    if (v14 == NULL) {
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(((uint64_t)v14 & 0xffffffffffffff00) | 1));
    }
    v15 = (struct s_144ee5720_34 *)self->f0x108_64;
    v16 = v15->f0x4_32;
    if (v16 == 0) {
        v3 = 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(((uint64_t)v14 & 0xffffffffffffff00) | 1));
    }
    v17 = (void *)v15->f0x8_64;
    v18 = (uint64_t)v16 << 2;
    v19 = ((struct s_140040120_33 *)(*(ptr_u *)(v14->f0x20_64 + 216)));
    v20 = 0;
    do {
        sub_144ee68e0(v19, &local_3c, *(uint32_u *)(((char *)(v17)) + v20));
        v2 = sub_144ee5f50(v13, local_3c);
        if ((uint8_t)v2 == 0) {
            v3 = 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
        }
        v20 = v20 + 4;
    } while (v18 != v20);
    v3 = 1;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
}

int32_t sub_144ee5870(struct s_144ee5920_0 *a1)
{
    uint64_t v1, v2;
    struct s_144ee5f50_0 *v3;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = sub_144ee5920(a1);
    if ((uint32_t)v1 == -1) {
        sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(local_28)));
        v2 = sub_144ee5a70(local_28);
    } else {
        v3 = (struct s_144ee5f50_0 *)sub_144ee58e0((uint32_t)v1);
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            sub_144ee59c0(a1, &local_2c);
            return sub_144ee5f50(v3, local_2c);
        }
        v2 = 0;
    }
    return v2;
}

void *sub_144ee58e0(uint32_t a1)
{
    struct s_144ee58e0_32 *v1;
    uint32_t v2;

    if ((int32_t)a1 >= 0) {
        v1 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_149e576c8));
        if (v1->f0xc_32 > a1) {
            v2 = a1 & 0xffffff;
            return (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
        }
    }
    return NULL;
}

int32_t sub_144ee5920(struct s_144ee5920_0 *a1)
{
    struct s_144ee5920_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5;
    struct s_144ee5920_33 *v7;
    void *v9;

    v1 = (struct s_144ee5920_32 *)sub_144f92180(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xa0_32;
        v3 = (uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0 ? (int32_t)(int16_t)v2 : -1;
    } else {
        v4 = a1->f0x48_32;
        if (v4 == 0) {
            return 0xffffffff;
        }
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 40);
            if ((v6 & 0x3f8000) == 0x98000) break;
            v5 = v5 + 1;
            if (v4 == v5) {
                return 0xffffffff;
            }
        }
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f728));
        v8 = v6 & 0x7fff;
        if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) != 0) {
            v3 = 0xffffffff;
        } else {
            v9 = (void *)v7->f0x0_64;
            if (v9 == NULL) {
                v3 = 0xffffffff;
            } else {
                v3 = *(uint32_u *)(((char *)(v9)) + v8 * v7->f0x8_32);
            }
        }
    }
    return v3;
}

uint64_t sub_144ee59c0(struct s_144ee59c0_0 *a1, void *a2)
{
    struct s_144ee59c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v10;
    uint64_t v5;
    struct s_144ee59c0_33 *v7;
    void *v9;

    v1 = (struct s_144ee59c0_32 *)sub_144f92180(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1c_8, a1->f0x20_64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xa0_32;
        v3 = v2 >> 16;
        v1 = (struct s_144ee59c0_32 *)sub_144d9d7a0((uint16_t)v2, v3);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return sub_144d9d8a0((uint16_t)v3, a2);
        }
    } else {
        v4 = a1->f0x48_32;
        if (v4 == 0) {
            *(uint32_u *)a2 = 0;
            return (uint64_t)v1;
        }
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 40);
            if ((v6 & 0x3f8000) == 0x98000) break;
            v5 = v5 + 1;
            if (__builtin_expect(!!(v4 == v5), 0)) {
                v1 = (struct s_144ee59c0_32 *)(uint64_t)v6;
                *(uint32_u *)a2 = 0;
                return (uint64_t)v1;
            }
        }
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f728));
        v8 = v6 & 0x7fff;
        if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) != 0) {
            v1 = (struct s_144ee59c0_32 *)(uint64_t)v8;
        } else {
            v9 = (void *)v7->f0x0_64;
            if (v9 != NULL) {
                v10 = *(uint32_u *)(((char *)(v9)) + v8 * v7->f0x8_32 + 8);
                *(uint32_u *)a2 = v10;
                return v10;
            }
            v1 = (struct s_144ee59c0_32 *)(uint64_t)v8;
        }
    }
    *(uint32_u *)a2 = 0;
    return (uint64_t)v1;
}

int32_t sub_144ee5a70(void *a1)
{
    uint128_t v1, v3, v4, v5, v13, v24, v25, v39, v40;
    int32_t v2, v36;
    uint32_t v6, v7, v9, v10, v11, v14, v15, v16, v17, v19, v21, v22, v23, v26, v27, v28, v29, v33, v35,
        v37, v41, v42, v43;
    void *v8, *v12;
    struct s_144ee5a70_32 *v18;
    uint64_t v20, v30, v31, v32;
    struct s_144ee68e0_0 *v34;
    struct s_144ee5a70_34 *v38;
    uint64_t local_178;
    uint32_t local_170;
    uint8_t local_16c[12];
    uint32_t local_15c;
    uint8_t local_158[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_149276d38, *(uint16_u *)&g_149276d3a) == 0 || *(uint64_u *)&g_149276d30 == 0), 1)) {
        return 0;
    }
    sub_140e04e90(&local_78);
    v1 = local_78;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0), 0)) {
        v2 = (uint32_t)sub_1400f5030();
        if (v2 >= 1) {
            v3 = v_fsub32x4(*(uint128_t *)a1, v1);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if ((float)(v2 * v2) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    }
    v6 = *(uint32_u *)&g_149276d10;
    v7 = ((uint64_t)&local_78 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        return v7;
    }
    v8 = *(ptr_u *)&g_149276d18;
    v9 = v6 - 1;
    v10 = 0x1cd3c99;
    for (;;) {
        v11 = v10 & v9;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 80;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, u128(0x404040404040404, 0x404040404040404)));
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2) + 16) != 0xe69e4c84) goto continue_144ee5b69;
                if ((v16 | (v11 << 4)) == -1) {
                    return v7;
                }
                v17 = *(uint32_u *)&g_149276d38;
                v18 = (struct s_144ee5a70_32 *)sub_144f57850(v17);
                if (v18 == NULL) {
                    return v7;
                }
                sub_144d9d8a0((uint16_t)(v17 >> 16), &local_15c);
                v19 = local_15c;
                v20 = sub_14509de40(((struct s_140040120_33 *)(*(uint64_u *)(v18->f0x20_64 + 216))), v19);
                local_178 = (uint64_t)v18;
                if ((int32_t)v20 < 1) {
                    v21 = v6;
                    v22 = v19;
                } else {
                    v22 = v19;
                    v23 = 0;
                    do {
                        sub_144eba120(((void *)(v18->f0x118_64)), ((void *)(v18->f0x168_64)), local_158, v22, v23, 0);
                        if (*(uint32_u *)local_158 != 0) goto continue_b17;
                        sub_1451a26b0(v18, local_158, v22, v23);
                        v24 = *(uint128_t *)a1;
                        local_98 = v24;
                        if ((uint8_t)sub_145241cc0(local_158, &local_98) == 0) {
                            return 0;
                        }
                        v25 = *(uint128_t *)local_158;
                        local_b8 = *(uint128_t *)&local_158[32];
                        local_a8 = v25;
                        local_c8 = v24;
                        sub_140524960(&local_a8, &local_b8, &local_88, &local_c8);
                        if ((v_fcmp_uge32x4(local_88, u128(0x4461000044610000, 0x4461000044610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            return 0;
                        }
                        v18 = (struct s_144ee5a70_32 *)local_178;
                        v22 = v22;
                    continue_b17:
                        v26 = v23 + 1;
                        v23 = v26;
                    } while ((uint32_t)v20 != v23);
                    v21 = *(uint32_u *)&g_149276d10;
                    v8 = *(ptr_u *)&g_149276d18;
                }
                v27 = v21 << 4;
                local_170 = v22;
                if (__builtin_expect(!!(v27 == 0), 0)) {
                    v28 = 0;
                } else {
                    v28 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v28 >> 4) * 80 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                v30 = (uint64_t)v27 * 5;
                v31 = (uint64_t)(v28 >> 4) * 80 + ((uint64_t)(v28 & 0xf) << 2);
                if (v31 == v30) {
                    return v7;
                }
                *(uint64_u *)&local_16c[4] = v30 + 16;
                v32 = v31 + 16;
                do {
                    v33 = *(uint32_u *)(((char *)(v8)) + v32);
                    if (v33 != 0xe69e4c84) {
                        v34 = ((struct s_140040120_33 *)(*(ptr_u *)(v18->f0x20_64 + 216)));
                        sub_144ee68e0(v34, local_16c, v33);
                        v35 = *(uint32_u *)local_16c;
                        if (((v35 != local_170) & (v35 < 31)) == 1) {
                            v36 = (uint32_t)sub_14509de40(v34, v35);
                            if (v36 >= 1) {
                                v37 = 0;
                                do {
                                    v38 = (struct s_144ee5a70_34 *)local_178;
                                    sub_144eba120(((void *)(v38->f0x118_64)), ((void *)(v38->f0x168_64)), local_158, v35, v37, 0);
                                    if (*(uint32_u *)local_158 != 0) goto continue_b29;
                                    sub_1451a26b0(((struct s_1401decb0_36 *)(local_178)), local_158, v35, v37);
                                    v39 = *(uint128_t *)a1;
                                    local_e8 = v39;
                                    if ((uint8_t)sub_145241cc0(local_158, &local_e8) == 0) {
                                        return 0;
                                    }
                                    v40 = *(uint128_t *)local_158;
                                    local_108 = *(uint128_t *)&local_158[32];
                                    local_f8 = v40;
                                    local_118 = v39;
                                    sub_140524960(&local_f8, &local_108, &local_d8, &local_118);
                                    if ((v_fcmp_uge32x4(local_d8, u128(0x4461000044610000, 0x4461000044610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                        return 0;
                                    }
                                continue_b29:
                                    v41 = v37 + 1;
                                    v37 = v41;
                                } while ((uint32_t)v36 != v37);
                            }
                        }
                        v18 = (struct s_144ee5a70_32 *)local_178;
                    }
                    if (v28 == v27) {
                        v42 = v27;
                        goto continue_b40;
                    }
                    v42 = v28 + 1;
                    for (;;) {
                        if (v42 >= v27) {
                            if (__builtin_expect(!!(v42 == v27), 1)) {
                                v42 = v27;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v42 >> 4) * 80 + (v42 & 0xf)))) break;
                        v42 = v42 + 1;
                    }
                continue_b40:
                    v32 = (uint64_t)(v42 >> 4) * 80 + ((uint64_t)(v42 & 0xf) << 2) + 16;
                    v28 = v42;
                } while (v32 != *(uint64_u *)&local_16c[4]);
                return v7;
            continue_144ee5b69:
                v43 = (v15 - 1) & v15;
                v15 = v43;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return v7;
}

int32_t sub_144ee5f50(struct s_144ee5f50_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint64_t v1, v3, v8, v48, v50, v58, v59;
    struct s_144ee5f50_32 *v2;
    uint32_t v4, v9, v11, v13, v14, v17, v18, v19, v21, v22, v24, v25, v26, v29, v30, v31, v32, v34, v36,
        v38, v39, v40, v43, v45, v46, v47, v52, v56, v60;
    int16_t v5;
    uint16_t v6;
    struct s_144ee5f50_33 *v7, *v33;
    void *v10, *v15, *v23, *v27, *v37, *v41, *v44, *v49, *v51, *v55, *v57;
    uint128_t v12, v16, v28, v42, v53;
    bool v20;
    struct s_144ee5f50_34 *v35;
    struct s_144ee5f50_36 *v54;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0xc1_8 == 0) {
        return v1;
    }
    if ((uint8_t)sub_144ee63d0(a1) == 0) {
        return v1;
    }
    if (a2 == -1) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 0), 1)) {
        v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
        v3 = (uint64_t)a1 - v2->f0x0_64;
        v1 = v3 / v2->f0x8_32;
        sub_144ee6410(((struct s_1401decb0_0 *)(&local_70)), (uint32_t)v1, a2);
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_149276d40, *(uint16_u *)&g_149276d42) != 0), 0)) {
            if (*(uint32_u *)&g_149276d40 == local_70) {
                return 0;
            }
            if ((uint32_t)sub_143b5c190(*(uint32_u *)&g_149276d68, ((void *)(*(uint64_u *)&g_149276d70)), &local_70) != -1) {
                return 0;
            }
        }
        v4 = *(uint32_u *)&g_14926e83c;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v5 = *(uint16_u *)&g_149276d38;
            v6 = *(uint16_u *)&g_149276d3a;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v6) == 0 || (uint32_t)v5 == (uint32_t)v1) {
                if (*(uint32_u *)&g_149276d14 == 0) {
                    return 0;
                }
                v7 = (struct s_144ee5f50_33 *)a1->f0xc8_64;
                sub_144d9d8a0(v6, &local_6c);
                if (local_6c == a2) {
                    return 0;
                }
                v8 = sub_144ee6940(((struct s_140040120_33 *)(*(uint64_u *)(v7->f0x20_64 + 216))), a2);
                v9 = *(uint32_u *)&g_149276d10;
                v1 = ((uint64_t)&local_6c & 0xffffffffffffff00) | 1;
                if (v9 == 0) {
                    return v1;
                }
                v10 = *(ptr_u *)&g_149276d18;
                v11 = v9 - 1;
                v12 = (uint8_t)v8 & 0x7f;
                v13 = (uint32_t)v8 >> 7;
                for (;;) {
                    v14 = v13 & v11;
                    v15 = ((char *)(v10)) + (uint64_t)v14 * 80;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2) + 16) == (uint32_t)v8) {
                                v20 = (v19 | (v14 << 4)) == -1;
                                return (v1 & 0xffffffffffffff00) | (uint8_t)v20;
                            }
                            v21 = (v18 - 1) & v18;
                            v18 = v21;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        return v1;
                    }
                    v13 = v14 + 1;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140076db0((uint32_t)v1) != 0), 0)) {
                sub_144ee6410(((struct s_1401decb0_0 *)(&local_6c)), (uint32_t)v1, a2);
                v20 = (uint32_t)sub_143b5c190(*(uint32_u *)&g_149276e20, ((void *)(*(uint64_u *)&g_149276e28)), &local_6c) == -1;
                return (v1 & 0xffffffffffffff00) | (uint8_t)v20;
            }
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if (v4 != 1) {
                return v1;
            }
            if (*(uint64_u *)&g_149276d30 != 0) {
                v22 = *(uint32_u *)&g_149276d10;
                if (v22 == 0) {
                    return v1;
                }
                v23 = *(ptr_u *)&g_149276d18;
                v24 = v22 - 1;
                v25 = 0x1cd3c99;
                for (;;) {
                    v26 = v25 & v24;
                    v27 = ((char *)(v23)) + (uint64_t)v26 * 80;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, u128(0x404040404040404, 0x404040404040404)));
                    if (v29 != 0) {
                        v30 = (uint16_t)v29;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 2) + 16) != 0xe69e4c84) goto continue_144ee616f;
                            if ((v31 | (v26 << 4)) == -1) {
                                return v1;
                            }
                            goto break_b6;
                        continue_144ee616f:
                            v32 = (v30 - 1) & v30;
                            v30 = v32;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                        return v1;
                    }
                    v25 = v26 + 1;
                }
            }
        }
    break_b6:
        v33 = (struct s_144ee5f50_33 *)a1->f0xc8_64;
        v34 = v3 / v2->f0x8_32;
        v35 = (struct s_144ee5f50_34 *)((void * (*)(FD_ANYARGS))sub_144ee64a0)(v34, __noarg);
        if (v35 == NULL) {
            v1 = ((uint64_t)v33 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_144ee6450(v33->f0x164_32, ((void *)(v33->f0x168_64)), a2) < 1);
            return v1;
        }
        v36 = v35->f0x20_32;
        if (v36 == 0) {
            v1 = ((uint64_t)v33 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_144ee6450(v33->f0x164_32, ((void *)(v33->f0x168_64)), a2) < 1);
            return v1;
        }
        v37 = (void *)v35->f0x28_64;
        v38 = v36 - 1;
        v39 = 0x1cd3c99;
        for (;;) {
            v40 = v39 & v38;
            v41 = ((char *)(v37)) + (uint64_t)v40 * 400;
            v42 = *(uint128_t *)v41;
            v43 = movemask8x16(v_eq8x16(v42, u128(0x404040404040404, 0x404040404040404)));
            if (v43 != 0) {
                v44 = ((char *)(v41)) + 16;
                v45 = (uint16_t)v43;
                do {
                    v46 = ctz32(v45);
                    if (*(uint32_u *)(((char *)(v44)) + (uint64_t)v46 * 24) != 0xe69e4c84) goto continue_144ee6077;
                    v47 = (v40 << 4) | v46;
                    if (v47 == -1) {
                        v1 = ((uint64_t)v33 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_144ee6450(v33->f0x164_32, ((void *)(v33->f0x168_64)), a2) < 1);
                        return v1;
                    }
                    v48 = v46 & 0xf;
                    v49 = ((char *)(v37)) + (uint64_t)(v47 >> 4) * 400;
                    v50 = sub_144ee6940(((struct s_140040120_33 *)(*(uint64_u *)(v33->f0x20_64 + 216))), a2);
                    v51 = ((char *)(v49)) + v48 * 24;
                    v52 = *(uint32_u *)(((char *)(v51)) + 28);
                    v1 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
                    if (v52 == 0) {
                        return v1;
                    }
                    v53 = *(uint128_t *)&g_14926e810;
                    v54 = ((struct s_144ee5f50_36 *)(*(ptr_u *)(((char *)(v51)) + 32)));
                    v55 = ((char *)((void *)v54)) + (uint64_t)v52 * 72;
                    do {
                        local_68 = v53;
                        if ((uint8_t)sub_144ee6580(((struct s_140055980_0 *)(v54)), &local_68) == 0) goto continue_b48;
                        if (v54->f0x0_8 != 0) {
                            return 0;
                        }
                        v56 = v54->f0xc_32;
                        if (v56 == 0) goto continue_b48;
                        v57 = (void *)v54->f0x10_64;
                        v58 = (uint64_t)v56 << 2;
                        v59 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v57)) + v59) == (uint32_t)v50) {
                                return 0;
                            }
                            v59 = v59 + 4;
                        } while (v58 != v59);
                    continue_b48:
                        v54 = ((struct s_144ee5f50_36 *)(((char *)((void *)v54)) + 72));
                    } while (v54 != v55);
                    return v1;
                continue_144ee6077:
                    v60 = (v45 - 1) & v45;
                    v45 = v60;
                } while (v45 != 0);
            }
            if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
            v39 = v40 + 1;
        }
        v1 = ((uint64_t)v33 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_144ee6450(v33->f0x164_32, ((void *)(v33->f0x168_64)), a2) < 1);
        return v1;
    }
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_149276d38, *(uint16_u *)&g_149276d3a) == 0 || *(uint64_u *)&g_149276d30 == 0) {
        return 0;
    }
    v20 = (uint32_t)sub_143b5c110() == -1;
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | (uint8_t)v20;
}

int8_t sub_144ee63d0(struct s_144ee63d0_0 *a1)
{
    struct s_144ee63d0_32 *v1;
    uint8_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144ee63d0_32 *)a1->f0xc8_64;
    if (v1 != NULL) {
        v2 = v1->f0x3fc_8;
        if ((v2 & 0x40) == 0) {
            return (v1->f0x178_16 == 0) & (v2 >> 5);
        }
        return 1;
    }
    return 0;
}

struct s_144ee6410_0 *sub_144ee6410(struct s_144ee6410_0 *a1, uint32_t a2, int32_t a3)
{
    if (a2 != -1) {
        if (a3 >= 0) {
            a1->f0x0_16 = a2;
            a1->f0x2_8 = a1->f0x2_8 & 0xfd;
            sub_145051bc0(a1, (uint32_t)a3);
            return a1;
        }
    }
    sub_144e3af40(a1);
    return a1;
}

int32_t sub_144ee6450(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    uint16_t v5;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        v1 = 0;
        do {
            v4 = ((char *)(a2)) + v3;
            v5 = *(uint16_u *)(((char *)(v4)) + 6);
            if (__builtin_expect(!!(v5 == a3 && *(uint16_u *)(((char *)(v4)) + 4) == 0), 0)) {
                v1 = v1 + 1;
            } else if (v5 == 0) {
                v1 = v1 + (*(uint16_u *)(((char *)(v4)) + 4) == a3);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return v1;
}

void *sub_144ee64a0(uint32_t a1)
{
    struct s_144ee64a0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18;
    void *v3, *v11, *v14;
    uint128_t v8, v12;

    v1 = ((struct s_1401611e0_32 *)(*(ptr_u *)&g_14927f7a8));
    v2 = v1->f0x1a8_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x1b0_64;
    v4 = v2 - 1;
    v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v3)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != a1) goto continue_144ee655a;
                v17 = (v10 << 4) | v16;
                if (__builtin_expect(!!(v17 == -1), 1)) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v3)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
            continue_144ee655a:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return NULL;
}

int8_t sub_144ee6580(struct s_144ee6580_0 *a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v5, v6, v7, v8, v39;
    uint128_t v3, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    void *v4, *v11;
    float v10, v38;

    v1 = a1->f0x2c_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v2;
    }
    v3 = *(uint128_t *)a2;
    v4 = (void *)a1->f0x30_64;
    v5 = a1->f0x3c_32;
    v6 = ((uint64_t)v1 << 4) - 16;
    v7 = 0;
    v8 = 0;
    v9 = v3;
    for (;;) {
        if (v7 < v5) {
            v2 = a1->f0x40_64;
            v10 = *(float_u *)(v2 + (v7 << 2));
        } else {
            v10 = 0.0f;
        }
        v11 = ((char *)(v4)) + v8;
        v12 = *(uint32_u *)(((char *)(v11)) + 12);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = (uint128_t)as_u32(0.63661975f * as_f32((uint32_t)v13));
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = v_ftosi_rtz32x4(v_fadd32x4((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v15));
        v17 = v_sitof32x4(v16);
        v18 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v17, v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v13));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
        v22 = v16 & u128(0x100000001, 0x100000001);
        v23 = v_select32x4(v_eq32x4(v22, 0), v21, v20);
        v24 = v_select32x4(v_sub32x4(0, v22), v21, v20);
        v25 = (uint128_t)as_u32(0.63661975f * v10);
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_ftosi_rtz32x4(v_fadd32x4((v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v26));
        v28 = v_sitof32x4(v27);
        v29 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v28, v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0)));
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
        v33 = v27 & u128(0x100000001, 0x100000001);
        v34 = v_select32x4(v_eq32x4(v33, 0), v32, v31);
        v35 = v_select32x4(v_sub32x4(0, v33), v32, v31);
        v36 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0), v_fmul32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000)), v_select32x4(v_eq32x4(v_sub32x4(v27, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)))), v_fsub32x4(v3, *(uint128_u *)v11)), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)!(0.0f > v38);
        if (0.0f > v38) break;
        v39 = v8 + 16;
        v7 = v7 + 1;
        if (v6 == v8) break;
        v8 = v39;
        v9 = 0;
    }
    return v2;
}

void sub_144ee68e0(struct s_144ee68e0_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1;
    uint32_t v2, v3, v4;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        v2 = 0xffffffff;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)sub_144ee6940(a1, v3) == a3) break;
        v4 = v3 + 1;
        if (v1 == v4) {
            v2 = 0xffffffff;
            *(uint32_u *)a2 = v2;
            return;
        }
        v3 = v4;
    }
    v2 = v3;
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_144ee6940(struct s_144ee6940_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
    } else if (a2 > 30 || a1->f0x8_16 <= a2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1->f0x0_64 + (uint64_t)a2 * 112);
    }
    return v1;
}

void sub_144ee6970(void)
{
    uint128_t xmm6;
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v14, v15, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30,
        v33, v34, v35, v36, v37, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    bool v7, v17;
    uint64_t v9, v10, v12, v13, v22, v31, v38, v40, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70;
    uint8_t v16;
    uint128_t v18, v23, v32;
    uint8_t local_988[40];
    uint8_t local_958[2176];
    uint128_t local_58;

    local_58 = xmm6;
    *(uint64_u *)&local_988[32] = 16;
    *(uint64_u *)local_958 = 0x8080808080808080;
    *(uint64_u *)&local_958[8] = 0x8080808080808080;
    *(uint64_u *)&local_958[144] = 0x8080808080808080;
    *(uint64_u *)&local_958[152] = 0x8080808080808080;
    *(uint64_u *)&local_958[288] = 0x8080808080808080;
    *(uint64_u *)&local_958[296] = 0x8080808080808080;
    *(uint64_u *)&local_958[432] = 0x8080808080808080;
    *(uint64_u *)&local_958[440] = 0x8080808080808080;
    *(uint64_u *)&local_958[576] = 0x8080808080808080;
    *(uint64_u *)&local_958[584] = 0x8080808080808080;
    *(uint64_u *)&local_958[720] = 0x8080808080808080;
    *(uint64_u *)&local_958[728] = 0x8080808080808080;
    *(uint64_u *)&local_958[864] = 0x8080808080808080;
    *(uint64_u *)&local_958[872] = 0x8080808080808080;
    *(uint64_u *)&local_958[1008] = 0x8080808080808080;
    *(uint64_u *)&local_958[1016] = 0x8080808080808080;
    *(uint64_u *)&local_958[1152] = 0x8080808080808080;
    *(uint64_u *)&local_958[1160] = 0x8080808080808080;
    *(uint64_u *)&local_958[1296] = 0x8080808080808080;
    *(uint64_u *)&local_958[1304] = 0x8080808080808080;
    *(uint64_u *)&local_958[1440] = 0x8080808080808080;
    *(uint64_u *)&local_958[1448] = 0x8080808080808080;
    *(uint64_u *)&local_958[1584] = 0x8080808080808080;
    *(uint64_u *)&local_958[1592] = 0x8080808080808080;
    *(uint64_u *)&local_958[1728] = 0x8080808080808080;
    *(uint64_u *)&local_958[1736] = 0x8080808080808080;
    *(uint64_u *)&local_958[1872] = 0x8080808080808080;
    *(uint64_u *)&local_958[1880] = 0x8080808080808080;
    *(uint64_u *)&local_958[2016] = 0x8080808080808080;
    *(uint64_u *)&local_958[2024] = 0x8080808080808080;
    *(uint64_u *)&local_958[2160] = 0x8080808080808080;
    *(uint64_u *)&local_958[2168] = 0x8080808080808080;
    if (__builtin_expect(!!(*(uint32_u *)&g_149283534 != *(uint32_u *)&g_149283538), 0)) {
        for (;;) {
            v1 = *(uint32_u *)&g_149283530;
            v2 = v1 - 1;
            for (;;) {
                v3 = *(uint32_u *)&g_149283534;
                v4 = v3 + 1;
                v5 = *(uint32_u *)(*(uint64_u *)&g_149283540 + ((uint64_t)(v3 & v2) << 2));
                if (v5 != v4) goto continue_144ee6df8;
                v6 = atomic_cas32((uint64_t)&g_149283534, v3, v4);
                v7 = v3 == v6;
                v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
                if (v3 != v6) goto continue_144ee6df8;
                v9 = v8 & v2;
                v10 = *(uint64_u *)(*(uint64_u *)&g_149283548 + (v9 << 3));
                *(uint32_u *)(*(uint64_u *)&g_149283540 + (v9 << 2)) = v3 + v1;
                v11 = *(uint32_u *)&local_988[32];
                v12 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
                v14 = (v13 >> 33) ^ v13;
                v16 = (uint8_t)v14 & 0x7f;
                v15 = v14 >> 7;
                v17 = v11 == 0;
                if (__builtin_expect(!!(v17), 0)) {
                    v18 = v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                } else {
                    v19 = v11 - 1;
                    v18 = v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v20 = v15;
                    for (;;) {
                        v21 = v20 & v19;
                        v22 = (uint64_t)local_958 + (uint64_t)v21 * 144;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v18));
                        if (v24 != 0) {
                            v25 = (uint16_t)v24;
                            for (;;) {
                                v26 = ctz32(v25);
                                if (*(uint64_u *)(v22 + ((uint64_t)v26 << 3) + 16) == v10) {
                                    if ((v26 | (v21 << 4)) == -1) goto break_b29;
                                    goto L_b40;
                                }
                                v27 = (v25 - 1) & v25;
                                if (v27 == 0) break;
                                v25 = v27;
                            }
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                        v20 = v21 + 1;
                    }
                }
            break_b29:
                if (v17) {
                    __trap("bp");
                }
                v28 = v11 - 1;
                v29 = v15;
                for (;;) {
                    v30 = v29 & v28;
                    v31 = (uint64_t)local_958 + (uint64_t)v30 * 144;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v18));
                    if (__builtin_expect(!!(v33 != 0), 0)) {
                        v34 = (uint16_t)v33;
                        for (;;) {
                            v35 = ctz32(v34);
                            if (*(uint64_u *)(v31 + ((uint64_t)v35 << 3) + 16) == v10) {
                                v36 = v11 << 4;
                                v37 = v35 | (v30 << 4);
                                if (v37 == v36) {
                                    v38 = v28;
                                    goto break_b38;
                                }
                                v39 = v36 - 1;
                                v40 = v37;
                                for (;;) {
                                    v31 = (uint64_t)((uint32_t)v40 >> 4) * 144 + (uint64_t)local_958;
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v40 & 0xf) + v31))) {
                                        v38 = v28;
                                        goto break_b38;
                                    }
                                    if (v39 == (uint32_t)v40) {
                                        v38 = v28;
                                        goto break_b38;
                                    }
                                    v40 = (uint32_t)(v40 + 1);
                                }
                            }
                            v41 = (v34 - 1) & v34;
                            if (v41 == 0) break;
                            v34 = v41;
                        }
                    }
                    v42 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                    if (v42 == 0) goto continue_144ee6e46;
                    v43 = *(uint32_u *)&local_988[36];
                    if (v43 == v11 * 1392 / 100) {
                        __trap("bp");
                    }
                    v44 = ctz32(v42);
                    v45 = v11 << 4;
                    v46 = v43 + 1;
                    v47 = (v30 << 4) | v44;
                    *(uint8_t *)(v31 + v44) = v16;
                    *(uint32_u *)&local_988[36] = v46;
                    if (v47 == v45) {
                        v48 = v45;
                        v38 = v46;
                        *(uint64_u *)(local_958 + (uint64_t)(v48 >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) + 16) = v10;
                        break;
                    }
                    v49 = v47;
                    do {
                        v31 = v49 & 0xf;
                        v38 = (uint64_t)(v49 >> 4) * 144 + (uint64_t)local_958;
                        if (sub_overflow_s8(0, *(uint8_t *)(v31 + v38))) goto continue_144ee6e4d;
                        v50 = v49;
                        *(uint64_u *)(local_958 + (uint64_t)(v50 >> 4) * 144 + ((uint64_t)(v50 & 0xf) << 3) + 16) = v10;
                        goto break_b38;
                    continue_144ee6e4d:
                        v51 = v49 + 1;
                        v49 = v51;
                    } while (v45 != v49);
                    v52 = v45;
                    *(uint64_u *)(local_958 + (uint64_t)(v52 >> 4) * 144 + ((uint64_t)(v52 & 0xf) << 3) + 16) = v10;
                    break;
                continue_144ee6e46:
                    v29 = v30 + 1;
                }
            break_b38:
                if (v10 != 0) {
                    VCALL(v10, 0)(v10, 1, v31, v38);
                }
            L_b40:
                if (*(uint32_u *)&g_149283534 != *(uint32_u *)&g_149283538) break;
                v53 = *(uint32_u *)&local_988[32];
                if (v53 == 0) {
                    return;
                }
                v54 = (uint64_t)local_988 + (uint64_t)v53 * 144 + 48;
                goto break_b2;
            continue_144ee6df8:
                if (v4 > v5) goto L_b40;
            }
        }
    } else {
        v54 = (uint64_t)&local_58;
    }
break_b2:
    v55 = (uint64_t)local_958;
    for (;;) {
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v55 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v55 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v55 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v55 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v55 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v55 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v55 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v55 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v55 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v55 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v55 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v55 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v55 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v55 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v55 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v55 = v55 + 144;
        if (v55 == v54) {
            return;
        }
    }
}
