#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a4d0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb210.h"
#include "americas/src/sub_story/game/peds/peds_1401eb370.h"
#include "americas/src/sub_story/game/peds/peds_1401eb8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb9f0.h"
#include "americas/src/sub_story/game/peds/peds_1401eba50.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_14076aa10.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/network/network_1412e4a70.h"
#include "americas/src/sub_story/game/animation/animation_1413745f0.h"
#include "americas/src/sub_story/game/text/text_1415443f0.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81e50.h"
#include "americas/src/sub_story/game/animation/animation_1420bfbf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254a450.h"
#include "americas/src/sub_story/game/network/network_14255c720.h"
#include "americas/src/sub_story/game/network/network_14255c770.h"
#include "americas/src/sub_story/game/network/network_14255c7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286e6b0.h"
#include "americas/src/sub_story/game/scene/scene_142c1d570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/renderer/renderer_145201df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145201e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145202190.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/peds/peds_1452da330.h"
#include "americas/src/sub_story/game/network/network_1452da620.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

int8_t sub_1450a9db0(struct s_1450a9df0_0 *a1, struct s_1450a9db0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2->f0x10_8 == 0), 0)) {
        if ((uint8_t)sub_1450a9df0(a1, ((struct s_1400f9050_37 *)(a2))) == 0) {
            return 0;
        }
    }
    v1 = sub_1450a9f50(a1, ((struct s_1450a9f50_1 *)(a2)));
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    return 1;
}

int32_t sub_1450a9df0(struct s_1450a9df0_0 *a1, struct s_1450a9df0_1 *a2)
{
    uint64_t v1, v2, v3, v9;
    struct s_1450a9df0_32 *v4;
    uint16_t v5;
    struct s_1450aa210_1 *v6;
    uint32_t v7;
    struct s_1450aa210_2 *v8;
    struct class_1463437d0 *v10;

    v1 = ((uint64_t)(sub_144f3a220(a1->f0x0_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = __clobbered_rcx;
        v3 = v1;
    } else {
        v4 = (struct s_1450a9df0_32 *)a1->f0x8_64;
        v5 = v4->f0x28_16;
        v2 = v4->f0x20_64;
        v6 = (struct s_1450aa210_1 *)sub_1450a9ee0(((void *)(v2)), v5, a2->f0x4_32);
        v7 = a2->f0x8_32;
        v8 = (struct s_1450aa210_2 *)sub_1450a9ee0(((void *)(v2)), v5, v7);
        v9 = a1->f0xd8_64;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v3 = 0;
        } else {
            v10 = (struct class_1463437d0 *)a1->f0xd0_64;
            if (__builtin_expect(!!(v10 == NULL), 0)) {
                v3 = ((fn_t)v9)(v6, v8, v7);
                v2 = __clobbered_rcx;
            } else if (v9 == (uint64_t)sub_1450a9f10) {
                v3 = sub_1450a9f10(((struct class_1463438f0 *)(v10)), v6, v8);
                v2 = __clobbered_rcx;
            } else if (v9 != (uint64_t)sub_1450a9f30) {
                if (__builtin_expect(!!(v9 != (uint64_t)sub_1450abfc0), 0)) {
                    v3 = ((fn_t)v9)(v10, v6, v8);
                    v2 = __clobbered_rcx;
                } else {
                    v3 = sub_1450abfc0(((struct s_1401eaba0_0 *)(v10)), v6, v8);
                    v2 = __clobbered_rcx;
                }
            } else {
                v3 = sub_1450a9f30(v10, v6, v8);
                v2 = __clobbered_rcx;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != 0) & (uint8_t)v3);
}

void *sub_1450a9ee0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)(a1)) + v2);
            if (*(uint32_u *)v3 == a3) {
                return v3;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return NULL;
}

uint64_t sub_1450a9f10(struct s_1450a9f10_0 *a1, struct s_1450aa210_1 *a2, struct s_1450aa210_2 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 72);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1463438f0__vf9), 0)) {
        return ((fn_t)v1)(a1, a2, a3, class_1463438f0__vf9);
    }
    return ((int32_t (*)(FD_ANYARGS))class_1463438f0__vf9)((struct class_1463438f0 *)a1, a2, a3, 16);
}

uint64_t sub_1450a9f30(struct class_1463437d0 *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1->vt->vf11__purecall;
    if (v1 != (uint64_t)class_1463437d0__vf11) {
        return ((fn_t)v1)(a1, a2, a3, class_1463437d0__vf11);
    }
    return ((int32_t (*)(FD_ANYARGS))class_1463437d0__vf11)(a1, a2, a3, 80);
}

uint64_t sub_1450a9f50(struct s_1450a9f50_0 *a1, struct s_1450a9f50_1 *a2)
{
    struct s_1450a9f50_32 *v1;
    uint16_t v2, v6;
    void *v3, *v7, *v17;
    struct s_1450aa100_1 *v4;
    struct s_1450aa100_2 *v5, *v9;
    uint64_t v8, v12;
    struct s_1450aa100_0 *v10;
    uint32_t v11, v14, v15, v16;
    struct s_1450a9f50_33 *v13;
    uint8_t local_148[258];

    v1 = (struct s_1450a9f50_32 *)a1->f0x8_64;
    v2 = v1->f0x28_16;
    v3 = (void *)v1->f0x20_64;
    v4 = (struct s_1450aa100_1 *)sub_1450a9ee0(v3, v2, a2->f0x4_32);
    v5 = (struct s_1450aa100_2 *)sub_1450a9ee0(v3, v2, a2->f0x8_32);
    v6 = a1->f0x128_16;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (void *)a1->f0x120_64;
        v8 = ((uint32_t)v6 << 4) + (uint64_t)v7;
        do {
            v9 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v7)) + 8)));
            if (v9 == NULL) goto continue_b9;
            v10 = ((struct class_1463445a0 *)(*(ptr_u *)v7));
            if (v10 == NULL) {
                v9 = (struct s_1450aa100_2 *)((fn_t)v9)(v4, v5);
            } else if ((void *)v9 != sub_1450aa100) {
                v9 = (struct s_1450aa100_2 *)((fn_t)v9)(v10, v4, v5);
            } else {
                v9 = (struct s_1450aa100_2 *)sub_1450aa100(v10, v4, v5);
            }
            if ((uint8_t)(uint64_t)v9 == 0) {
                return 0;
            }
        continue_b9:
            v7 = ((char *)(v7)) + 16;
        } while ((uint64_t)v7 != v8);
        v5 = v9;
    }
    if (__builtin_expect(!!(a2->f0x18_64 == 0), 1)) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, sub_144f3a220(a1->f0x0_32));
    v11 = a1->f0x4_32;
    if (v11 == 0x1ffff) {
        v12 = sub_14519fae0(((struct class_146600350 *)(a2->f0x18_64)), ((struct s_1400704c0_1 *)(local_148)));
        return v12;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v14 = v11 & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    if ((v11 ^ v15) <= 0x1ffff) {
        v16 = v13->f0x30_32;
        if ((v15 & v16) == v16) {
            v17 = (void *)v13->f0x0_64;
            if (v17 != NULL) {
                sub_144ed0120(local_148, 1, ((void *)(*(uint64_u *)(((char *)(v17)) + v14 * v13->f0x8_32 + 832))));
            }
        }
    }
    v12 = sub_14519fae0(((struct class_146600350 *)(a2->f0x18_64)), ((struct s_1400704c0_1 *)(local_148)));
    return v12;
}

uint64_t sub_1450aa100(struct s_1450aa100_0 *a1, struct s_1450aa100_1 *a2, struct s_1450aa100_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1450aa100_32 *v3;

    if (a2->f0x4_32 != 1) {
    L_b2:
        v1 = *(uint64_u *)(a1->f0x0_64 + 1312);
        if (__builtin_expect(!!(v1 != (uint64_t)class_1463445a0__vf164), 1)) {
            return ((fn_t)v1)(a1, a2, a3, class_1463445a0__vf164);
        }
        return ((int32_t (*)(FD_ANYARGS))class_1463445a0__vf164)((struct class_1463445a0 *)a1, a2, a3, class_1463445a0__vf164);
    }
    v2 = a3->f0x4_32;
    if (v2 == 8 || v2 == 15) {
        v1 = *(uint64_u *)(a1->f0x0_64 + 1312);
        if (v1 != (uint64_t)class_1463445a0__vf164) {
            return ((fn_t)v1)(a1, a2, a3, class_1463445a0__vf164);
        }
        return ((int32_t (*)(FD_ANYARGS))class_1463445a0__vf164)((struct class_1463445a0 *)a1, a2, a3, class_1463445a0__vf164);
    }
    v3 = (struct s_1450aa100_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        v1 = *(uint64_u *)(a1->f0x0_64 + 1312);
        if (v1 != (uint64_t)class_1463445a0__vf164) {
            return ((fn_t)v1)(a1, a2, a3, class_1463445a0__vf164);
        }
        return ((int32_t (*)(FD_ANYARGS))class_1463445a0__vf164)((struct class_1463445a0 *)a1, a2, a3, class_1463445a0__vf164);
    }
    if ((uint8_t)sub_1401ea900(v3) == 0) {
        v4 = v3->f0x9c_32;
        if ((uint8_t)sub_1401eaa10(v4) == 0) {
            if ((uint8_t)sub_1450aa1a0(v4, 1) == 0) goto L_b2;
        }
    }
    return 0;
}

int8_t sub_1450aa1a0(uint32_t a1, uint8_t a2)
{
    if (a2 != 0) {
        return sub_1450aa1b0(a1);
    }
    return sub_14076ab30(a1);
}

int8_t sub_1450aa1b0(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1450aa1e0(a1) != 0), 0)) {
        return 1;
    }
    return sub_145154110(a1);
}

int8_t sub_1450aa1e0(uint32_t a1)
{
    struct s_1450aa1e0_32 *v1;

    v1 = (struct s_1450aa1e0_32 *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x644_32 != 0), 0)) {
        if (__builtin_expect(!!(*(uint32_u *)(v1->f0x648_64 + 52) < 2), 1)) {
            return 1;
        }
    }
    return 0;
}

int32_t class_1463438f0__vf9(struct class_1463438f0 *self, struct s_1450aa210_1 *a2, struct s_1450aa210_2 *a3)
{
    uint64_t r13;
    struct s_1450aa210_32 *v1, *v10;
    uint64_t v2, v7, v8, v13, v14, v17, v18, v31;
    uint32_t v3, v15, v20, v21, v23, v24, v25, v27, v30, v32, v34, v35;
    struct s_1450aa210_33 *v4;
    struct s_1450aa210_34 *v5;
    struct s_1450aa210_35 *v6;
    uint8_t v9, v11, v12, v19, v26;
    struct s_1450aa210_36 *v16;
    bool v22;
    struct s_1450aa210_37 *v28;
    struct s_1450aa210_38 *v29;
    struct s_1450aa210_40 *v33;
    struct s_1450aa7d0_1 *v36;
    uint8_t local_51;

    v1 = (struct s_1450aa210_32 *)self->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1450aa210_33 *)sub_144d9f7c0(v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_1450aa210_34 *)v4->f0x1eb0_64;
    }
    v6 = (struct s_1450aa210_35 *)sub_144f3a1d0(v3);
    if (sub_144e6ea40(v3) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!(v6 == NULL || v5 == NULL), 0)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = ((struct class_1463438f0 *)(self))->sub_1450aa650();
    v8 = sub_1450aa710(self->f0x10_32, self->f0x20_8);
    v9 = self->f0x2f_8;
    v10 = (struct s_1450aa210_32 *)self->f0x8_64;
    v11 = self->f0x2d_8;
    v12 = self->f0x2c_8;
    local_51 = v9;
    v13 = sub_1450aa5d0(v10->f0x9c_32, 1);
    v14 = (__clobbered_rdx & 0xffffffffffffff00) | v5->f0x4a6_8;
    v15 = v6->f0x48_32;
    if (a3->f0x4_32 == 7) {
        if (self->f0x29_8 != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v14 = (uint32_t)v14;
        v16 = (struct s_1450aa210_36 *)sub_14504fd10(((struct s_1400016d0_33 *)(self->f0x8_64)));
        v13 = (uint32_t)v13;
        if (v16 == NULL || (v16->f0x5d9_8 & 1) == 0) {
            v17 = v14;
        } else {
            v18 = sub_14286e6b0(((struct s_14286e6b0_0 *)(v16)));
            v17 = (v14 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v18 != 0) {
                v2 = v17;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    } else {
        v17 = 0;
    }
    v19 = v11 & (uint8_t)v7;
    v20 = a2->f0x4_32;
    if (v20 != 1) {
        if (v20 == 15) {
            if (self->f0x29_8 != 0 || self->f0x28_8 != 0 || self->f0x2a_8 != 0) {
                v2 = 0;
            } else if (self->f0x2d_8 != 1) {
                v2 = (v17 & 0xffffffffffffff00) | 1;
            } else {
                v2 = (v17 & 0xffffffffffffff00) | self->f0x32_8;
            }
            v21 = a3->f0x4_32;
            if (v21 == 1) {
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)v14 | ((uint8_t)v13 ^ 1));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v22 = v21 != 15;
            if (v22) {
                v23 = v21;
                goto L_b18;
            }
            v24 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | v22);
            v2 = v24;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v25 = v20;
        v2 = v17;
    } else {
        v26 = (uint8_t)v8 & v12;
        v2 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | v26;
        v27 = a3->f0x4_32;
        if (__builtin_expect(!!(v27 == 7), 1)) {
            v28 = (struct s_1450aa210_37 *)sub_1450aa6c0(self->f0x10_32);
            if (v28 == NULL) {
                v2 = (uint32_t)((r13 & 0xffffffffffffff00) | (v19 & (v26 ^ 1)));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v29 = (struct s_1450aa210_38 *)v28->f0x28_64;
            if ((uint32_t)sub_1401ea7b0(*(uint32_u *)(v29->f0x10_64 + 64), ((struct s_1400b2bd0_32 *)(v29->f0x28_64))) != 0) {
                v17 = (v17 & 0xffffffffffffff00) | 1;
                if (self->f0x40_32 < self->f0x3c_32) {
                    v2 = v17;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            if (((uint8_t)v7 & (uint8_t)sub_1450e1330(v29, 1)) != 1 || (v9 & 1) == 0) {
                v2 = (uint32_t)((r13 & 0xffffffffffffff00) | (v19 & (v26 ^ 1)));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (v17 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (__builtin_expect(!!(v27 == 13), 1)) {
            if ((uint8_t)sub_1450aa8a0(((struct s_1400016d0_33 *)(self->f0x8_64)), self->f0x38_32) == 0) {
                v2 = (uint32_t)((r13 & 0xffffffffffffff00) | (v19 & (v26 ^ 1)));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v30 = a3->f0x4_32;
        } else {
            if (v27 == 15) {
                v24 = (v13 & 0xffffffffffffff00) | ((uint8_t)v13 & ((uint8_t)v14 ^ 1));
                v2 = v24;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v30 = v27;
        }
        if (v30 == 12) {
            if ((uint8_t)sub_1450aa8a0(((struct s_1400016d0_33 *)(self->f0x8_64)), self->f0x38_32) != 0) {
                v2 = (uint32_t)((r13 & 0xffffffffffffff00) | (v19 & (v26 ^ 1)));
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v30 = a3->f0x4_32;
        }
        if (__builtin_expect(!!(v30 == 17), 1)) {
            v2 = ((uint64_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 >> 7);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (__builtin_expect(!!(v30 == 6), 0)) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v25 = a2->f0x4_32;
    }
    if (__builtin_expect(!!(v25 == 6), 0)) {
        if (v19 == 0) {
            v23 = a3->f0x4_32;
        } else {
            v31 = sub_1450aa8a0(((struct s_1400016d0_33 *)(self->f0x8_64)), self->f0x38_32);
            v32 = a3->f0x4_32;
            if (((v32 != ((uint32_t)(uint8_t)v31 ^ 0xd)) & (v32 != 7)) == 0) {
                v33 = (struct s_1450aa210_40 *)sub_1450aa6c0(self->f0x10_32);
                if (v33 == NULL) {
                    v23 = v32;
                    goto L_b18;
                }
                v2 = (v2 & 0xffffffffffffff00) | ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v33->f0x28_64 + 40) + 16) + 856) & 0x40) >> 6);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v23 = v32;
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (v23 == 1) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    } else if (v25 == 17) {
        v34 = a3->f0x4_32;
        if (__builtin_expect(!!(v34 == 1), 0)) {
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((int8_t)v15 > -1);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v23 = v34;
    } else {
        v23 = a3->f0x4_32;
    }
L_b18:
    v35 = (v2 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v23 == 8), 1)) {
        v2 = v35;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v23 == 14) {
        v36 = (struct s_1450aa7d0_1 *)sub_1450aa6c0(self->f0x10_32);
        if ((uint8_t)sub_1450aa7d0(((struct s_1400016d0_33 *)(self->f0x8_64)), v36) != 0) {
            v2 = v35;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v23 = a3->f0x4_32;
    }
    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v23 == 1);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_1450aa5d0(uint32_t a1, uint8_t a2)
{
    struct s_1450aa5d0_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4, v5;

    v1 = (struct s_1450aa5d0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144e6ea40(a1);
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0x44827ad1);
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = *(uint8_t *)(((char *)(v2)) + 1196);
    }
    if ((v4 | *(uint8_t *)(((char *)(v2)) + 1320)) == 1) {
        v5 = 1;
    }
    return v5;
}

int8_t class_1463438f0::sub_1450aa650()
{
    struct s_1450aa7d0_1 *v1;
    void *v2;
    uint64_t v3;
    uint128_t v4;
    uint8_t v5;

    if (this->f0x20_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450aa5d0(*(uint32_u *)(this->f0x8_64 + 156), 1) == 0) {
        v1 = (struct s_1450aa7d0_1 *)sub_1450aa6c0(this->f0x10_32);
        if ((uint8_t)sub_1450aa7d0(((struct s_1400016d0_33 *)(this->f0x8_64)), v1) == 0) {
            v2 = (void *)(uint64_t)this->vt;
            v3 = *(uint64_u *)(((char *)(v2)) + 128);
            if (v3 != (uint64_t)sub_14001a4d0) {
                v4 = ((fn_t)v3)(this);
                v5 = !(as_f32((uint32_t)v4) > 0.0f);
            } else {
                v5 = 1;
            }
            return v5;
        }
    }
    return 0;
}

void *sub_1450aa6c0(uint32_t a1)
{
    struct s_1450aa6c0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe940));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

int32_t sub_1450aa710(uint32_t a1, uint8_t a2)
{
    uint64_t rdi;
    struct s_1450aa710_32 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;
    void *v6, *v7;

    if ((a2 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_1450aa710_32 *)sub_1450aa6c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x11cb_8 & 2) == 0) {
        v2 = sub_1450aa7c0(v1, 0xffffffff);
        v3 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    } else {
        v4 = v1->f0x338_32;
        if (*(uint32_u *)((v4 < v1->f0x330_16 ? (uint64_t)v4 * 20 + v1->f0x328_64 : 0) + 12) == 0) {
            v5 = sub_1450aa7c0(v1, 0xffffffff);
            v3 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
        } else {
            v3 = (rdi & 0xffffffffffffff00) | 1;
        }
    }
    v6 = (void *)v1->f0x348_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        VCALL(v6, 11)(v6);
    }
    if ((v1->f0x11ca_8 & 1) != 0) {
        v7 = (void *)v1->f0x348_64;
        if (v7 != NULL) {
            VCALL(v7, 11)(v7);
        }
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & ((int8_t)v1->f0x11c9_8 > -1));
    }
    return 0;
}

int8_t sub_1450aa7c0(struct s_1450aa8f0_0 *a1, uint32_t a2)
{
    return sub_1450aa8f0(a1, a2);
}

int8_t sub_1450aa7d0(struct s_1450aa7d0_0 *a1, struct s_1450aa7d0_1 *a2)
{
    void *v1, *v3, *v4, *v6;
    uint32_t v2;
    uint64_t v5, v7, v8;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    v1 = (void *)a2->f0x348_64;
    if (v1 != NULL) {
        VCALL(v1, 11)(v1);
    }
    if (__builtin_expect(!!((a2->f0x11ca_8 & 0x10) == 0 || (a2->f0x11cb_8 & 2) == 0), 1)) {
        return 0;
    }
    v2 = a2->f0x338_32;
    v3 = (void *)(v2 >= a2->f0x330_16 ? 0 : (uint64_t)v2 * 20 + a2->f0x328_64);
    if (*(int32_u *)(((char *)(v3)) + 12) < 1) {
        return 0;
    }
    v4 = (void *)a2->f0x348_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        v5 = VCALL(v4, 11)(v4, v2, v3);
    }
    if (v5 == (uint64_t)a1) {
        v6 = (void *)sub_144f3a1d0(a1->f0x9c_32);
        if (v6 != NULL) {
            if ((uint8_t)sub_141544600(v6) == 0) {
                v7 = sub_140704870(a1, 2, 0);
                v8 = sub_1407048c0(a1);
                return ((uint8_t)v8 | (uint8_t)v7) ^ 1;
            }
        }
    }
    return 0;
}

int32_t sub_1450aa8a0(struct s_1450aa8a0_0 *a1, int32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a2 > 2), 0)) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1 != NULL) {
            v2 = sub_144e6ea40(a1->f0x9c_32);
            if (v2 != 0) {
                v3 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x1dc4e34e1);
                v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_1450aa8f0(struct s_1450aa8f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v9;
    int32_t v4, v7;
    uint8_t v8, v10;

    v1 = a1->f0x338_32;
    v2 = (int32_t)a2 < 0 ? v1 : (a1->f0x330_16 > a2 ? a2 : v1);
    v3 = sub_1452da330(((struct s_1400b3550_1 *)(a1)), v2);
    if (__builtin_expect(!!((a1->f0x11cb_8 & 2) == 0), 0)) {
        v4 = 0;
    } else {
        v5 = a1->f0x330_16;
        v6 = v2 >= v5 ? a1->f0x338_32 : v2;
        v4 = *(uint32_u *)((v6 < v5 ? (uint64_t)v6 * 20 + a1->f0x328_64 : 0) + 12);
    }
    v7 = a1->f0x11a0_32;
    v8 = (uint8_t)sub_1450aa9b0(((struct s_1400b3550_1 *)(a1))) ^ 1;
    v9 = sub_1450e1330(((void *)(a1->f0x28_64)), 20);
    if ((((uint32_t)v3 == 0) & v8) != 0 || (uint8_t)v9 == 0) {
        v10 = 0;
    } else if (v4 >= v7) {
        v10 = a1->f0x11c9_8;
    } else {
        v10 = 1;
    }
    return v10 & 1;
}

int32_t sub_1450aa9b0(struct s_1450aa9b0_0 *a1)
{
    void *v1;
    struct s_1450aafb0_1 *v2;

    v1 = (void *)a1->f0x348_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_1450aafb0_1 *)VCALL(v1, 11)(v1);
    }
    return sub_1450aafb0(a1, v2);
}

int32_t class_1463445a0__vf164(struct class_1463445a0 *self, struct s_1450aa9e0_1 *a2, struct s_1450aa9e0_2 *a3)
{
    struct s_1450aa9e0_32 *rbx;
    struct s_1450aa9e0_33 *v1;
    uint32_t v2, v3, v7, v9, v12, v13, v23, v24, v27;
    struct s_1450aa9e0_37 *v4;
    bool v5;
    uint8_t v6, v8, v10;
    struct s_1450aa9e0_34 *v11, *v19;
    uint64_t v14, v16, v18;
    struct s_1450aa9e0_35 *v15;
    struct s_1450aa9e0_42 *v17;
    struct s_1450aa9e0_39 *v20;
    struct s_1450aa9e0_40 *v21;
    struct s_1450aa9e0_41 *v22;
    struct s_1450aa9e0_36 *v25;
    void *v26;
    struct s_1450aa9e0_38 *v28;
    uint8_t local_109[1];
    uint8_t local_108[208];

    v1 = (struct s_1450aa9e0_33 *)self->f0x10_64;
    if (__builtin_expect(!!(a3->f0x4_32 == 1), 0)) {
        v2 = a2->f0x4_32;
        if (v2 != 7) {
            v3 = v2;
        } else {
            v4 = (struct s_1450aa9e0_37 *)sub_1453e1070(self, 0xffffffff);
            if (v4 != NULL && v4->f0xcd0_32 != -1) {
                return 0;
            }
            if ((uint8_t)sub_1401ea7c0(self) != 0) {
                return 0;
            }
            v3 = a2->f0x4_32;
        }
        if (v3 == 15) {
            return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
        }
    }
    rbx = (struct s_1450aa9e0_32 *)sub_1450aae30(((struct s_1402a1a50_0 *)(self)));
    v5 = rbx == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_1450aae20(rbx->f0xc4_32);
    }
    v7 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v7) != 0), 1)) {
        v8 = (uint8_t)sub_144e3fa30(v7);
    } else {
        v8 = 0;
    }
    v9 = a2->f0x4_32;
    if (v5) {
        v10 = 0;
    } else {
        v11 = (struct s_1450aa9e0_34 *)rbx->f0x28_64;
        if (v11 == NULL) {
            v10 = 0;
        } else {
            v10 = v11->f0x4_32 == 15;
        }
    }
    if (((v9 == 8) | v10 | ((v6 ^ 1) | (v9 == 6)) | v8) == 0) {
        if ((uint8_t)sub_1401eac70(((struct class_146342a00 *)(self))) == 0) {
            return 0;
        }
    }
    v12 = a3->f0x4_32;
    if (__builtin_expect(!!(v12 > 13 || !(((uint32_t)0x3080 >> (v12 & 0x1f)) & 1)), 0)) {
        v13 = v12;
    } else {
        v14 = sub_144e6ea40(v1->f0x9c_32);
        if (v14 == 0) {
            v13 = v12;
        } else {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v14))))), 0x50a7be76) != 0) {
                return 0;
            }
            v13 = a3->f0x4_32;
        }
    }
    if (v13 == 8) {
        if ((uint8_t)sub_1450aae90(((struct s_1402a1a50_0 *)(self)), local_108) == 0) {
            return 0;
        }
        v15 = (struct s_1450aa9e0_35 *)self->f0x20_64;
        if (((v15 == NULL) | (self->f0x68_32 == 0)) != 0 || (v15->f0xd0_32 & 0x7ff) != 340 || (self->f0xca_8 & 1) != 0) {
            return 0;
        }
        v13 = a3->f0x4_32;
    }
    if (__builtin_expect(!!(((v13 != 7) | v8) == 0), 0)) {
        if ((self->f0x1e4_8 & 2) != 0) {
            return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
        }
        sub_145201e10(self, ((struct s_145201e10_1 *)(local_108)));
        v16 = sub_145202190(((struct s_14013d760_0 *)(local_108)), 1);
        if ((uint8_t)sub_145201df0((uint32_t)v16) == 0) {
            return 0;
        }
        v13 = a3->f0x4_32;
    }
    if (__builtin_expect(!!(v13 == 6), 0)) {
        if (v8 == 0) {
            if ((uint8_t)sub_144f47530(v1->f0x9c_32) == 0) goto L_1450aacf4;
        }
        v17 = (struct s_1450aa9e0_42 *)sub_1453e1070(self, 0xffffffff);
        if (v17 != NULL && (~*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v17->f0x28_64 + 40) + 16) + 840) & 0x410) == 0) {
            return 0;
        }
    L_1450aacf4:
        sub_145201e10(self, ((struct s_145201e10_1 *)(local_108)));
        v18 = sub_145202190(((struct s_14013d760_0 *)(local_108)), 0);
        if (__builtin_expect(!!((uint8_t)sub_145201df0((uint32_t)v18) == 0), 1)) {
            return 0;
        }
        if ((uint8_t)sub_1450aae90(((struct s_1402a1a50_0 *)(self)), local_109) != 0) {
            return 0;
        }
        v13 = a3->f0x4_32;
    }
    if (__builtin_expect(!!(v13 == 14), 0)) {
        if ((v5 | v8) != 0) {
            return 0;
        }
        v19 = (struct s_1450aa9e0_34 *)rbx->f0x28_64;
        if (v19 == NULL || v19->f0x4_32 != 1) {
            return 0;
        }
        if ((uint8_t)sub_1451540e0(v1->f0x9c_32, 1) != 0) {
            return 0;
        }
        v20 = (struct s_1450aa9e0_39 *)sub_144d9f7c0(*(uint32_u *)(self->f0x10_64 + 156));
        if (v20 == NULL) {
            return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
        }
        v21 = (struct s_1450aa9e0_40 *)v20->f0x1eb0_64;
        if (v21 == NULL) {
            return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
        }
        v22 = (struct s_1450aa9e0_41 *)v21->f0x350_64;
        if (v22 == NULL) {
            return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_141257d60(((void *)(v22->f0x18_64)), v22->f0x20_32, 3, 2) == 0 || (v23 = *(uint32_u *)&g_147c24d4c + 2, (*(uint32_u *)(((char *)((void *)v21)) + ((uint64_t)(v23 >> 5) << 2) + 152) >> (v23 & 0x1f)) & 1)) {
            return ((uint64_t)rbx & 0xffffffffffffff00) | 1;
        }
        return 0;
    }
    v24 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    if ((v13 & 0xfffffffe) != 12) {
        return v24;
    }
    v25 = (struct s_1450aa9e0_36 *)sub_1453e1070(self, 0xffffffff);
    if (v25 == NULL) {
        return v24;
    }
    if ((uint8_t)sub_1450e1330(((void *)(v25->f0x28_64)), 130) != 0) {
        v26 = (void *)v25->f0x348_64;
        if (v26 != NULL) {
            VCALL(v26, 11)(v26, 130);
        }
        if ((int8_t)v25->f0x11c9_8 >= 0) {
            v27 = a3->f0x4_32;
            if (v27 == 13) {
                return 0;
            }
            if (__builtin_expect(!!(v27 == 12), 0)) {
                v28 = (struct s_1450aa9e0_38 *)sub_145050850(v25->f0x754_32, ((void *)(v25->f0x758_64)), 0x2efdde96);
                if (v28 != NULL) {
                    if (v28->f0x70_32 == 1) {
                        return 0;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1401eadd0(v25) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1450aa7c0(v25, 0xffffffff) != 0) {
        return 0;
    }
    return v24;
}

int8_t sub_1450aae20(uint32_t a1)
{
    return a1 == 1;
}

uint64_t sub_1450aae30(struct s_1450aae30_0 *a1)
{
    void *v1;
    uint64_t v2;
    int64_t v3;

    v1 = (void *)sub_144f3a1d0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 1360);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_140004810), 0)) {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(a1, 0);
    } else {
        v3 = 0;
    }
    return ((uint64_t)(sub_144f3a100(v1, v3, 0)));
}

int32_t sub_1450aae90(struct s_1450aae90_0 *a1, void *a2)
{
    uint64_t rsi;
    struct s_1450aae90_33 *v1;
    uint64_t v2, v10, v11;
    struct s_1450aae90_34 *v3;
    uint8_t v4, v7;
    void *v5, *v8;
    uint32_t v6, v9, v12, v13;
    uint32_t local_3c;
    uint8_t local_38[16];

    *(uint8_t *)a2 = 0;
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x80000), 1)) {
        v1 = (struct s_1450aae90_33 *)sub_144eda820(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = (rsi & 0xffffffffffffff00) | ((v1->f0x13_8 & 0x10) >> 4);
        }
        v3 = (struct s_1450aae90_34 *)sub_1450aae30(a1);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v4 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v4);
        }
        v5 = (void *)v3->f0x28_64;
        if (v5 == NULL) {
            v4 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v4);
        }
        if (*(uint32_u *)(((char *)(v5)) + 4) != 8) {
            v4 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v4);
        }
        v6 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0x60f4436d;
        if (v6 == 0) {
            v7 = 0;
            *(uint8_t *)a2 = v7;
            v4 = 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v4);
        }
        v8 = *(ptr_u *)&g_149fefb00;
        v9 = v6 - 1;
        v10 = v9 & 0x60f4436d;
        for (;;) {
            v11 = v10 << 3;
            v12 = *(uint32_u *)(((char *)(v8)) + v11);
            if (v12 == 0) break;
            if (v12 != 0x60f4436d) goto continue_1450aaf46;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
            v13 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
            if ((int32_t)v13 < 0) break;
            v7 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)(v13 >> 5) << 2) + 24) >> (v13 & 0x1f)) & 1;
            *(uint8_t *)a2 = v7;
            v4 = 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v4);
        continue_1450aaf46:
            v10 = (uint32_t)((v11 + 8) >> 3) & v9;
        }
        v7 = 0;
        *(uint8_t *)a2 = v7;
        v4 = 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v4);
    }
    return 0;
}

int32_t sub_1450aafb0(struct s_1450aafb0_0 *a1, struct s_1450aafb0_1 *a2)
{
    uint64_t rbx;
    struct s_1450aafb0_32 *v1;
    struct s_1450aafb0_33 *v2;
    uint32_t v3, v5, v7, v10;
    uint64_t v4, v11, v12, v13;
    void *v6, *v14;
    struct s_1450aafb0_36 *v8;
    struct s_1450aafb0_37 *v9;
    struct s_1450aafb0_38 *v15;

    v1 = (struct s_1450aafb0_32 *)a1->f0x28_64;
    if (v1 != NULL && v1->f0x28_64 != 0) {
        v2 = (struct s_1450aafb0_33 *)sub_1450ab140(a1, 0xffffffff, 0);
        if (v2 != NULL) {
            if (__builtin_expect(!!((*(uint8_t *)(v2->f0x10_64 + 32) & 1) != 0), 0)) {
                return (rbx & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (a2 == NULL || a2->f0x30_8 != 3) {
        return 0;
    }
    if (sub_1450ab140(a1, 0xffffffff, 0) == 0) {
        return 0;
    }
    v3 = a2->f0x9c_32;
    v4 = ((uint64_t)(sub_1450ab0d0(v3)));
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = v3;
    } else {
        v6 = (void *)(v4 + 400);
        v7 = *(uint32_u *)(((char *)(sub_1450ab140(a1, 0xffffffff, 0))) + 32);
        if ((uint8_t)sub_1401ea7d0(((struct class_146396d00 *)(v6)), v7) != 0) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        }
        v5 = a2->f0x9c_32;
    }
    v8 = (struct s_1450aafb0_36 *)sub_144dd7540(v5);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_1450aafb0_37 *)v8->f0x898_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x9c_32;
    v11 = sub_144eb3780(v10);
    if (v11 != 0) {
        v12 = ((uint64_t)(sub_14518cf10(v10)));
        if (v12 != 0) {
            v13 = sub_1450e1d80(((struct s_1404e0980_0 *)(v11 + 64)), a2);
            v14 = (void *)(v12 + 24);
            v15 = (struct s_1450aafb0_38 *)sub_141f81e50(((struct s_140749930_0 *)(v14)), (uint32_t)v13);
            if (v15 != NULL) {
                return ((uint64_t)v14 & 0xffffffffffffff00) | v15->f0x1c_8;
            }
        }
    }
    return 0;
}

void *sub_1450ab0d0(uint32_t a1)
{
    struct s_1450ab0d0_32 *v1;
    void *v2;

    v1 = (struct s_1450ab0d0_32 *)sub_1450ab0f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x18_64;
    }
    return v2;
}

void *sub_1450ab0f0(uint32_t a1)
{
    uint16_t v1;
    struct s_1450ab0f0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 38) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_1404dd490_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x268_64 + v2->f0x260_64);
        }
    }
    return NULL;
}

void *sub_1450ab140(struct s_1450ab140_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1450ab140_32 *v1;
    void *v2;
    struct s_1450ab140_33 *v3;
    struct s_1450ab140_34 *v4;
    int32_t v5;
    struct s_141a1fce0_0 *v6;
    struct s_1450ab140_36 *v7;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (struct s_1450ab140_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(a2 == -1), 0)) {
            v2 = (void *)v1->f0x28_64;
            if (v2 == NULL && a1->f0x338_32 != -1) goto L_b13;
            return v2;
        }
        if (a1->f0x338_32 == a2) {
            return (void *)v1->f0x28_64;
        }
    }
    if ((int32_t)a2 >= 0 && a1->f0x330_16 > a2) {
        v3 = (struct s_1450ab140_33 *)a1->f0x28_64;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_1450ab140_34 *)v3->f0x28_64;
        }
        v5 = *(uint32_u *)(a1->f0x328_64 + (uint64_t)a2 * 20 + 8);
        if (__builtin_expect(!!(v5 != -1), 0)) {
            if (v5 < v4->f0x118_16) {
                v1 = ((struct s_1406bc060_32 *)(*(ptr_u *)(v4->f0x110_64 + ((uint64_t)v5 << 3))));
                if (v1 != NULL) {
                    return (void *)v1->f0x28_64;
                }
            }
        }
    }
L_b13:
    if (a3 != 0) {
        return NULL;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_6();
    if (__builtin_expect(!!((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_30))) != 0), 0)) {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_30[8] + 32), &local_34);
        v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
        if (v6 != NULL) {
            v7 = (struct s_1450ab140_36 *)sub_141a1fce0(v6, local_34);
            if (v7 != NULL) {
                return v7->f0x19_8 != 0 ? (void *)v7 : NULL;
            }
        }
    }
    return NULL;
}

int32_t class_1463437d0__vf11(struct class_1463437d0 *self, void *a2, void *a3)
{
    uint64_t rbp;
    uint32_t v1, v2, v5, v8, v10, v13, v14, v15, v16, v18, v19, v20, v21, v23, v27, v29, v33, v35, v37,
        v38, v39, v41, v44, v45, v47, v50, v51, v52, v54, v57, v58, v59, v60, v62, v65, v68, v71, v72,
        v73, v74, v75, v76, v78, v79, v81, v85, v87, v91, v92, v93, v94, v96, v99, v100, v102, v105, v106,
        v107, v109, v112, v113, v116, v119, v121, v122, v124, v127, v128, v130, v133, v134, v135, v136,
        v137;
    uint64_t v3, v6, v7, v11, v17, v22, v24, v28, v30, v42, v43, v48, v49, v55, v56, v63, v64, v66, v69,
        v77, v80, v82, v86, v88, v97, v98, v103, v104, v110, v111, v117, v118, v125, v126, v131, v132;
    void *v4, *v12, *v25, *v26, *v31, *v32, *v34, *v36, *v40, *v46, *v53, *v61, *v70, *v83, *v84, *v89,
        *v90, *v95, *v101, *v108, *v114, *v115, *v123, *v129;
    bool v9, v67, v120;
    uint8_t local_64[12];
    uint8_t local_58[16];

    v1 = (uint32_t)sub_1450abc80(*(uint32_u *)(self->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == 2), 1)) {
        return sub_1450abcc0(self, a3);
    }
    if (v1 == 1) {
        return 0;
    }
    v2 = *(uint32_u *)&g_149fefaf8;
    *(ptr_u *)&local_64[4] = a3;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_149fefb00;
        v5 = v2 - 1;
        v6 = v5 & 0x6bc4afe8;
        for (;;) {
            v7 = v6 << 3;
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            if (v8 == 0) {
                v3 = v2;
                break;
            }
            if (v8 != 0x6bc4afe8) goto continue_1450ab2c9;
            v3 = v2;
            for (;;) {
                v9 = (uint32_t)v3 == 0;
                if (!v9) {
                    v10 = v3 - 1;
                    v11 = v10 & 0x6bc4afe8;
                    v12 = ((char *)(v4)) + (v11 << 3);
                    v13 = *(uint32_u *)v12;
                    if (v13 != 0x6bc4afe8) {
                        v14 = v13;
                        while (v14 != 0) {
                            v11 = (uint32_t)(((uint64_t)v12 - (uint64_t)v4 + 8) >> 3) & v10;
                            v12 = ((char *)(v4)) + (v11 << 3);
                            v15 = *(uint32_u *)v12;
                            if (v15 == 0x6bc4afe8) goto L_b30;
                            v14 = v15;
                        }
                        if (*(uint32_u *)&g_149fefafc == (uint32_t)v3 * 75 / 100) goto L_b16;
                        *(uint32_u *)v12 = 0x6bc4afe8;
                        *(uint32_u *)&g_149fefafc = *(uint32_u *)&g_149fefafc + 1;
                        v4 = *(ptr_u *)&g_149fefb00;
                        v16 = *(uint32_u *)&g_149fefaf8;
                        v17 = (uint64_t)v12 - (uint64_t)v4;
                        v11 = v17 >> 3;
                        if (__builtin_expect(!!(v16 == (uint32_t)(v17 >> 3)), 0)) {
                            v3 = (uint32_t)(v17 >> 3);
                            a3 = *(ptr_u *)&local_64[4];
                            break;
                        }
                        a3 = *(ptr_u *)&local_64[4];
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v11 << 3)) != 0) {
                                v3 = v16;
                                goto break_b33;
                            }
                            v18 = (uint32_t)v11 + 1;
                            if (v16 == v18) {
                                v3 = v16;
                                v11 = (uint32_t)v3;
                                goto break_b33;
                            }
                            v11 = v18;
                        }
                    }
                L_b30:
                    if ((uint32_t)v3 == (uint32_t)v11) {
                        v11 = (uint32_t)v3;
                        a3 = *(ptr_u *)&local_64[4];
                        break;
                    }
                    a3 = *(ptr_u *)&local_64[4];
                    for (;;) {
                        if (*(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v11 << 3)) != 0) goto break_b33;
                        v19 = (uint32_t)v11 + 1;
                        if ((uint32_t)v3 == v19) {
                            v11 = (uint32_t)v3;
                            goto break_b33;
                        }
                        v11 = v19;
                    }
                }
            L_b16:
                v20 = v3 << 1;
                v21 = v20 > 32 ? v20 : 32;
                v22 = sub_144d9c140(4, (uint64_t)v21 << 3);
                *(uint64_u *)&g_149fefb00 = v22;
                *(uint32_u *)&g_149fefaf8 = v21;
                v23 = v20 < 33 ? 32 : (uint64_t)v20;
                v24 = 0;
                do {
                    *(uint32_u *)(v22 + (v24 << 3)) = 0;
                    v24 = v24 + 1;
                } while (v23 != (uint32_t)v24);
                if (!v9) {
                    v25 = ((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3);
                    v26 = v4;
                    do {
                        v27 = *(uint32_u *)v26;
                        if (v27 == 0) goto continue_b21;
                        v28 = *(uint64_u *)&g_149fefb00;
                        v29 = *(uint32_u *)&g_149fefaf8 - 1;
                        v30 = v29 & v27;
                        v31 = (void *)(v28 + 8);
                        while (*(uint32_u *)(v28 + (v30 << 3)) != 0) {
                            v30 = (uint32_t)(((uint64_t)v31 + (v30 << 3) - v28) >> 3) & v29;
                        }
                        v32 = (void *)(v28 + (v30 << 3));
                        *(uint32_u *)v32 = v27;
                        *(uint32_u *)(((char *)(v32)) + 4) = *(uint32_u *)(((char *)(v26)) + 4);
                        *(uint32_u *)v26 = 0;
                    continue_b21:
                        v26 = ((char *)(v26)) + 8;
                    } while (v26 != v25);
                }
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v3 = *(uint32_u *)&g_149fefaf8;
                v4 = *(ptr_u *)&g_149fefb00;
            }
        break_b33:
            v33 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v11 << 3) + 4);
            if ((int32_t)v33 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v33 >> 5) << 2) + 24) >> (v33 & 0x1f)) & 1)) {
                rbp = 0x6bc4afe8;
                break;
            }
            return 0;
        continue_1450ab2c9:
            v6 = (uint32_t)((v7 + 8) >> 3) & v5;
        }
    }
    v34 = ((char *)(a2)) + 4;
    v35 = *(uint32_u *)v34;
    if (self->f0x35_8 != 0) {
        if (v35 != 1) goto L_b155;
    } else if (v35 != 1 || self->f0x34_8 == 0) {
        v36 = ((char *)(a3)) + 4;
        v37 = *(uint32_u *)v36;
        if (v37 != 1) {
            v38 = v37;
            goto L_b40;
        }
        v39 = (rbp & 0xffffffffffffff00) | 1;
        if (self->f0x88_32 - 1 < 2) {
            return v39;
        }
        *(uint32_u *)local_64 = 0x35861dd;
        if ((uint32_t)v3 == 0) {
            return 0;
        }
        v40 = *(ptr_u *)&g_149fefb00;
        v41 = (uint32_t)v3 - 1;
        v42 = v41 & 0x35861dd;
        for (;;) {
            v43 = v42 << 3;
            v44 = *(uint32_u *)(((char *)(v40)) + v43);
            if (v44 == 0) {
                return 0;
            }
            if (v44 != 0x35861dd) goto continue_1450ab839;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
            v45 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
            if ((int32_t)v45 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v45 >> 5) << 2) + 24) >> (v45 & 0x1f)) & 1)) {
                return 0;
            }
            if ((uint8_t)sub_1452da620(((struct s_1400016d0_33 *)(self->f0x8_64))) == 0) {
                return 0;
            }
            return v39;
        continue_1450ab839:
            v42 = (uint32_t)((v43 + 8) >> 3) & v41;
        }
    }
    *(uint32_u *)local_64 = 0x35861dd;
    if ((uint32_t)v3 != 0) {
        v46 = *(ptr_u *)&g_149fefb00;
        v47 = (uint32_t)v3 - 1;
        v48 = v47 & 0x35861dd;
        for (;;) {
            v49 = v48 << 3;
            v50 = *(uint32_u *)(((char *)(v46)) + v49);
            if (v50 == 0) break;
            if (v50 != 0x35861dd) goto continue_1450abaa1;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
            v51 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
            if ((int32_t)v51 < 0 || !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v51 >> 5) << 2) + 24) >> (v51 & 0x1f)) & 1)) break;
            goto L_b155;
        continue_1450abaa1:
            v48 = (uint32_t)((v49 + 8) >> 3) & v47;
        }
    }
    v52 = *(uint32_u *)&g_149fefaf8;
    *(uint32_u *)local_64 = 0x6bc4afe8;
    if (v52 == 0) {
        return 0;
    }
    v53 = *(ptr_u *)&g_149fefb00;
    v54 = v52 - 1;
    v55 = v54 & 0x6bc4afe8;
    for (;;) {
        v56 = v55 << 3;
        v57 = *(uint32_u *)(((char *)(v53)) + v56);
        if (v57 == 0) {
            return 0;
        }
        if (v57 == 0x6bc4afe8) break;
        v55 = (uint32_t)((v56 + 8) >> 3) & v54;
    }
    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
    v58 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
    if ((int32_t)v58 < 0 || !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v58 >> 5) << 2) + 24) >> (v58 & 0x1f)) & 1)) {
        return 0;
    }
L_b155:
    v59 = *(uint32_u *)(((char *)(a3)) + 4);
    if (v59 == 1) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v38 = v59;
    v36 = (void *)(*(uint64_u *)&local_64[4] + 4);
L_b40:
    if (self->f0x29_8 != 1 || self->f0xb0_8 != 0) {
        if (*(uint32_u *)v34 == 1) {
            v60 = *(uint32_u *)&g_149fefaf8;
            if (v60 != 0) {
                v61 = *(ptr_u *)&g_149fefb00;
                v62 = v60 - 1;
                v63 = v62 & 0x35861dd;
                for (;;) {
                    v64 = v63 << 3;
                    v65 = *(uint32_u *)(((char *)(v61)) + v64);
                    if (v65 == 0) break;
                    if (v65 != 0x35861dd) goto continue_1450ab4f7;
                    v66 = v60;
                    for (;;) {
                        v67 = (uint32_t)v66 == 0;
                        if (!v67) {
                            v68 = v66 - 1;
                            v69 = v68 & 0x35861dd;
                            v70 = ((char *)(v61)) + (v69 << 3);
                            v71 = *(uint32_u *)v70;
                            if (v71 != 0x35861dd) {
                                v72 = v71;
                                while (v72 != 0) {
                                    v69 = (uint32_t)(((uint64_t)v70 - (uint64_t)v61 + 8) >> 3) & v68;
                                    v70 = ((char *)(v61)) + (v69 << 3);
                                    v73 = *(uint32_u *)v70;
                                    if (v73 == 0x35861dd) goto L_b71;
                                    v72 = v73;
                                }
                                if (*(uint32_u *)&g_149fefafc == (uint32_t)v66 * 75 / 100) goto L_b55;
                                *(uint32_u *)v70 = 0x35861dd;
                                *(uint32_u *)&g_149fefafc = *(uint32_u *)&g_149fefafc + 1;
                                v61 = *(ptr_u *)&g_149fefb00;
                                v74 = (uint32_t)(((uint64_t)v70 - (uint64_t)v61) >> 3);
                                v75 = *(uint32_u *)&g_149fefaf8;
                                if (v75 == v74) {
                                    v66 = v74;
                                    break;
                                }
                                v66 = v74;
                                for (;;) {
                                    if (*(uint32_u *)(((char *)(v61)) + ((uint64_t)(uint32_t)v66 << 3)) != 0) goto break_b72;
                                    v76 = (uint32_t)v66 + 1;
                                    if (v75 == v76) {
                                        v66 = v75;
                                        goto break_b72;
                                    }
                                    v66 = v76;
                                }
                            }
                            for (;;) {
                            L_b71:
                                if ((uint32_t)v66 == (uint32_t)v69) goto break_b72;
                                v77 = (uint32_t)v69;
                                if (*(uint32_u *)(((char *)(v61)) + (v77 << 3)) != 0) {
                                    v66 = v77;
                                    goto break_b72;
                                }
                                v69 = (uint32_t)v69 + 1;
                            }
                        }
                    L_b55:
                        v78 = v66 << 1;
                        v79 = v78 > 32 ? v78 : 32;
                        v80 = sub_144d9c140(4, (uint64_t)v79 << 3);
                        *(uint64_u *)&g_149fefb00 = v80;
                        *(uint32_u *)&g_149fefaf8 = v79;
                        v81 = v78 < 33 ? 32 : (uint64_t)v78;
                        v82 = 0;
                        do {
                            *(uint32_u *)(v80 + (v82 << 3)) = 0;
                            v82 = v82 + 1;
                        } while (v81 != (uint32_t)v82);
                        if (!v67) {
                            v83 = ((char *)(v61)) + ((uint64_t)(uint32_t)v66 << 3);
                            v84 = v61;
                            do {
                                v85 = *(uint32_u *)v84;
                                if (v85 == 0) goto continue_b60;
                                v86 = *(uint64_u *)&g_149fefb00;
                                v87 = *(uint32_u *)&g_149fefaf8 - 1;
                                v88 = v87 & v85;
                                v89 = (void *)(v86 + 8);
                                while (*(uint32_u *)(v86 + (v88 << 3)) != 0) {
                                    v88 = (uint32_t)(((uint64_t)v89 + (v88 << 3) - v86) >> 3) & v87;
                                }
                                v90 = (void *)(v86 + (v88 << 3));
                                *(uint32_u *)v90 = v85;
                                *(uint32_u *)(((char *)(v90)) + 4) = *(uint32_u *)(((char *)(v84)) + 4);
                                *(uint32_u *)v84 = 0;
                            continue_b60:
                                v84 = ((char *)(v84)) + 8;
                            } while (v84 != v83);
                        }
                        if (v61 != NULL) {
                            sub_144d9c130(((uint64_t)(v61)));
                        }
                        v66 = *(uint32_u *)&g_149fefaf8;
                        v61 = *(ptr_u *)&g_149fefb00;
                    }
                break_b72:
                    v91 = *(uint32_u *)(((char *)(v61)) + ((uint64_t)(uint32_t)v66 << 3) + 4);
                    if ((int32_t)v91 < 0 || !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v91 >> 5) << 2) + 24) >> (v91 & 0x1f)) & 1) || self->f0x88_32 != self->f0x94_32) break;
                    if ((uint8_t)sub_1452da620(((struct s_1400016d0_33 *)(self->f0x8_64))) != 0) {
                        return 0;
                    }
                    break;
                continue_1450ab4f7:
                    v63 = (uint32_t)((v64 + 8) >> 3) & v62;
                }
            }
        }
        v92 = *(uint32_u *)v36 - 4;
        if (v92 > 5) {
            return 0;
        }
        switch ((uint64_t)v92) {
        case 0:
            v93 = self->f0x88_32;
            if (v93 == 7) {
                v94 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_64 = 0xd809f78b;
                if (v94 == 0) {
                    return 0;
                }
                v95 = *(ptr_u *)&g_149fefb00;
                v96 = v94 - 1;
                v97 = v96 & 0xd809f78b;
                for (;;) {
                    v98 = v97 << 3;
                    v99 = *(uint32_u *)(((char *)(v95)) + v98);
                    if (v99 == 0xd809f78b) goto L_1450abc3c;
                    if (v99 == 0) {
                        return 0;
                    }
                    v97 = (uint32_t)((v98 + 8) >> 3) & v96;
                }
            }
            if (v93 != 3) {
                return 0;
            }
            v100 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_64 = 0x5c66421b;
            if (v100 == 0) {
                return 0;
            }
            v101 = *(ptr_u *)&g_149fefb00;
            v102 = v100 - 1;
            v103 = v102 & 0x5c66421b;
            for (;;) {
                v104 = v103 << 3;
                v105 = *(uint32_u *)(((char *)(v101)) + v104);
                if (v105 == 0) {
                    return 0;
                }
                if (v105 == 0x5c66421b) goto L_1450abc3c;
                v103 = (uint32_t)((v104 + 8) >> 3) & v102;
            }
            break;
        case 1:
            v106 = self->f0x88_32;
            if (v106 != 4) {
                if (v106 != 8) {
                    return 0;
                }
                v107 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_64 = 0xd809f78b;
                if (v107 == 0) {
                    return 0;
                }
                v108 = *(ptr_u *)&g_149fefb00;
                v109 = v107 - 1;
                v110 = v109 & 0xd809f78b;
                for (;;) {
                    v111 = v110 << 3;
                    v112 = *(uint32_u *)(((char *)(v108)) + v111);
                    if (v112 == 0xd809f78b) goto L_1450abc3c;
                    if (v112 == 0) {
                        return 0;
                    }
                    v110 = (uint32_t)((v111 + 8) >> 3) & v109;
                }
            }
            v113 = *(uint32_u *)&g_149fefaf8;
            v114 = *(ptr_u *)&local_64[4];
            *(uint32_u *)local_64 = 0x5c66421b;
            if (v113 == 0) {
                return 0;
            }
            v115 = *(ptr_u *)&g_149fefb00;
            v116 = v113 - 1;
            v117 = v116 & 0x5c66421b;
            for (;;) {
                v118 = v117 << 3;
                v119 = *(uint32_u *)(((char *)(v115)) + v118);
                if (v119 == 0) {
                    return 0;
                }
                if (v119 == 0x5c66421b) break;
                v117 = (uint32_t)((v118 + 8) >> 3) & v116;
            }
            break;
        case 2: case 3:
            return 0;
        case 4:
            v120 = *(uint32_u *)v34 == 8;
            rbp = 0;
            return (rbp & 0xffffffffffffff00) | (uint8_t)v120;
        case 5:
            v121 = self->f0x88_32;
            if (v121 != 5 && v121 != 0) {
                if (v121 != 6) {
                    return 0;
                }
                v122 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_64 = 0xd809f78b;
                if (v122 == 0) {
                    return 0;
                }
                v123 = *(ptr_u *)&g_149fefb00;
                v124 = v122 - 1;
                v125 = v124 & 0xd809f78b;
                for (;;) {
                    v126 = v125 << 3;
                    v127 = *(uint32_u *)(((char *)(v123)) + v126);
                    if (v127 == 0xd809f78b) goto L_1450abc3c;
                    if (v127 == 0) {
                        return 0;
                    }
                    v125 = (uint32_t)((v126 + 8) >> 3) & v124;
                }
            }
            v128 = *(uint32_u *)&g_149fefaf8;
            v114 = *(ptr_u *)&local_64[4];
            *(uint32_u *)local_64 = 0x5c66421b;
            if (v128 == 0) {
                return 0;
            }
            v129 = *(ptr_u *)&g_149fefb00;
            v130 = v128 - 1;
            v131 = v130 & 0x5c66421b;
            for (;;) {
                v132 = v131 << 3;
                v133 = *(uint32_u *)(((char *)(v129)) + v132);
                if (v133 == 0) {
                    return 0;
                }
                if (v133 == 0x5c66421b) break;
                v131 = (uint32_t)((v132 + 8) >> 3) & v130;
            }
            break;
        default:
            __unreachable();
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
        v134 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
        if ((int32_t)v134 < 0) {
            return 0;
        }
        v135 = v134;
        v136 = *(uint32_u *)(((char *)(v114)) + ((uint64_t)(v134 >> 5) << 2) + 24);
        return (uint32_t)((v136 >> (v135 & 0x1f)) & 1);
    }
    v120 = v38 == 8;
    return (rbp & 0xffffffffffffff00) | (uint8_t)v120;
L_1450abc3c:
    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_64);
    v137 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
    if ((int32_t)v137 < 0) {
        return 0;
    }
    v135 = v137;
    v136 = *(uint32_u *)(*(uint64_u *)&local_64[4] + ((uint64_t)(v137 >> 5) << 2) + 24);
    return (uint32_t)((v136 >> (v135 & 0x1f)) & 1);
}

int32_t sub_1450abc80(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    struct s_1450abc80_32 *v3;

    v1 = (void *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1450abc80_32 *)sub_144f3a100(v1, 0, 0);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0xbc_32;
        }
    }
    return v2;
}

int8_t sub_1450abcc0(struct class_1463437d0 *a1, void *a2)
{
    struct s_1450abcc0_33 *v1;
    uint8_t v2;
    int32_t v3, v4, v5, v7, v10, v13, v16, v17, v18, v19, v20, v21, v23, v24, v26, v30, v32, v36, v38;
    void *v6, *v15, *v28, *v29, *v34, *v35;
    uint64_t v8, v9, v11, v14, v22, v25, v27, v31, v33;
    bool v12;
    int32_t v37;

    v1 = (struct s_1450abcc0_33 *)sub_14526f780(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x17d0_32;
        v4 = *(uint32_u *)&g_14abbef40;
        if (v3 == v4) {
            v2 = 1;
        } else {
            v2 = (uint8_t)sub_144f98300(v3, v4);
        }
    }
    v5 = *(uint32_u *)&g_149fefaf8;
    if (v5 == 0) {
        return 0;
    }
    v6 = *(ptr_u *)&g_149fefb00;
    v7 = v5 - 1;
    v8 = v7 & 0x6bc4afe8;
    for (;;) {
        v9 = v8 << 3;
        v10 = *(uint32_u *)(((char *)(v6)) + v9);
        if (v10 == 0) break;
        if (v10 != 0x6bc4afe8) goto continue_1450abd49;
        v11 = v5;
        for (;;) {
            v12 = (uint32_t)v11 == 0;
            if (!v12) {
                v13 = v11 - 1;
                v14 = v13 & 0x6bc4afe8;
                v15 = ((char *)(v6)) + (v14 << 3);
                v16 = *(uint32_u *)v15;
                if (v16 != 0x6bc4afe8) {
                    v17 = v16;
                    while (v17 != 0) {
                        v14 = (uint32_t)(((uint64_t)v15 - (uint64_t)v6 + 8) >> 3) & v13;
                        v15 = ((char *)(v6)) + (v14 << 3);
                        v18 = *(uint32_u *)v15;
                        if (v18 == 0x6bc4afe8) goto L_b32;
                        v17 = v18;
                    }
                    if (*(uint32_u *)&g_149fefafc == (uint32_t)v11 * 75 / 100) goto L_b16;
                    *(uint32_u *)v15 = 0x6bc4afe8;
                    *(uint32_u *)&g_149fefafc = *(uint32_u *)&g_149fefafc + 1;
                    v6 = *(ptr_u *)&g_149fefb00;
                    v19 = (uint32_t)(((uint64_t)v15 - (uint64_t)v6) >> 3);
                    v20 = *(uint32_u *)&g_149fefaf8;
                    if (v20 == v19) {
                        v11 = v19;
                        break;
                    }
                    v11 = v19;
                    for (;;) {
                        if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v11 << 3)) != 0) goto break_b33;
                        v21 = (uint32_t)v11 + 1;
                        if (v20 == v21) {
                            v11 = v20;
                            goto break_b33;
                        }
                        v11 = v21;
                    }
                }
                for (;;) {
                L_b32:
                    if ((uint32_t)v11 == (uint32_t)v14) goto break_b33;
                    v22 = (uint32_t)v14;
                    if (*(uint32_u *)(((char *)(v6)) + (v22 << 3)) != 0) {
                        v11 = v22;
                        goto break_b33;
                    }
                    v14 = (uint32_t)v14 + 1;
                }
            }
        L_b16:
            v23 = v11 << 1;
            v24 = v23 > 32 ? v23 : 32;
            v25 = sub_144d9c140(4, (uint64_t)v24 << 3);
            *(uint64_u *)&g_149fefb00 = v25;
            *(uint32_u *)&g_149fefaf8 = v24;
            v26 = v23 < 33 ? 32 : (uint64_t)v23;
            v27 = 0;
            do {
                *(uint32_u *)(v25 + (v27 << 3)) = 0;
                v27 = v27 + 1;
            } while (v26 != (uint32_t)v27);
            if (__builtin_expect(!!(!v12), 1)) {
                v28 = ((char *)(v6)) + ((uint64_t)(uint32_t)v11 << 3);
                v29 = v6;
                do {
                    v30 = *(uint32_u *)v29;
                    if (v30 == 0) goto continue_b21;
                    v32 = *(uint32_u *)&g_149fefaf8 - 1;
                    v31 = *(uint64_u *)&g_149fefb00;
                    v33 = v32 & v30;
                    v34 = (void *)(v31 + 8);
                    while (*(uint32_u *)(v31 + (v33 << 3)) != 0) {
                        v33 = (uint32_t)(((uint64_t)v34 + (v33 << 3) - v31) >> 3) & v32;
                    }
                    v35 = (void *)(v31 + (v33 << 3));
                    *(uint32_u *)v35 = v30;
                    *(uint32_u *)(((char *)(v35)) + 4) = *(uint32_u *)(((char *)(v29)) + 4);
                    *(uint32_u *)v29 = 0;
                continue_b21:
                    v29 = ((char *)(v29)) + 8;
                } while (v29 != v28);
            }
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            v11 = *(uint32_u *)&g_149fefaf8;
            v6 = *(ptr_u *)&g_149fefb00;
        }
    break_b33:
        v36 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v11 << 3) + 4);
        if ((int32_t)v36 < 0 || !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v36 >> 5) << 2) + 24) >> (v36 & 0x1f)) & 1)) break;
        v37 = a1->f0xa8_32;
        if (v37 < 1255267407) {
            if (v37 == -753636314 || v37 == 851178002) {
                v38 = *(uint32_u *)(((char *)(a2)) + 4);
                if (v2 == 0) {
                    return v38 == 1;
                }
                return v38 == 9;
            }
            if (v37 == -1436457489) {
                return *(uint32_u *)(((char *)(a2)) + 4) == 9;
            }
        } else {
            if (__builtin_expect(!!(v37 == 1255267407), 1)) {
                v38 = *(uint32_u *)(((char *)(a2)) + 4);
                if (v2 == 0) {
                    return v38 == 1;
                }
                return v38 == 9;
            }
            if (v37 == 1571056488) {
                return *(uint32_u *)(((char *)(a2)) + 4) == 8;
            }
        }
        return *(uint32_u *)(((char *)(a2)) + 4) == 1;
    continue_1450abd49:
        v8 = (uint32_t)((v9 + 8) >> 3) & v7;
    }
    return 0;
}

int32_t sub_1450abfc0(struct s_1450abfc0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v13, v17, v19, v20, v22, v25, v28, v30, v31, v32, v34, v37, v38, v39,
        v41, v42, v43, v44, v47, v48, v49, v50, v53, v56, v58, v59, v60, v62, v63, v64, v67, v70, v71,
        v74, v76, v79, v80, v82, v86, v88, v90, v93, v94, v97, v100, v101, v102, v105, v107, v110, v111,
        v113, v114, v116, v119, v120, v121, v123, v126, v127, v128, v130, v133, v134, v136, v137, v139,
        v140, v142, v145, v146, v148, v150, v153, v154, v155, v156, v158, v161, v162, v165, v167, v170,
        v171, v172, v174, v177, v178, v179, v181, v184, v186;
    void *v3, *v8, *v10, *v16, *v18, *v24, *v33, *v52, *v66, *v75, *v89, *v96, *v99, *v106, *v115, *v122,
        *v129, *v135, *v141, *v149, *v157, *v166, *v173, *v180, *v185;
    uint64_t v5, v7, v11, v12, v14, v21, v26, v27, v29, v35, v36, v45, v46, v54, v55, v57, v61, v65, v68,
        v69, v73, v77, v78, v81, v83, v85, v91, v92, v95, v103, v104, v108, v109, v112, v117, v118, v124,
        v125, v131, v132, v143, v144, v147, v151, v152, v159, v160, v163, v164, v168, v169, v175, v176,
        v182, v183;
    int32_t v15;
    int8_t v23, v40, v51, v72, v84, v87, v98, v138;
    uint8_t local_6c[20];
    uint8_t local_58[16];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    *(ptr_u *)&local_6c[4] = a3;
    v2 = (uint32_t)sub_1401eae70(a1);
    if (__builtin_expect(!!(v2 >= v1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x132_8 != 0), 0)) {
        return 0;
    }
    v3 = (void *)((uint64_t)v2 * 72 + a1->f0x8_64);
    v4 = (uint32_t)sub_1401eaba0(a1, ((struct s_1401eac40_0 *)(v3)));
    if (__builtin_expect(!!(v4 >= a1->f0x14_32), 0)) {
        return 0;
    }
    v5 = a1->f0x18_64 + ((uint64_t)v4 << 5);
    v6 = *(uint32_u *)(((char *)(sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8)))) + 156);
    v7 = ((uint64_t)(sub_144ef6800(v6, 1)));
    v8 = (void *)(v5 + 4);
    v9 = *(uint32_u *)v8;
    v10 = (void *)(v5 + 8);
    v11 = *(uint64_u *)v10;
    if ((uint8_t)v7 != 0) {
        *(uint8_t *)&local_6c[18] = (uint8_t)sub_1412e4ac0(v9, ((void *)(v11)));
        v12 = sub_1401eba50(v9, ((void *)(v11)));
        v13 = ((uint64_t)(uint32_t)v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
    } else {
        v13 = (uint32_t)sub_1401eaae0(v9, ((void *)(v11)));
        *(uint8_t *)&local_6c[18] = 1;
    }
    v14 = sub_1401eab50(v9, ((void *)(v11)));
    v15 = *(uint32_u *)v8;
    v16 = *(ptr_u *)&local_6c[4];
    if (__builtin_expect(!!(v15 > 1), 0)) {
        if (*(uint8_t *)(v5 + 28) != 0) {
            v17 = *(uint32_u *)v8;
        } else {
            v18 = ((char *)(a2)) + 4;
            v19 = *(uint32_u *)v18;
            if (v19 == 3) {
                v20 = *(uint32_u *)(((char *)(v16)) + 4);
                v11 = (v11 & 0xffffffffffffff00) | 1;
                if ((~*(uint8_t *)&local_6c[18] & (v20 == 3)) != 0) {
                    return v11;
                }
                if (((uint8_t)v7 & ((v20 == 1) & (uint8_t)v14)) != 0) {
                    return v11;
                }
                if (v20 != 2) {
                    v21 = v20;
                    goto L_b86;
                }
                *(uint8_t *)&local_6c[19] = v14;
                v22 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_6c = 0xfc2df478;
                if (v22 == 0) {
                    v23 = 1;
                } else {
                    v24 = *(ptr_u *)&g_149fefb00;
                    v25 = v22 - 1;
                    v26 = v25 & 0xfc2df478;
                    for (;;) {
                        v27 = v26 << 3;
                        v28 = *(uint32_u *)(((char *)(v24)) + v27);
                        if (v28 == 0xfc2df478) break;
                        if (v28 == 0) {
                            v23 = 1;
                            v16 = *(ptr_u *)&local_6c[4];
                            goto L_b157;
                        }
                        v26 = (uint32_t)((v27 + 8) >> 3) & v25;
                    }
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                    v29 = *(uint32_u *)&local_58[12];
                    v16 = *(ptr_u *)&local_6c[4];
                    v30 = *(uint32_u *)(*(uint64_u *)local_58 + (v29 << 3) + 4);
                    if ((int32_t)v30 < 0) {
                        v23 = 1;
                    } else {
                        v31 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)(v30 >> 5) << 2) + 24);
                        v23 = !((v31 >> (v30 & 0x1f)) & 1);
                    }
                }
            L_b157:
                if ((*(uint8_t *)&local_6c[19] | (uint8_t)v13 | ((v23 & (uint8_t)v7) ^ 1)) != 1) {
                    return v11;
                }
                v21 = *(uint32_u *)v18;
            } else {
                v21 = v19;
            }
            if ((uint32_t)v21 == 2) {
                v32 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_6c = 0xfc2df478;
                if (v32 != 0) {
                    v33 = *(ptr_u *)&g_149fefb00;
                    v34 = v32 - 1;
                    v35 = v34 & 0xfc2df478;
                    for (;;) {
                        v36 = v35 << 3;
                        v37 = *(uint32_u *)(((char *)(v33)) + v36);
                        if (__builtin_expect(!!(v37 == 0xfc2df478), 1)) {
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                            v16 = *(ptr_u *)&local_6c[4];
                            v38 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                            if ((int32_t)v38 < 0) break;
                            v39 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)(v38 >> 5) << 2) + 24);
                            if (!((v39 >> (v38 & 0x1f)) & 1)) break;
                            v21 = v39;
                            goto L_b86;
                        }
                        if (v37 == 0) break;
                        v35 = (uint32_t)((v36 + 8) >> 3) & v34;
                    }
                }
                v40 = ((uint8_t)v13 ^ 1) | (uint8_t)v7 | (*(uint32_u *)(((char *)(v16)) + 4) != 3);
                if (v40 != 1) {
                    return (v11 & 0xffffffffffffff00) | 1;
                }
                v21 = ((uint64_t)v13 & 0xffffffffffffff00) | v40;
            }
        L_b86:
            v41 = *(uint32_u *)v18;
            if (v41 != 2) {
                v42 = v41;
            } else {
                v43 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_6c = 0xfc2df478;
                if (__builtin_expect(!!(v43 != 0), 0)) {
                    v21 = *(uint64_u *)&g_149fefb00;
                    v44 = v43 - 1;
                    v45 = v44 & 0xfc2df478;
                    for (;;) {
                        v46 = v45 << 3;
                        v47 = *(uint32_u *)(v21 + v46);
                        if (v47 == 0xfc2df478) {
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                            v21 = *(uint32_u *)&local_58[12];
                            v16 = *(ptr_u *)&local_6c[4];
                            v48 = *(uint32_u *)(*(uint64_u *)local_58 + (v21 << 3) + 4);
                            if ((int32_t)v48 < 0) break;
                            v49 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)(v48 >> 5) << 2) + 24);
                            if (!((v49 >> (v48 & 0x1f)) & 1)) {
                                v21 = v49;
                                break;
                            }
                            v42 = *(uint32_u *)v18;
                            goto L_b96;
                        }
                        if (v47 == 0) break;
                        v45 = (uint32_t)((v46 + 8) >> 3) & v44;
                    }
                }
                if (*(uint32_u *)(((char *)(v16)) + 4) == 2) {
                    v50 = *(uint32_u *)&g_149fefaf8;
                    v11 = (v11 & 0xffffffffffffff00) | 1;
                    *(uint32_u *)local_6c = 0xfc2df478;
                    if (v50 == 0) {
                        v51 = 1;
                    } else {
                        v52 = *(ptr_u *)&g_149fefb00;
                        v53 = v50 - 1;
                        v54 = v53 & 0xfc2df478;
                        for (;;) {
                            v55 = v54 << 3;
                            v56 = *(uint32_u *)(((char *)(v52)) + v55);
                            if (v56 == 0xfc2df478) break;
                            if (v56 == 0) {
                                v51 = 1;
                                goto L_b139;
                            }
                            v54 = (uint32_t)((v55 + 8) >> 3) & v53;
                        }
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                        v57 = *(uint32_u *)&local_58[12];
                        v16 = *(ptr_u *)&local_6c[4];
                        v58 = *(uint32_u *)(*(uint64_u *)local_58 + (v57 << 3) + 4);
                        if ((int32_t)v58 < 0) {
                            v51 = 1;
                        } else {
                            v59 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)(v58 >> 5) << 2) + 24);
                            v51 = !((v59 >> (v58 & 0x1f)) & 1);
                        }
                    }
                L_b139:
                    if (((uint8_t)v13 | (uint8_t)v7 | (v51 ^ 1)) != 1) {
                        return v11;
                    }
                    v42 = *(uint32_u *)v18;
                } else {
                    v42 = *(uint32_u *)v18;
                }
            }
        L_b96:
            if (__builtin_expect(!!(v42 == 18), 0)) {
                v60 = *(uint32_u *)(((char *)(v16)) + 4);
                if (__builtin_expect(!!((((uint8_t)v7 ^ 1) | (uint8_t)v13 | (v60 != 1)) == 0), 1)) {
                    v61 = sub_14255c720(*(uint32_u *)v8, ((void *)(*(uint64_u *)v10)));
                    v16 = *(ptr_u *)&local_6c[4];
                    v11 = (v11 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v61 == 0) {
                        return v11;
                    }
                    v62 = *(uint32_u *)v18;
                    if (v62 != 18) {
                        v42 = v62;
                        goto L_b97;
                    }
                    v63 = *(uint32_u *)(((char *)(v16)) + 4);
                } else {
                    v63 = v60;
                }
                if (v63 != 2) {
                    v16 = *(ptr_u *)&local_6c[4];
                    v42 = *(uint32_u *)v18;
                } else {
                    v64 = *(uint32_u *)&g_149fefaf8;
                    v65 = (v11 & 0xffffffffffffff00) | 1;
                    *(uint32_u *)local_6c = 0xfc2df478;
                    if (v64 != 0) {
                        v66 = *(ptr_u *)&g_149fefb00;
                        v67 = v64 - 1;
                        v68 = v67 & 0xfc2df478;
                        for (;;) {
                            v69 = v68 << 3;
                            v70 = *(uint32_u *)(((char *)(v66)) + v69);
                            if (v70 == 0xfc2df478) {
                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                                v71 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                                if ((int32_t)v71 < 0) break;
                                v65 = (v11 & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)(v71 >> 5) << 2) + 24) >> (v71 & 0x1f)) & 1);
                                break;
                            }
                            if (v70 == 0) break;
                            v68 = (uint32_t)((v69 + 8) >> 3) & v67;
                        }
                    }
                    v72 = (((uint8_t)v65 & (uint8_t)v7) ^ 1) | (uint8_t)v13;
                    if (v72 != 0) {
                        v11 = (v65 & 0xffffffffffffff00) | v72;
                        v16 = *(ptr_u *)&local_6c[4];
                        v42 = *(uint32_u *)v18;
                    } else {
                        v73 = sub_14255c720(*(uint32_u *)v8, ((void *)(*(uint64_u *)v10)));
                        v11 = (v65 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v73 != 0) {
                            return v11;
                        }
                        v16 = *(ptr_u *)&local_6c[4];
                        v42 = *(uint32_u *)v18;
                    }
                }
            }
        L_b97:
            if (__builtin_expect(!!(v42 == 2), 0)) {
                v74 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_6c = 0xfc2df478;
                if (v74 != 0) {
                    v75 = *(ptr_u *)&g_149fefb00;
                    v76 = v74 - 1;
                    v77 = v76 & 0xfc2df478;
                    for (;;) {
                        v78 = v77 << 3;
                        v79 = *(uint32_u *)(((char *)(v75)) + v78);
                        if (v79 == 0xfc2df478) {
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                            v16 = *(ptr_u *)&local_6c[4];
                            v80 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                            if ((int32_t)v80 < 0) break;
                            if ((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v80 >> 5) << 2) + 24) >> (v80 & 0x1f)) & 1) goto L_b119;
                            break;
                        }
                        if (v79 == 0) break;
                        v77 = (uint32_t)((v78 + 8) >> 3) & v76;
                    }
                }
                if (*(uint32_u *)(((char *)(v16)) + 4) == 1) {
                    v81 = sub_1401eb9f0(a1);
                    v16 = *(ptr_u *)&local_6c[4];
                    v11 = (v11 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v81 == 0) {
                        return v11;
                    }
                }
            }
        L_b119:
            if (*(uint32_u *)v18 == 1) {
                v82 = *(uint32_u *)(((char *)(v16)) + 4);
                v83 = v13;
                v84 = ((uint8_t)v13 ^ 1) | (uint8_t)v7;
                if (((v82 != 3) | v84) == 0) {
                    v85 = sub_14255c720(*(uint32_u *)v8, ((void *)(*(uint64_u *)v10)));
                    v16 = *(ptr_u *)&local_6c[4];
                    v11 = (v11 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v85 != 0) {
                        return v11;
                    }
                    if (*(uint32_u *)v18 != 1) {
                        v17 = *(uint32_u *)v8;
                        goto L_b9;
                    }
                    v86 = *(uint32_u *)(((char *)(v16)) + 4);
                } else {
                    v86 = v82;
                }
                v11 = (v11 & 0xffffffffffffff00) | 1;
                v87 = v84 | (v86 != 18);
                if (v87 != 1) {
                    return v11;
                }
                if (v86 != 2) {
                    v16 = *(ptr_u *)&local_6c[4];
                    v17 = *(uint32_u *)v8;
                } else {
                    v88 = *(uint32_u *)&g_149fefaf8;
                    *(uint32_u *)local_6c = 0xfc2df478;
                    if (v88 != 0) {
                        v89 = *(ptr_u *)&g_149fefb00;
                        v90 = v88 - 1;
                        v91 = v90 & 0xfc2df478;
                        for (;;) {
                            v92 = v91 << 3;
                            v93 = *(uint32_u *)(((char *)(v89)) + v92);
                            if (__builtin_expect(!!(v93 == 0xfc2df478), 1)) {
                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                                v94 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                                if ((int32_t)v94 < 0) break;
                                v16 = *(ptr_u *)&local_6c[4];
                                if (!((*(uint32_u *)(((char *)(v16)) + ((uint64_t)(v94 >> 5) << 2) + 24) >> (v94 & 0x1f)) & 1)) break;
                                v17 = *(uint32_u *)v8;
                                goto L_b9;
                            }
                            if (v93 == 0) break;
                            v91 = (uint32_t)((v92 + 8) >> 3) & v90;
                        }
                    }
                    v95 = sub_1401eb9f0(a1);
                    v16 = *(ptr_u *)&local_6c[4];
                    if ((uint8_t)v95 == 0) {
                        return v11;
                    }
                    v17 = *(uint32_u *)v8;
                }
            } else {
                v17 = *(uint32_u *)v8;
            }
        }
    } else {
        v17 = v15;
    }
L_b9:
    if (v17 != 1 && *(uint8_t *)(v5 + 28) == 0 && *(uint32_u *)(((char *)(v3)) + 52) != 8 && *(uint8_t *)(v5 + 30) != 0) {
        return 0;
    }
    v96 = ((char *)(v3)) + 48;
    v97 = *(uint32_u *)v96;
    if (__builtin_expect(!!(v97 == 0xb8a68946), 0)) {
        if ((uint8_t)sub_140087aa0(*(uint32_u *)(((char *)(v3)) + 32)) != 0) {
            v98 = 1;
        } else {
            v98 = (uint8_t)sub_140087aa0(*(uint32_u *)(((char *)(v3)) + 36));
        }
        v99 = ((char *)(a2)) + 4;
        v100 = *(uint32_u *)v99;
        if (v100 != 1) {
            if (v100 == 18) {
                v101 = *(uint32_u *)(*(uint64_u *)&local_6c[4] + 4);
                if (v101 == 18) {
                    if ((((uint8_t)v7 ^ 1) | v98 | (uint8_t)sub_1413745f0(*(uint64_u *)(a1->f0x28_64 + 8))) == 0) {
                        return (v11 & 0xffffffffffffff00) | 1;
                    }
                    v102 = *(uint32_u *)v99;
                } else {
                    if (v101 != 1) {
                        v103 = *(uint32_u *)v96;
                        v16 = *(ptr_u *)&local_6c[4];
                        goto L_b11;
                    }
                    v104 = sub_1413745f0(*(uint64_u *)(a1->f0x28_64 + 8));
                    v11 = (v11 & 0xffffffffffffff00) | 1;
                    if ((((uint8_t)v7 ^ 1) | (uint8_t)v13 | (uint8_t)v104) == 0) {
                        return v11;
                    }
                    v102 = *(uint32_u *)v99;
                }
            } else if (v100 != 3) {
                v102 = v100;
            } else {
                if (*(uint32_u *)(*(uint64_u *)&local_6c[4] + 4) != 2) {
                    v103 = *(uint32_u *)v96;
                    v16 = *(ptr_u *)&local_6c[4];
                    goto L_b11;
                }
                v105 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_6c = 0xfc2df478;
                if (v105 != 0) {
                    v106 = *(ptr_u *)&g_149fefb00;
                    v107 = v105 - 1;
                    v108 = v107 & 0xfc2df478;
                    for (;;) {
                        v109 = v108 << 3;
                        v110 = *(uint32_u *)(((char *)(v106)) + v109);
                        if (v110 == 0xfc2df478) break;
                        if (v110 == 0) goto L_b247;
                        v108 = (uint32_t)((v109 + 8) >> 3) & v107;
                    }
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                    v111 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                    if ((int32_t)v111 < 0) {
                        v11 = (uint64_t)local_58;
                    } else {
                        if ((*(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)(v111 >> 5) << 2) + 24) >> (v111 & 0x1f)) & 1) {
                            v11 = (uint64_t)local_58;
                            v102 = *(uint32_u *)v99;
                            goto L_b134;
                        }
                        v11 = (uint64_t)local_58;
                    }
                }
            L_b247:
                v112 = sub_1413745f0(*(uint64_u *)(a1->f0x28_64 + 8));
                v11 = (v11 & 0xffffffffffffff00) | 1;
                if (((((uint8_t)v112 & (uint8_t)v7) ^ 1) | (uint8_t)v13) != 1) {
                    return v11;
                }
                v102 = *(uint32_u *)v99;
            }
        } else {
            v11 = (v11 & 0xffffffffffffff00) | 1;
            v113 = *(uint32_u *)(*(uint64_u *)&local_6c[4] + 4);
            if ((~v98 & (v113 == 1)) != 0) {
                return v11;
            }
            if (v113 == 18) {
                if ((((uint8_t)v13 ^ 1) | (uint8_t)v7 | (uint8_t)sub_1413745f0(*(uint64_u *)(a1->f0x28_64 + 8))) == 0) {
                    return v11;
                }
                v102 = *(uint32_u *)v99;
            } else {
                v102 = *(uint32_u *)v99;
            }
        }
    L_b134:
        if (v102 == 2) {
            v114 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_6c = 0xfc2df478;
            if (v114 != 0) {
                v115 = *(ptr_u *)&g_149fefb00;
                v116 = v114 - 1;
                v117 = v116 & 0xfc2df478;
                for (;;) {
                    v118 = v117 << 3;
                    v119 = *(uint32_u *)(((char *)(v115)) + v118);
                    if (v119 == 0xfc2df478) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                        v120 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                        if ((int32_t)v120 < 0 || !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v120 >> 5) << 2) + 24) >> (v120 & 0x1f)) & 1)) {
                            v11 = (uint64_t)local_58;
                            break;
                        }
                        v11 = (uint64_t)local_58;
                        goto L_b164;
                    }
                    if (v119 == 0) break;
                    v117 = (uint32_t)((v118 + 8) >> 3) & v116;
                }
            }
            if (*(uint32_u *)(*(uint64_u *)&local_6c[4] + 4) == 3) {
                if (((((uint8_t)v13 & (uint8_t)sub_1413745f0(*(uint64_u *)(a1->f0x28_64 + 8))) ^ 1) | (uint8_t)v7) != 1) {
                    return (v11 & 0xffffffffffffff00) | 1;
                }
            }
        L_b164:
            if (*(uint32_u *)v99 != 2) {
                v103 = *(uint32_u *)v96;
                v16 = *(ptr_u *)&local_6c[4];
            } else {
                v121 = *(uint32_u *)&g_149fefaf8;
                *(uint32_u *)local_6c = 0xfc2df478;
                if (v121 != 0) {
                    v122 = *(ptr_u *)&g_149fefb00;
                    v123 = v121 - 1;
                    v124 = v123 & 0xfc2df478;
                    for (;;) {
                        v125 = v124 << 3;
                        v126 = *(uint32_u *)(((char *)(v122)) + v125);
                        if (__builtin_expect(!!(v126 == 0xfc2df478), 1)) {
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                            v127 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                            if ((int32_t)v127 < 0 || !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v127 >> 5) << 2) + 24) >> (v127 & 0x1f)) & 1)) break;
                            v103 = *(uint32_u *)v96;
                            v16 = *(ptr_u *)&local_6c[4];
                            goto L_b11;
                        }
                        if (v126 == 0) break;
                        v124 = (uint32_t)((v125 + 8) >> 3) & v123;
                    }
                }
                if (*(uint32_u *)(*(uint64_u *)&local_6c[4] + 4) != 2) {
                    v103 = *(uint32_u *)v96;
                    v16 = *(ptr_u *)&local_6c[4];
                } else {
                    v128 = *(uint32_u *)&g_149fefaf8;
                    *(uint32_u *)local_6c = 0xfc2df478;
                    if (v128 != 0) {
                        v129 = *(ptr_u *)&g_149fefb00;
                        v130 = v128 - 1;
                        v131 = v130 & 0xfc2df478;
                        for (;;) {
                            v132 = v131 << 3;
                            v133 = *(uint32_u *)(((char *)(v129)) + v132);
                            if (__builtin_expect(!!(v133 == 0xfc2df478), 1)) {
                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                                v134 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                                if ((int32_t)v134 < 0) break;
                                if (!((*(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)(v134 >> 5) << 2) + 24) >> (v134 & 0x1f)) & 1)) break;
                                v103 = *(uint32_u *)v96;
                                v16 = *(ptr_u *)&local_6c[4];
                                goto L_b11;
                            }
                            if (v133 == 0) break;
                            v131 = (uint32_t)((v132 + 8) >> 3) & v130;
                        }
                    }
                    if ((v98 | (uint8_t)v7 | ((uint8_t)sub_1413745f0(*(uint64_u *)(a1->f0x28_64 + 8)) ^ 1)) != 1) {
                        return (v11 & 0xffffffffffffff00) | 1;
                    }
                    v103 = *(uint32_u *)v96;
                    v16 = *(ptr_u *)&local_6c[4];
                }
            }
        } else {
            v103 = *(uint32_u *)v96;
            v16 = *(ptr_u *)&local_6c[4];
        }
    } else {
        v103 = v97;
    }
L_b11:
    v135 = ((char *)(a2)) + 4;
    v136 = *(uint32_u *)v135;
    if ((uint32_t)v103 == 0xa237242d) {
        if (v136 != 1) {
            if (v136 != 3) {
                v137 = v136;
                goto L_b24;
            }
            v11 = (v11 & 0xffffffffffffff00) | 1;
            v138 = *(uint8_t *)&local_6c[18] | (*(uint32_u *)(((char *)(v16)) + 4) != 3);
            *(uint8_t *)&local_6c[18] = v138;
            if (v138 == 0) {
                return v11;
            }
            v103 = 0xa237242d;
            v137 = *(uint32_u *)v135;
            goto L_b24;
        }
    } else if (v136 != 1) goto L_b14;
    if (*(uint32_u *)(((char *)(v16)) + 4) == 1) {
        if ((uint8_t)sub_1401eb210(((struct s_1401eb210_0 *)(v3))) != 0) {
            return (v11 & 0xffffffffffffff00) | 1;
        }
        v103 = *(uint32_u *)v96;
        v16 = *(ptr_u *)&local_6c[4];
    }
L_b14:
    if ((uint32_t)v103 == 0xa56b09f2 || (uint32_t)v103 == 0xca21928e || (uint32_t)v103 == 0xb8a68946) {
        v139 = *(uint32_u *)v135;
        if (!(v139 == 2)) {
            if (v139 != 3) {
                v103 = *(uint32_u *)v96;
                goto L_b20;
            }
            if (*(uint32_u *)(((char *)(v16)) + 4) != 18) {
                v103 = *(uint32_u *)v96;
                goto L_b20;
            }
            if ((uint8_t)sub_1401eb370(*(uint32_u *)(((char *)(v3)) + 28), v103) != 0) {
                v16 = *(ptr_u *)&local_6c[4];
            } else {
                v147 = sub_14255c770(((struct s_1401eac40_0 *)(v3)));
                v16 = *(ptr_u *)&local_6c[4];
                v11 = (v11 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v147 == 0) {
                    return v11;
                }
            }
        } else {
            v140 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_6c = 0xfc2df478;
            if (v140 != 0) {
                v141 = *(ptr_u *)&g_149fefb00;
                v142 = v140 - 1;
                v143 = v142 & 0xfc2df478;
                for (;;) {
                    v144 = v143 << 3;
                    v145 = *(uint32_u *)(((char *)(v141)) + v144);
                    if (v145 == 0xfc2df478) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                        v16 = *(ptr_u *)&local_6c[4];
                        v146 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                        if ((int32_t)v146 < 0 || !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v146 >> 5) << 2) + 24) >> (v146 & 0x1f)) & 1)) break;
                        goto L_b52;
                    }
                    if (v145 == 0) break;
                    v143 = (uint32_t)((v144 + 8) >> 3) & v142;
                }
            }
            if (*(uint32_u *)(((char *)(v16)) + 4) == 18) {
                if ((uint8_t)sub_1401eb370(*(uint32_u *)(((char *)(v3)) + 28), *(uint32_u *)v96) != 0) {
                    return (v11 & 0xffffffffffffff00) | 1;
                }
                v16 = *(ptr_u *)&local_6c[4];
            }
        }
    L_b52:
        if (*(uint32_u *)v135 != 2) {
            v103 = *(uint32_u *)v96;
        } else {
            v148 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_6c = 0xfc2df478;
            if (v148 != 0) {
                v149 = *(ptr_u *)&g_149fefb00;
                v150 = v148 - 1;
                v151 = v150 & 0xfc2df478;
                for (;;) {
                    v152 = v151 << 3;
                    v153 = *(uint32_u *)(((char *)(v149)) + v152);
                    if (v153 == 0xfc2df478) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                        v16 = *(ptr_u *)&local_6c[4];
                        v154 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                        if ((int32_t)v154 < 0 || !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v154 >> 5) << 2) + 24) >> (v154 & 0x1f)) & 1)) break;
                        v103 = *(uint32_u *)v96;
                        goto L_b20;
                    }
                    if (v153 == 0) break;
                    v151 = (uint32_t)((v152 + 8) >> 3) & v150;
                }
            }
            if (*(uint32_u *)(((char *)(v16)) + 4) == 1) goto L_b47;
            v103 = *(uint32_u *)v96;
        }
    }
L_b20:
    if ((uint32_t)v103 == 0xa237242d) {
        v137 = *(uint32_u *)v135;
    } else if ((uint32_t)v103 == 0x2da8d93a) {
        v137 = *(uint32_u *)v135;
    } else {
        if ((uint32_t)v103 != 0xbc9403c8) goto L_b27;
        v137 = *(uint32_u *)v135;
    }
L_b24:
    if (v137 == 18) {
        v155 = *(uint32_u *)(((char *)(v16)) + 4);
        if (v155 == 2) {
            v156 = *(uint32_u *)&g_149fefaf8;
            *(uint32_u *)local_6c = 0xfc2df478;
            if (v156 != 0) {
                v157 = *(ptr_u *)&g_149fefb00;
                v158 = v156 - 1;
                v159 = v158 & 0xfc2df478;
                for (;;) {
                    v160 = v159 << 3;
                    v161 = *(uint32_u *)(((char *)(v157)) + v160);
                    if (v161 == 0xfc2df478) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                        v162 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                        if ((int32_t)v162 < 0) break;
                        v16 = *(ptr_u *)&local_6c[4];
                        if (!((*(uint32_u *)(((char *)(v16)) + ((uint64_t)(v162 >> 5) << 2) + 24) >> (v162 & 0x1f)) & 1)) break;
                        v137 = *(uint32_u *)v135;
                        goto L_b25;
                    }
                    if (v161 == 0) break;
                    v159 = (uint32_t)((v160 + 8) >> 3) & v158;
                }
            }
            v163 = sub_14255c7b0(*(uint32_u *)(((char *)(v3)) + 24), *(uint32_u *)v96);
            v16 = *(ptr_u *)&local_6c[4];
            v11 = (v11 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v163 != 0) {
                return v11;
            }
            v137 = *(uint32_u *)v135;
        } else if (v155 != 3) {
            v16 = *(ptr_u *)&local_6c[4];
            v137 = *(uint32_u *)v135;
        } else {
            v164 = sub_14255c7b0(*(uint32_u *)(((char *)(v3)) + 24), v103);
            v11 = (v11 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v164 == 0) {
                return v11;
            }
            v16 = *(ptr_u *)&local_6c[4];
            v137 = *(uint32_u *)v135;
        }
    }
L_b25:
    if (v137 == 1 && *(uint32_u *)(((char *)(v16)) + 4) == 2) {
        v165 = *(uint32_u *)&g_149fefaf8;
        *(uint32_u *)local_6c = 0xfc2df478;
        if (v165 != 0) {
            v166 = *(ptr_u *)&g_149fefb00;
            v167 = v165 - 1;
            v168 = v167 & 0xfc2df478;
            for (;;) {
                v169 = v168 << 3;
                v170 = *(uint32_u *)(((char *)(v166)) + v169);
                if (v170 == 0xfc2df478) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                    v16 = *(ptr_u *)&local_6c[4];
                    v171 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                    if ((int32_t)v171 < 0 || !((*(uint32_u *)(((char *)(v16)) + ((uint64_t)(v171 >> 5) << 2) + 24) >> (v171 & 0x1f)) & 1)) break;
                    goto L_b27;
                }
                if (v170 == 0) break;
                v168 = (uint32_t)((v169 + 8) >> 3) & v167;
            }
        }
    L_b47:
        v11 = (v11 & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)v96 != 0xb8a68946) {
            return v11;
        }
    }
L_b27:
    if (*(uint32_u *)v135 != 2) {
        return 0;
    }
    v172 = *(uint32_u *)&g_149fefaf8;
    *(uint32_u *)local_6c = 0xfc2df478;
    if (v172 != 0) {
        v173 = *(ptr_u *)&g_149fefb00;
        v174 = v172 - 1;
        v175 = v174 & 0xfc2df478;
        for (;;) {
            v176 = v175 << 3;
            v177 = *(uint32_u *)(((char *)(v173)) + v176);
            if (v177 == 0xfc2df478) {
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                v16 = *(ptr_u *)&local_6c[4];
                v178 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                if ((int32_t)v178 < 0 || !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v178 >> 5) << 2) + 24) >> (v178 & 0x1f)) & 1)) break;
                return 0;
            }
            if (v177 == 0) break;
            v175 = (uint32_t)((v176 + 8) >> 3) & v174;
        }
    }
    if (*(uint32_u *)(((char *)(v16)) + 4) != 2) {
        return 0;
    }
    v179 = *(uint32_u *)&g_149fefaf8;
    *(uint32_u *)local_6c = 0xfc2df478;
    if (v179 != 0) {
        v180 = *(ptr_u *)&g_149fefb00;
        v181 = v179 - 1;
        v182 = v181 & 0xfc2df478;
        for (;;) {
            v183 = v182 << 3;
            v184 = *(uint32_u *)(((char *)(v180)) + v183);
            if (__builtin_expect(!!(v184 == 0xfc2df478), 1)) {
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), local_6c);
                v185 = *(ptr_u *)&local_6c[4];
                v186 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                if ((int32_t)v186 < 0 || !((*(uint32_u *)(((char *)(v185)) + ((uint64_t)(v186 >> 5) << 2) + 24) >> (v186 & 0x1f)) & 1)) break;
                return 0;
            }
            if (v184 == 0) break;
            v182 = (uint32_t)((v183 + 8) >> 3) & v181;
        }
    }
    v11 = (v11 & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)v96 == 0xa237242d) {
        return v11;
    }
    if ((uint8_t)sub_1401eb8e0(a1, 0) != 0) {
        return v11;
    }
    return 0;
}
