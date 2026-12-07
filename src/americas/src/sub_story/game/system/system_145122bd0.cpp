#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018ac70.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/peds/peds_14020a950.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_1402603d0.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140263900.h"
#include "americas/src/sub_story/game/scene/scene_140263d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_140467ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14072d620.h"
#include "americas/src/sub_story/game/control/control_140758390.h"
#include "americas/src/sub_story/game/audio/audio_1407aebe0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/system/system_1420f7000.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/physics/physics_1446669b0.h"
#include "americas/src/sub_story/game/audio/audio_144855d50.h"
#include "americas/src/sub_story/game/vfx/vfx_14486fb40.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dd9c10.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/audio/audio_144e7d710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7d850.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d4b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/text/text_144fd45b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/renderer/renderer_145038660.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450dd450.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/system/system_145125140.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/script/script_1451d3e50.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299a40.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/frontend/frontend_145436180.h"
#include "americas/src/sub_story/game/task/ai_1456a4c80.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145122bd0(struct s_145122bd0_0 *a1)
{
    struct s_145122bd0_32 *v1, *v5, *v6;
    uint64_t v2;
    struct s_144f3cd70_0 *v3;
    void *v4;

    v1 = (struct s_145122bd0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 360);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_1404cba80), 0)) {
        v3 = (struct s_144f3cd70_0 *)((fn_t)v2)(v1);
    } else {
        v3 = ((struct class_1465a95e0 *)(((char *)((void *)v1)) + 304));
    }
    sub_144f3cd70(v3);
    if ((uint8_t)sub_145122ea0(((struct class_1465a9450 *)(a1->f0x18_64))) != 0) {
        sub_145122cc0(v1); return;
    }
    v4 = (void *)VCALL(v1, 45)(v1);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, 0xffffffff)   != 0) {
        return;
    }
    if ((uint32_t)sub_140261fe0(((struct s_140261fe0_0 *)(VCALL(v1, 45)(v1)))) != 0) {
        return;
    }
    if (v1->f0xa4_8 == 3) {
        if ((uint8_t)sub_144ddb170(v1->f0xa0_16) != 0) {
            return;
        }
    }
    v5 = (struct s_145122bd0_32 *)a1->f0x18_64;
    VCALL(v5, 3)(v5);
    v6 = (struct s_145122bd0_32 *)a1->f0x18_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    a1->f0x18_64 = 0;
    return;
}

void sub_145122cc0(struct s_145122cc0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v6, v7;
    bool v4;
    struct s_145122cc0_32 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(((char *)(v1)) + 368);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_140004380), 0)) {
        if (__builtin_expect(!!(v2 != (uint64_t)class_1465a9450__vf46), 1)) {
            if (v2 != (uint64_t)class_146629a40__vf46) {
                ((fn_t)v2)(a1, sub_140004380);
            } else {
                ((uint64_t (*)(FD_ANYARGS))class_146629a40__vf46)((struct class_146629a40 *)a1, 128);
            }
        } else {
            ((int8_t (*)(FD_ANYARGS))class_1465a9450__vf46)((struct class_1465a9450 *)a1, 128);
        }
        v1 = (void *)a1->f0x0_64;
    }
    v3 = *(uint64_u *)(((char *)(v1)) + 360);
    v4 = v3 == (uint64_t)sub_1404cba80;
    if (v4 || v4) {
        v5 = ((struct class_1461d2350 *)(((char *)((void *)a1)) + 304));
    } else if (v3 != (uint64_t)class_1465fb960__vf45) {
        v5 = (struct s_145122cc0_32 *)((fn_t)v3)();
        if (v5 == NULL) goto L_b8;
    } else {
        v5 = ((struct class_1461d2350 *)(((char *)((void *)a1)) + 336));
    }
    v6 = *(uint64_u *)(v5->f0x0_64 + 16);
    if (__builtin_expect(!!(v6 != (uint64_t)class_1461d2350__vf2), 0)) {
        if (v6 != (uint64_t)class_146629d10__vf2) {
            ((fn_t)v6)(v5, class_146629d10__vf2);
        } else {
            ((void (*)(FD_ANYARGS))class_146629d10__vf2)((struct class_146629d10 *)v5, 160);
        }
    } else {
        ((void (*)(FD_ANYARGS))class_1461d2350__vf2)((struct class_1461d2350 *)v5, 160);
    }
L_b8:
    v7 = *(uint64_u *)(a1->f0x0_64 + 376);
    if (v7 == (uint64_t)sub_145955790) {
        return;
    }
    if (v7 == (uint64_t)class_1465a9450__vf47) {
        class_1465a9450__vf47((struct class_1465a9450 *)a1); return;
    }
    if (v7 != (uint64_t)class_146629a40__vf47) {
        ((fn_t)v7)(a1); return;
    }
    class_146629a40__vf47((struct class_146629a40 *)a1); return;
}

int8_t class_146629a40__vf47(struct class_146629a40 *self)
{
    return sub_145123930(self);
}

void class_1465a9450__vf47(struct class_1465a9450 *self)
{
    if ((self->f0x176_8 & 2) != 0) {
        sub_1451245f0(self); return;
    }
    return;
}

uint64_t class_146629a40__vf46(struct class_146629a40 *self)
{
    sub_145123720(self);
    return ((uint64_t)(sub_145123df0(self)));
}

int8_t class_1465a9450__vf46(struct class_1465a9450 *self)
{
    struct s_145122e50_32 *v1;
    uint64_t v2;
    uint8_t v3, v4;

    v1 = (struct s_145122e50_32 *)self->f0xb0_64;
    v2 = sub_144da28f0(v1->f0x9c_32);
    v3 = (self->f0x4e0_8 & 0xfd) | ((uint8_t)v2 << 1);
    self->f0x4e0_8 = v3;
    v4 = (uint8_t)sub_144ebbeb0(v1) << 2;
    self->f0x4e0_8 = (v3 & 0xfb) | v4;
    return v4;
}

int32_t sub_145122ea0(struct s_145122ea0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v7;
    struct s_145122ea0_32 *v2;
    struct s_145122ea0_34 *v6;
    uint8_t v8;
    struct s_145122ea0_33 *v9;

    if (__builtin_expect(!!(a1 != NULL), 1)) {
        v1 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (__builtin_expect(!!(v1 != (uint64_t)sub_14504c120), 0)) {
            v2 = (struct s_145122ea0_32 *)((fn_t)v1)(a1);
        } else {
            v2 = ((struct class_1461d7c70 *)(((char *)((void *)a1)) + 304));
        }
        v3 = *(uint64_u *)(v2->f0x0_64 + 64);
        if (__builtin_expect(!!(v3 != (uint64_t)class_1461d7c70__vf8), 0)) {
            v4 = ((fn_t)v3)(v2, 0xffffffff);
        } else {
            v4 = class_1461d7c70__vf8((struct class_1461d7c70 *)v2, 0xffffffff);
        }
        v5 = *(uint64_u *)(a1->f0x0_64 + 352);
        if (__builtin_expect(!!(v5 != (uint64_t)sub_14504c120), 0)) {
            v6 = (struct s_145122ea0_34 *)((fn_t)v5)(a1);
            v7 = *(uint64_u *)(a1->f0x0_64 + 352);
            v8 = v6->f0x46_8 & 2;
            if (__builtin_expect(!!(v7 != (uint64_t)sub_14504c120), 1)) {
                v9 = (struct s_145122ea0_33 *)((fn_t)v7)(a1);
                return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (((v9->f0x46_8 & 4) | v8) != 0));
            }
        } else {
            v8 = a1->f0x176_8 & 2;
        }
        v9 = ((struct s_1401a26c0_32 *)(((char *)((void *)a1)) + 304));
        return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (((v9->f0x46_8 & 4) | v8) != 0));
    }
    return 0;
}

uint64_t class_1461d7c70__vf8(struct class_1461d7c70 *self, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != -1), 0)) {
        v1 = ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & *(uint32_u *)(((char *)((void *)self)) + ((uint64_t)(a2 >> 5) << 2) + 272);
    } else {
        v1 = self->f0x110_32;
    }
    return (v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v1 != 0);
}

void class_1461d2350__vf2(struct class_1461d2350 *self)
{
    uint8_t v1, v2, v5, v6, v12, v23;
    struct s_145122fa0_32 *v3;
    int32_t v4, v16;
    struct s_145122fa0_34 *v7;
    uint64_t v8, v13, v14, v22, v25, v26, v27;
    uint16_t v9;
    struct s_145122fa0_35 *v10;
    struct s_145122fa0_33 *v11;
    bool v15, v20;
    struct s_145122fa0_36 *v17;
    void *v18;
    int32_t v19, v21;
    struct s_145122fa0_37 *v24, *v28;
    uint8_t local_41;

    if (self->f0x48_64 == 0) {
        return;
    }
    if (__builtin_expect(!!(self->f0x20_16 == 0), 1)) {
        v1 = 0;
        v2 = self->f0x46_8 & 0xfb;
    } else {
        local_41 = 1;
        v3 = ((struct s_1400682f0_33 *)(((char *)((void *)self)) + 16));
        v4 = 0;
        v5 = 0;
        v6 = 1;
        do {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14758fc30));
            v8 = v4;
            v9 = *(uint16_u *)(v3->f0x8_64 + (v8 << 3) + 4);
            if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) & v7->f0x30_32) != 0) {
                v10 = NULL;
            } else {
                v10 = (struct s_145122fa0_35 *)(v9 * v7->f0x8_32 + v7->f0x0_64);
            }
            if (v10 != NULL) {
                if (__builtin_expect(!!((v10->f0x1e_8 & 2) != 0), 0)) {
                    v11 = (struct s_145122fa0_33 *)v10->f0x0_64;
                    if (v11 != NULL) goto L_b9;
                    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f3d4b0)(v10, self->f0x48_64, class_1461d25b0__vf24)   == 0) {
                        v10->f0x1e_8 = v10->f0x1e_8 & 0xfd;
                    } else {
                        sub_1404cc440(self, v10);
                    }
                    v8 = __clobbered_rdx;
                }
            }
            v11 = (struct s_145122fa0_33 *)v10->f0x0_64;
            if (v11 == NULL) goto continue_b3;
        L_b9:
            v12 = *(uint16_u *)(v11->f0x48_64 + 30);
            if (__builtin_expect(!!((v12 & 2) != 0), 0)) {
                sub_140260830(v11);
                v8 = __clobbered_rdx;
            } else {
                if ((v12 & 0x20) != 0) {
                    v13 = *(uint64_u *)(v11->f0x0_64 + 192);
                    if (v13 != (uint64_t)class_1461d25b0__vf24) {
                        if (__builtin_expect(!!(v13 != (uint64_t)class_1461d7e60__vf24), 1)) {
                            v14 = ((fn_t)v13)(v11, v8, class_1461d25b0__vf24);
                        } else {
                            v14 = ((int8_t (*)(FD_ANYARGS))class_1461d7e60__vf24)((struct class_1461d7e60 *)v11, v8, class_1461d25b0__vf24);
                        }
                        v15 = (uint8_t)v14 == 0;
                    } else {
                        v15 = (uint8_t)class_1461d25b0__vf24((struct class_1461d25b0 *)v11) == 0;
                    }
                    if (__builtin_expect(!!(v15), 1)) {
                        v8 = __clobbered_rdx;
                    } else {
                        if ((*(uint8_t *)(v11->f0x48_64 + 31) & 1) == 0) {
                            v16 = self->f0x6c_32;
                            if (v16 != 0) {
                                self->f0x6c_32 = v16 - 1;
                            }
                        }
                        sub_1402614b0(v11);
                        v8 = __clobbered_rdx;
                    }
                }
                if (__builtin_expect(!!((*(uint8_t *)(v11->f0x48_64 + 30) & 4) != 0), 1)) {
                    sub_140260530(v11);
                    v8 = __clobbered_rdx;
                }
            }
            if ((*(uint16_u *)(v11->f0x48_64 + 30) & 0x20a) != 512) goto continue_b3;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 25))(v11, v8, class_1461d25b0__vf24)   == 0) {
                v5 = v5 + 1;
            } else {
                if (*(uint32_u *)&g_14ab7313c - v11->f0x58_32 >= 2) {
                    v17 = (struct s_145122fa0_36 *)v11->f0x48_64;
                    v18 = (void *)sub_1450dd450(v17, sub_1452cda10(((void *)(v11->f0x40_64))));
                    if (v18 == NULL) {
                        VCALL(v11, 30)(v11);
                        sub_145436180(v10);
                        goto continue_b3;
                    }
                    VCALL(v18, 5)(v18, 1);
                    VCALL(v11, 30)(v11);
                    sub_145436180(v10);
                    VCALL(v18, 5)(v18, 0);
                    goto continue_b3;
                }
                v6 = v6 & ((self->f0x46_8 & 4) == 0);
                local_41 = v6;
                v5 = v5 + 1;
            }
        continue_b3:
            v19 = v4 + 1;
            v20 = v19 >= v3->f0x10_16;
            v21 = v20 ? 0 : v19;
            v3 = v20 ? NULL : v3;
            v4 = v21;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
        v1 = v5 != 0;
        if (__builtin_expect(!!((v6 & 1) == 0), 1)) {
            v2 = self->f0x46_8;
        } else {
            v2 = self->f0x46_8 & 0xfb;
        }
    }
    v22 = sub_145123310(self->f0x44_8, self->f0x45_8);
    v23 = ((uint8_t)v22 | v1) & 1;
    self->f0x46_8 = (v2 & 0xfd) | (uint8_t)(((v22 & 0xffffffffffffff00) | v23) << 1);
    v24 = (struct s_145122fa0_37 *)self->f0x48_64;
    if (v23 == 0) {
        v24->f0xa4_8 = 3;
    } else {
        v25 = v24->f0x0_64;
        v26 = *(uint64_u *)(v25 + 104);
        if (__builtin_expect(!!(v26 != (uint64_t)sub_144f6f700), 0)) {
            v27 = ((fn_t)v26)(v24);
            v28 = (struct s_145122fa0_37 *)self->f0x48_64;
        } else {
            v27 = (v25 & 0xffffffffffffff00) | 1;
            v28 = v24;
        }
        v24->f0xa4_8 = v27;
        if (v28->f0xa4_8 == 1) {
            if ((uint8_t)sub_144ddb170(v28->f0xa0_16) == 0) {
                VCALL(v28, 27)(v28); return;
            }
        }
    }
    return;
}

int8_t sub_145123310(uint8_t a1, uint8_t a2)
{
    return (a1 | a2) != 0;
}

int8_t class_1461d25b0__vf24(struct class_1461d25b0 *self)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(uint32_u *)&g_14ab5d010 - self->f0xa0_32 > 500), 0)) {
        v1 = sub_1451c5170(self);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t class_1461d7e60__vf24(struct class_1461d7e60 *self, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_145123370(((struct class_1465fb480 *)(self->f0x40_64)), a2) ^ 1;
    return v1;
}

int32_t sub_145123370(struct s_145123370_0 *a1, uint64_t a2)
{
    if (a1 != NULL) {
        sub_144e7d810(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
        a2 = __clobbered_rdx;
    }
    return sub_144e7d850(a1, (a2 & 0xffffffffffffff00) | 1);
}

void class_146629d10__vf2(struct class_146629d10 *self)
{
    struct s_1451233a0_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5, v6;
    struct s_1451233a0_33 *v7;
    struct s_1451233a0_34 *v8;
    struct s_1451233a0_35 *v9;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1451233a0_32 *)self->f0x48_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 200);
        if (__builtin_expect(!!(v2 != (uint64_t)class_1465fb190__vf25), 0)) {
            ((fn_t)v2)(v1, &local_48);
        } else {
            class_1465fb190__vf25((struct class_1465fb190 *)v1, &local_48);
        }
        local_38 = local_48;
        sub_144f3ce30(&local_28, &local_38);
        v3 = ((char *)((void *)self)) + 80;
        *(uint128_t *)v3 = local_28;
        v4 = v_fsub32x4(*(uint128_t *)v3, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        self->f0x60_32 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    }
    v7 = (struct s_1451233a0_33 *)self->f0x110_64;
    if (v7 == NULL) {
        class_1461d2350__vf2((struct class_1461d2350 *)self);
        return;
    }
    v8 = (struct s_1451233a0_34 *)v7->f0xb0_64;
    if (v8 != NULL) {
        v9 = (struct s_1451233a0_35 *)sub_144e34680(v8->f0x9c_32);
        if (v9 != NULL) {
            if ((uint8_t)sub_145123490(((struct s_140275110_33 *)(v9->f0x10_64))) == 0) {
                return;
            }
        }
        class_1461d2350__vf2((struct class_1461d2350 *)self);
        sub_1451234a0(v8);
        return;
    }
    class_1461d2350__vf2((struct class_1461d2350 *)self);
    return;
}

int32_t sub_145123490(struct s_145038660_0 *a1)
{
    if (a1 != NULL) {
        return sub_145038660(a1);
    }
    return 0;
}

void sub_1451234a0(struct s_1451234a0_0 *a1)
{
    struct s_145123570_0 *v1;
    uint8_t v2;
    struct s_1407e3090_0 *v3;
    struct s_1451234a0_32 *v4;
    uint32_t v5, v6;
    uint8_t local_3c[12];
    uint8_t local_30[32];

    v1 = (struct s_145123570_0 *)sub_144dd3120(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_145123570(v1, 0) != 0) {
            v2 = a1->f0x30_8;
            v3 = (struct s_1407e3090_0 *)sub_1453df200(v2);
            if (v3 != NULL) {
                v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
                v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                *(ptr_u *)local_30 = local_3c;
                *(ptr_u *)&local_30[8] = (void *)sub_1420f7000;
                *(uint32_u *)&local_3c[4] = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
                *(ptr_u *)&local_30[16] = (void *)sub_140ac0700;
                *(uint32_u *)&local_3c[8] = 0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1407e3090(v3, a1, 0x6e24e5b7, local_30);
            }
        }
    }
    return;
}

int32_t sub_145123570(struct s_145123570_0 *a1, uint8_t a2)
{
    sub_1451242b0(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
    if ((uint8_t)sub_1451235f0(((struct s_1400016d0_33 *)(a1->f0xb0_64))) == 0) {
        if ((uint8_t)sub_1451235c0(((struct s_1400016d0_33 *)(a1->f0xb0_64))) == 0) {
            return 0;
        }
    }
    return sub_140261080(a1, a2);
}

int8_t sub_1451235c0(struct s_144fd45c0_0 *a1)
{
    struct s_140262630_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_140262630_0 *)sub_144fd45c0(a1);
        if (v1 != NULL) {
            v2 = sub_140262630(v1);
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1451235f0(struct s_1451235f0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1451235f0_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_145123660(a1->f0x9c_32) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_145123680(a1) == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_144ec3460(a1, 23);
    v2 = (struct s_1451235f0_32 *)sub_144fd45c0(a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x200_32;
        v4 = v3 != 0 ? v3 : v1;
    } else {
        v4 = v1;
    }
    if (__builtin_expect(!!(v4 == 1), 0)) {
        return sub_1402603d0(a1);
    }
    return 0;
}

int8_t sub_145123660(uint32_t a1)
{
    struct s_145123660_32 *v1;
    uint8_t v2;

    v1 = (struct s_145123660_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_8 & 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_145123680(struct s_145123680_0 *a1)
{
    struct s_145123680_32 *v1;
    uint8_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_145123680_32 *)sub_1451236d0(((void *)(sub_14506c3d0(a1->f0x9c_32))));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xc_8;
    if (v2 == 2 || v2 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v2 == 3), 0)) {
        return (uint32_t)(*(uint8_t *)&g_149e40e38 ^ 1);
    }
    return 1;
}

void *sub_1451236d0(void *a1)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;
    struct s_1451236d0_32 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 352);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e6da50), 0)) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(a1, sub_144e6da50);
    } else {
        v2 = ((struct class_146629d10 *)(((char *)(a1)) + 432));
    }
    v3 = (struct s_1451236d0_32 *)sub_144dd9c90(v2, 0x6e24e5b7);
    if (v3 != NULL) {
        return (void *)v3->f0x10_64;
    }
    return NULL;
}

void sub_145123720(struct class_146629a40 *a1)
{
    struct s_145123720_32 *v1;
    uint128_t v2, v3, v7;
    float v4, v6;
    struct s_145123720_33 *v5;

    v1 = (struct s_145123720_32 *)a1->f0xb0_64;
    v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 368), *(uint128_u *)(((char *)((void *)v1)) + 80)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    a1->f0x5d8_f32 = v4;
    if (__builtin_expect(!!(a1->f0x33c_32 == 0), 0)) {
        v5 = (struct s_145123720_33 *)sub_144e2a320(v1->f0x9c_32);
        if (v5 != NULL) {
            v4 = v5->f0x1a4_f32;
            a1->f0x5d8_f32 = v4;
        }
    }
    if (__builtin_expect(!!((int32_t)(as_u32(v4) & 0x7fffffff) > 2139095039), 0)) {
        a1->f0x5d8_32 = 0;
        v4 = 0.0f;
    }
    v6 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4);
    a1->f0x5dc_f32 = v6;
    a1->f0x5e4_f32 = f32_min_x86(1.0f, v6 * as_f32((uint32_t)sub_145123850(((struct class_1465fb480 *)(a1)))));
    if (0.1f > a1->f0x5dc_f32) {
        a1->f0x628_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x5ec_32 = a1->f0x5f0_32;
    ((uint64_t (*)(FD_ANYARGS))sub_144f3d320)(a1,   &v7);
    a1->f0x5f0_f32 = f32_sqrt(as_f32((uint32_t)v7));
    ((struct class_146629a40 *)(a1))->sub_145123a70(); return;
}

uint128_t sub_145123850(struct s_145123880_0 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_145123880)(a1,   &v1);
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v1)) & insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v1)), 0, 32);
}

void sub_145123880(struct s_145123880_0 *a1)
{
    struct s_145123880_33 *v1;
    struct s_145123880_34 *v2;
    uint32_t local_38;

    sub_144e72fd0(((struct s_14242bfd0_0 *)(&local_38)));
    if ((uint8_t)sub_145123910(((struct class_1463e5de0 *)(*(uint64_u *)(a1->f0xb0_64 + 32))), ((struct s_1400095e0_35 *)(&local_38))) != 0) {
        if (as_f32(local_38) > 0.0f) {
            return;
        }
    }
    v1 = (struct s_145123880_33 *)sub_145056860(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145123880_34 *)v1->f0x18_64;
    if (v2 == NULL) {
        sub_1424e5ad0(((struct s_1424e5910_0 *)(((char *)((void *)v1)) + 16)));
        return;
    }
    sub_1453816e0(v1->f0x8c_f32 * v2->f0x9c_f32);
    return;
}

int8_t sub_145123910(struct s_145123910_0 *a1, struct s_140260450_1 *a2)
{
    if (a1 == NULL) {
        return sub_140260450(0, a2);
    }
    return sub_140260450(a1->f0x60_64, a2);
}

int8_t sub_145123930(struct class_146629a40 *a1)
{
    struct s_145123930_32 *v1;
    struct s_144e40a00_0 *v2;
    float v3, v5, v6, v7;
    uint128_t v4;
    uint64_t v8, v11, v12;
    uint32_t v9;
    int32_t v10;
    uint8_t v13;
    uint8_t local_38[16];

    v1 = (struct s_145123930_32 *)a1->f0xb0_64;
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = a1->f0x5e8_f32;
        sub_144e40a00(v2, local_38);
        v5 = *(float_u *)&local_38[4];
        v4 = *(uint128_t *)local_38;
        v6 = *(float_u *)&local_38[8];
        v7 = f32_sqrt(f32_fma(v6, v6, f32_fma(v5, v5, as_f32((uint32_t)v4) * as_f32((uint32_t)v4))));
        a1->f0x5e8_f32 = v7;
        a1->f0x644_f32 = (v7 - v3) * *(float_u *)&g_14abbef54;
        *(uint128_t *)(((char *)((void *)a1)) + 368) = v_shuffle32x4(v4, v4, 0, 1, 6, 4);
        a1->f0x180_f32 = v5;
        a1->f0x184_f32 = v6;
        v8 = (int32_t)a1->f0x5d0_32;
        *(float_u *)(((char *)((void *)a1)) + (v8 << 2) + 848) = v7;
        *(uint128_t *)(((char *)((void *)a1)) + (v8 << 4) + 976) = *(uint128_t *)local_38;
        v9 = a1->f0x5d0_32;
        v10 = v9 + 1;
        a1->f0x5d0_32 = v9 + (uint64_t)-((v10 > -1 ? (uint32_t)v10 : v9 + 32) & 0xffffffe0) + 1;
    }
    v11 = *(uint64_u *)(v1->f0x0_64 + 1152);
    if (__builtin_expect(!!(v11 != (uint64_t)class_1461f7650__vf144), 0)) {
        if (v11 != (uint64_t)class_146511430__vf144) {
            v12 = ((fn_t)v11)(v1, 1);
        } else {
            v12 = ((int32_t (*)(FD_ANYARGS))class_146511430__vf144)((struct class_146511430 *)v1, 0);
        }
    } else {
        v12 = class_1461f7650__vf144((struct class_1461f7650 *)v1, 1);
    }
    v13 = (uint8_t)v12 << 6;
    a1->f0x680_8 = (a1->f0x680_8 & 0xbf) | v13;
    return v13;
}

void class_146629a40::sub_145123a70()
{
    uint64_t v1, v4, v8, v9, v13;
    uint128_t v2;
    uint32_t v3, v7;
    struct s_144dd9c90_0 *v5;
    struct s_145123a70_32 *v6;
    struct s_145123a70_33 *v10;
    struct s_145123a70_34 *v11;
    uint8_t v12;

    v1 = (uint64_t)this->vt->vf49;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146629a40__vf49), 0)) {
        v2 = ((fn_t)v1)(this);
    } else {
        v2 = class_146629a40__vf49(this);
    }
    v3 = this->f0x33c_32;
    if (v3 != 3 && v3 != 5) {
        sub_145123bd0(((struct s_140223560_0 *)(((char *)((void *)this)) + 752)), v2, *(uint32_u *)&g_14abbef40); return;
    }
    v4 = (uint64_t)this->vt->vf44__purecall;
    if (__builtin_expect(!!(v4 != (uint64_t)sub_144e6da50), 0)) {
        v5 = (struct s_144dd9c90_0 *)((fn_t)v4)(this);
    } else {
        v5 = ((struct class_146629d10 *)(((char *)((void *)this)) + 432));
    }
    v6 = (struct s_145123a70_32 *)sub_144dd9c70(v5, 0x1324c9da);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v6->f0x78_32;
        if (v7 == 0) {
            v2 = 0;
        } else {
            v8 = 0;
            v2 = 0;
            for (;;) {
                v9 = v8 + 1;
                v2 = insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), *(float_u *)(*(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 104) + 576))), 0, 32);
                if (v7 == v9) break;
                v8 = v9;
            }
        }
    }
    v10 = (struct s_145123a70_33 *)this->f0xb0_64;
    v11 = (struct s_145123a70_34 *)sub_144e2a2d0(v10->f0x9c_32);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = (uint8_t)sub_145123fd0(((void *)(v11->f0x30_64)));
        v10 = (struct s_145123a70_33 *)this->f0xb0_64;
    }
    v13 = sub_145123c60(v10);
    if (__builtin_expect(!!(v12 != 0 || (uint8_t)v13 != 0), 0)) {
        v2 = 0x3f800000;
        sub_145123bd0(((struct s_140223560_0 *)(((char *)((void *)this)) + 752)), v2, *(uint32_u *)&g_14abbef40); return;
    }
    if (this->f0x33c_32 == 5) {
        if (this->f0x6fe_8 != 1) {
            sub_145123bd0(((struct s_140223560_0 *)(((char *)((void *)this)) + 752)), v2, *(uint32_u *)&g_14abbef40); return;
        }
        v2 = this->f0x6e4_32;
        sub_145123bd0(((struct s_140223560_0 *)(((char *)((void *)this)) + 752)), v2, *(uint32_u *)&g_14abbef40); return;
    }
    sub_145123bd0(((struct s_140223560_0 *)(((char *)((void *)this)) + 752)), v2, *(uint32_u *)&g_14abbef40); return;
}

int8_t sub_145123bd0(struct s_145123bd0_0 *a1, uint128_t a2, uint32_t a3)
{
    uint8_t v1, v2;
    uint32_t v3, v4;
    float v5, v6;
    uint128_t v7;

    v1 = a1->f0x10_8;
    if ((v1 & 1) == 0) {
        return v1;
    }
    if ((v1 & 2) != 0) {
        v2 = v1 & 0xfd;
        a1->f0x8_32 = a2;
        a1->f0xc_32 = a3;
        a1->f0x10_8 = v2;
        return v2;
    }
    v3 = a1->f0xc_32;
    if (v3 > a3) {
        v4 = a3;
    } else {
        v4 = v3;
    }
    v5 = a1->f0x8_f32;
    v6 = (float)(int64_t)(uint64_t)(a3 - v4);
    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v5), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), f32_fma(a1->f0x0_f32, v6, v5))), 0, 32), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), f32_fma(-v6, a1->f0x4_f32, v5))), 0, 32));
    if ((v1 & 4) != 0) {
        v7 = ~insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v7))), 0, 32);
    }
    a1->f0x8_32 = v7;
    a1->f0xc_32 = a3;
    return v1;
}

int8_t sub_145123c60(struct s_145123c60_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_145123cb0(a1->f0x9c_32) != 0), 0)) {
        return 1;
    }
    return sub_145123c90(a1);
}

int8_t sub_145123c90(struct s_144ec3460_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_144ec3460(a1, 20) != 0;
    return v1;
}

int8_t sub_145123cb0(uint32_t a1)
{
    struct s_145123cb0_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5, v8;
    bool v6;
    uint8_t v7;

    v1 = (struct s_145123cb0_32 *)sub_145123d20(((void *)(sub_14506c3d0(a1))));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x78_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((int64_t)v2 << 3) - 8;
    v4 = 0;
    for (;;) {
        v5 = sub_144da31b0(((struct s_140837590_37 *)(*(uint64_u *)(((char *)((void *)v1)) + v4 + 104) + 1124)));
        v6 = v5 != 0;
        v7 = v6;
        if (v6) {
            return v7;
        }
        v8 = v4 + 8;
        if (v3 == v4) {
            return v7;
        }
        v4 = v8;
    }
}

uint64_t sub_145123d20(void *a1)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 352);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e6da50), 0)) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(a1, sub_144e6da50);
    } else {
        v2 = ((struct class_146629d10 *)(((char *)(a1)) + 432));
    }
    return ((uint64_t)(sub_144dd9c70(v2, 0x1324c9da)));
}

uint128_t class_146629a40__vf49(struct class_146629a40 *self)
{
    struct s_145123d70_33 *v1;
    uint128_t v2, v4;
    struct s_145123d70_34 *v3;
    float v5, v6;

    v1 = (struct s_145123d70_33 *)sub_1450572a0(*(uint32_u *)(self->f0xb0_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_145123d70_34 *)v1->f0xf0_64;
        v4 = v_fmul32x4((uint128_t)v3->f0x70_64, u128(0x4118c9eb4118c9eb, 0x4118c9eb4118c9eb));
        v5 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
        v6 = f32_fma(-v3->f0x34_f32, 9.549296f, v5) / (v5 - as_f32((uint32_t)v4));
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
    }
    return v2;
}

void *sub_145123df0(struct class_146629a40 *a1)
{
    struct s_145123df0_32 *v1;
    void *v2, *v8, *v19, *v26;
    uint64_t v3, v9, v13, v18, v20, v22;
    uint8_t v4, v5, v6, v15, v16, v21, v25;
    struct s_145123df0_33 *v7;
    uint32_t v10, v12, v23, v24;
    struct s_145123df0_34 *v11;
    struct s_145123df0_35 *v14;
    int32_t v17;

    v1 = (struct s_145123df0_32 *)a1->f0xb0_64;
    v2 = *(ptr_u *)&g_14ab56e38;
    v3 = sub_144eb3750(v1->f0x9c_32);
    if (v3 != 0) {
        a1->f0x348_64 = v3;
    }
    v4 = a1->f0x680_8;
    v5 = v4 & 0xe3;
    v6 = v5;
    a1->f0x680_8 = v5;
    if (__builtin_expect(!!((a1->f0x120_8 & 1) != 0 || (v4 & 2) != 0), 0)) {
        v7 = (struct s_145123df0_33 *)sub_144eb3780(v1->f0x9c_32);
        if (v7 != NULL) {
            v8 = ((char *)((void *)v7)) + 64;
            v9 = sub_144db6280(v7->f0x8_64);
            v10 = 0;
            for (;;) {
                if ((uint32_t)v9 == v10) break;
                v11 = (struct s_145123df0_34 *)sub_144db6390(v8, v10);
                v10 = v10 + 1;
                if (__builtin_expect(!!(v11 != NULL && v11 == v2), 1)) {
                    a1->f0x680_8 = v5 | 8;
                    v12 = v11->f0x9c_32;
                    v13 = sub_145234ca0(((struct s_1402ee3f0_37 *)(sub_144dd7540(v12))), 1);
                    v14 = (struct s_145123df0_35 *)sub_144da10f0(v12);
                    if ((uint8_t)v13 != 0) {
                        if (__builtin_expect(!!(sub_144f3ea40(((struct class_146628a10 *)(v14->f0x650_64)), 157) == 0), 1)) {
                            v15 = 4;
                        } else {
                            v16 = (uint8_t)sub_144e2e0f0(v12, 0);
                            v15 = v16 << 2;
                        }
                    } else {
                        v15 = 4;
                        if ((v14->f0x3c0_8 & 4) != 0) {
                            v17 = v14->f0x3b8_32;
                            if (v17 >= 1) {
                                v18 = 0;
                                for (;;) {
                                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v14)) + (v18 << 2) + 850) << 16 == 0x20000) break;
                                    v18 = v18 + 1;
                                    if ((uint64_t)v17 == v18) goto L_b17;
                                }
                                v19 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v12) + 1616))), 2);
                                if (v19 != NULL) {
                                    v20 = VCALL(v19, 133)(v19);
                                    v21 = (uint8_t)v20 ^ 1;
                                    v15 = v21 << 2;
                                }
                            }
                        }
                    }
                L_b17:
                    v22 = ((uint64_t)(sub_144eb37f0(v8)));
                    v23 = a1->f0x680_32;
                    v24 = (uint64_t)v2 != v22 ? v23 : (uint32_t)((uint8_t)v23 | 0x10);
                    v25 = ((uint8_t)v24 & 0xfb) | v15;
                    a1->f0x680_8 = v25;
                    v6 = v25;
                    break;
                }
            }
        }
    }
    v26 = *(ptr_u *)&g_149e26110;
    if (v26 == v1) {
        v6 = v6 | 2;
    } else {
        if (v26 == NULL) {
            a1->f0xac_8 = (v6 & 0x1c) != 0;
            return v26;
        }
        v6 = v6 & 0xfd;
    }
    a1->f0xac_8 = (v6 & 0x1c) != 0;
    a1->f0x680_8 = v6;
    return v26;
}

int32_t sub_145123fd0(void *a1)
{
    uint64_t rsi;
    uint8_t v1, v8, v9, v10, v11, v12, v13, v14, v16, v19, v20, v21, v22, v23, v24, v25;
    struct s_145123fd0_32 *v2;
    uint32_t v3, v5;
    struct s_145123fd0_33 *v4;
    uint64_t v6, v17;
    void *v7, *v18;
    struct s_145123fd0_34 *v15;
    struct s_145124180_0 *v26;
    uint8_t local_18[6];

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v1 == 30) {
        return 0;
    }
    v2 = ((struct s_1400c87d0_33 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 160)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((v2->f0x12_8 & 1) != 0) {
        return v3;
    }
    v4 = (struct s_145123fd0_33 *)sub_144f124c0(a1, 0);
    if (v4->f0x218_64 != 0 || (v4->f0x2e0_8 & 1) != 0 || *(uint16_u *)(((char *)((void *)v4)) + (uint64_t)v4->f0x10_32 * 48 + 60) != 0) {
        return v3;
    }
    v5 = *(uint8_t *)&g_14abbe8d0;
    *(uint32_u *)local_18 = 0;
    *(uint16_u *)&local_18[4] = 4;
    v6 = (uint64_t)(v5 << 1) * 3;
    v7 = ((char *)(a1)) + v6;
    v8 = *(uint8_t *)(((char *)(v7)) + 24);
    if (v8 == 30) {
        v9 = *(uint8_t *)(((char *)(v7)) + 25);
        if (v9 != 30) {
            v10 = v9;
        } else {
            v11 = *(uint8_t *)(((char *)(v7)) + 26);
            if (v11 != 30) {
                v10 = v11;
            } else {
                v12 = *(uint8_t *)(((char *)(v7)) + 27);
                if (v12 != 30) {
                    v10 = v12;
                } else {
                    v13 = *(uint8_t *)(((char *)(v7)) + 28);
                    if (v13 != 30) {
                        v10 = v13;
                    } else {
                        v14 = *(uint8_t *)(((char *)(v7)) + 29);
                        v10 = v14;
                        if (v14 == 30) goto L_b10;
                    }
                }
            }
        }
    } else {
        v10 = v8;
    }
    v15 = ((struct s_1446669b0_43 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v10 << 3) + 160)));
    if (v15 != NULL) {
        v16 = v15->f0xe8_8;
        *(uint8_t *)&local_18[5] = v16;
        *(uint8_t *)&local_18[4] = v15->f0x98_8;
        *(uint32_u *)local_18 = v15->f0xa0_32;
        v10 = v16;
    }
L_b10:
    v17 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v18 = ((char *)(a1)) + v17;
    v19 = *(uint8_t *)(((char *)(v18)) + 24);
    if (v19 == 30) {
        v20 = *(uint8_t *)(((char *)(v18)) + 25);
        if (v20 != 30) {
            v21 = v20;
        } else {
            v22 = *(uint8_t *)(((char *)(v18)) + 26);
            if (v22 != 30) {
                v21 = v22;
            } else {
                v23 = *(uint8_t *)(((char *)(v18)) + 27);
                if (v23 != 30) {
                    v21 = v23;
                } else {
                    v24 = *(uint8_t *)(((char *)(v18)) + 28);
                    if (v24 != 30) {
                        v21 = v24;
                    } else {
                        v25 = *(uint8_t *)(((char *)(v18)) + 29);
                        if (v25 == 30) {
                            return 0;
                        }
                        v21 = v25;
                    }
                }
            }
        }
    } else {
        v21 = v19;
    }
    v26 = ((struct s_142bde250_0 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v21 << 3) + 160)));
    if (v26 != NULL) {
        v3 = (uint32_t)sub_145124180(v26, local_18);
        return v3;
    }
    return 0;
}

int8_t sub_145124180(struct s_145124180_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_145124180_33 *v4;

    if (a1->f0x340_64 == 0) {
        return 0;
    }
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_142bde250_33 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + (v2 << 3)) + 8)));
        if (v4 == NULL) goto continue_b6;
        v5 = sub_1451241e0(((struct s_14000eac0_32 *)(v4->f0xe0_64)), *(uint64_u *)a2);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v3 = a1->f0x1c_32;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    return 0;
}

int32_t sub_1451241e0(struct s_145124260_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint8_t local_31;
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        local_31 = 0;
        *(ptr_u *)local_20 = local_30;
        *(uint8_t *)local_30 = (uint8_t)(a2 >> 40) != 0;
        *(uint8_t *)&local_30[1] = (uint8_t)(a2 >> 32);
        *(ptr_u *)&local_30[8] = &local_31;
        *(ptr_u *)&local_20[16] = (void *)sub_1448b4070;
        *(ptr_u *)&local_20[8] = (void *)sub_1448b4040;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_145124260(a1, ((struct s_140007b80_0 *)(local_20)));
        v1 = local_31;
    }
    return v1;
}

void sub_145124260(struct s_145124260_0 *a1, struct s_145124260_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    int64_t v2;

    if ((int32_t)a1->f0x4_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        v5 = a1->f0x8_64 + v1;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            ((fn_t)v4)(v5);
        } else {
            ((fn_t)v4)(v3, v5);
        }
        v2 = v2 + 1;
        v1 = v1 + 48;
    } while (v2 < (int32_t)a1->f0x4_32);
    return;
}

int32_t sub_1451242b0(struct s_1451242b0_0 *a1)
{
    uint32_t v1, v6, v7, v12;
    struct s_1451242b0_32 *v2;
    uint64_t v3, v14, v15;
    struct s_1451242b0_33 *v4;
    void *v5;
    struct s_1451242b0_34 *v8;
    struct s_1451242b0_35 *v9;
    struct s_1451242b0_36 *v10;
    struct s_1451242b0_38 *v11;
    uint8_t v13;
    float v16, v17, v19, v22;
    uint128_t v18, v21, v23, v24;
    struct s_140263900_0 *v20;
    uint8_t local_b8[29];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1451242b0_32 *)sub_144ec34b0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144eb3780(v1);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1451242b0_33 *)sub_144eb37f0(((void *)(v3 + 64)));
    }
    v5 = ((char *)((void *)v2)) + 48;
    v6 = (uint32_t)sub_144ec34a0(v5, 23);
    v7 = (uint32_t)sub_144ec34a0(v5, 24);
    if (__builtin_expect(!!(((v4 == NULL) | (v6 != 0)) == 0), 0)) {
        v8 = (struct s_1451242b0_34 *)((uint64_t (*)(FD_ANYARGS))sub_144e59150)(v4->f0x9c_32, 24);
        if (v8 != NULL) {
            v9 = (struct s_1451242b0_35 *)v8->f0x88_64;
            if (v9 != NULL) {
                v10 = (struct s_1451242b0_36 *)v9->f0x120_64;
                if (v10 != NULL) goto L_b12;
            }
        }
        v11 = ((struct s_1400262f0_0 *)(*(ptr_u *)(*(uint64_u *)&g_149e2ff18 + 32)));
        v10 = (struct s_1451242b0_36 *)sub_140263d60(v11->f0x0_32, ((void *)(v11->f0x8_64)));
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            v12 = 2;
            v7 = 1;
            v13 = 0;
            goto L_b6;
        }
    L_b12:
        sub_144e523e0(local_b8, a1->f0xf8_16);
        v14 = *(uint64_u *)local_b8;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)local_b8 = v15;
        v16 = (float)(int32_t)((uint32_t)v15 & 0x7fffff) * 1.1920929e-7f;
        v17 = v10->f0x4_f32;
        ((void (*)(FD_ANYARGS))sub_1408921e0)((uint8_t)v15,   &v18);
        if (!(as_f32((uint32_t)v18) * v17 > v16)) {
            v12 = 2;
            v7 = 1;
            v13 = 0;
        } else if ((uint8_t)sub_144da28f0(v4->f0x9c_32) != 0) {
            v12 = 1;
            v7 = 1;
            v13 = 0;
        } else {
            v19 = *(float_u *)(g_149e2f128 + ((uint64_t)*(uint8_t *)&g_149e2f134 << 2));
            if (v19 != 0.0f) {
                sub_1450e5730(((struct s_1450e5730_0 *)(local_b8)));
                *(uint8_t *)&local_b8[28] = *(uint8_t *)&local_b8[28] | 6;
                v20 = (struct s_140263900_0 *)sub_1451d3e50(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_b8)));
                if (v20 == NULL) {
                    v12 = 1;
                    v7 = 1;
                    v13 = 0;
                } else {
                    ((void (*)(FD_ANYARGS))sub_140263900)(v20,   &v21);
                    v22 = as_f32(((uint32_t)v21 & 0x7fffff) | 0x3f800000);
                    v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v22, f32_fma(v22, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v21 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                    ((__regs_t (*)(FD_ANYARGS))sub_14072d9a0)(1,   &v24);
                    v12 = (uint32_t)(as_f32((uint32_t)v23) - as_f32((uint32_t)v24) > *(float_u *)(g_149e2f128 + ((uint64_t)*(uint8_t *)&g_149e2f134 << 2))) + 1;
                    v7 = 1;
                    v13 = 0;
                }
            } else {
                v12 = 1;
                v7 = 1;
                v13 = 0;
            }
        }
    } else {
        v12 = v6;
        v13 = (v2->f0x1b_8 & 4) >> 2;
    }
L_b6:
    sub_1451245a0(v5, 23, v12);
    sub_1451245a0(v5, 24, v7);
    sub_144ec35f0(v2, 26, v13);
    return v12;
}

int32_t sub_1451245a0(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 24) = a3;
    return a2;
}

void sub_1451245b0(void *a1, uint32_t a2)
{
    void *v1, *v3, *v6;
    uint32_t v2;
    uint64_t v4, v5;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 4);
    v2 = *(uint32_u *)(((char *)(v1)) + 12);
    if (v2 != 0) {
        v3 = *(ptr_u *)(((char *)(v1)) + 16);
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            VCALL(v6, 3)(v6);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return;
}

uint64_t sub_1451245f0(struct class_1465a9450 *a1)
{
    struct s_1451245f0_32 *v1;
    void *v2, *v24, *v28;
    struct s_1451245f0_33 *v3, *v10, *v13, *v16;
    struct s_1451245f0_34 *v4;
    uint64_t v5, v6, v8, v12, v25, v27, v29, v30, v31, v33, v35, v37, v38, v39, v40, v41, v45;
    int32_t v7, v14, v15, v18, v22, v32;
    struct s_145124d40_0 *v9;
    uint8_t v11, v17, v20, v21, v23, v36, v42, v43, v44;
    struct s_144dd3550_0 *v19;
    struct s_1451245f0_35 *v26;
    struct s_145124d40_0 *v34;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[28];
    uint8_t local_d8[36];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_1451245f0_32 *)a1->f0xb0_64;
    v2 = *(ptr_u *)&g_149e8d7c0;
    local_120 = (uint64_t)v1;
    v3 = ((struct s_1404fbb70_50 *)(*(ptr_u *)v2));
    v4 = (struct s_1451245f0_34 *)sub_144e63d10(v1->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0xffff;
    } else {
        v5 = v4->f0x680_64;
        v6 = v4->f0x688_64;
        v3 = (struct s_1451245f0_33 *)sub_145124a90(((struct s_1400016d0_33 *)(sub_1450021b0(v6))), v5, v6);
    }
    *(uint128_t *)local_d8 = 0;
    *(uint128_u *)&local_d8[12] = 0;
    *(uint64_u *)&local_d8[28] = 0xffffffff;
    v7 = a1->f0xa8_32;
    v8 = (uint64_t)a1->vt->vf20;
    if (__builtin_expect(!!(v8 != (uint64_t)class_1465fb190__vf20), 0)) {
        v9 = (struct s_145124d40_0 *)((fn_t)v8)(a1, 0);
    } else {
        v9 = (struct s_145124d40_0 *)class_1465fb190__vf20((struct class_1465fb190 *)a1, 0);
    }
    if (__builtin_expect(!!((uint8_t)sub_145124d40(v9, v7, v3, ((struct s_1400095e0_35 *)(local_d8))) != 0), 0)) {
        v10 = ((struct s_1404fbb70_50 *)(*(ptr_u *)&local_d8[8]));
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = 1;
            v3 = v10;
            v5 = 0xffff;
        }
    } else {
        local_98 = *(uint128_t *)(local_120 + 112);
        sub_144dc3790(&local_98, local_68);
        v12 = sub_140260c70(local_68, v3, ((uint64_t)(local_d8)));
        v13 = ((struct s_1404fbb70_50 *)(*(ptr_u *)&local_d8[8]));
        if (((uint8_t)v12 & (v13 != NULL)) != 0) {
            v11 = 1;
            v3 = v13;
            v5 = 0xffff;
        } else {
            v11 = 0;
        }
    }
    v14 = a1->f0x4dc_32;
    v15 = v14 + 2;
    if (__builtin_expect(!!(v15 > 2), 0)) {
        v3 = (struct s_1451245f0_33 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v14, 10);
        v16 = v3;
        v11 = 1;
    } else {
        v16 = (struct s_1451245f0_33 *)(uint64_t)v15;
    }
    v17 = a1->f0x120_8 & 1;
    local_128 = 0;
    if (__builtin_expect(!!(v17 != 0 && v3 != NULL), 0)) {
        v16 = (struct s_1451245f0_33 *)sub_144e66270(v3->f0xc_32);
        if ((uint32_t)(uint64_t)v16 != 0) {
            a1->vt->vf25(a1, local_78);
            v16 = (struct s_1451245f0_33 *)sub_140261e00(local_78);
            if ((uint8_t)(uint64_t)v16 == 0) {
                local_128 = 0;
            } else {
                v18 = v3->f0xc_32;
                v19 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v18)), local_108);
                v16 = (struct s_1451245f0_33 *)sub_144dd3550(v19, *(uint32_u *)local_108, 10);
                local_128 = (uint64_t)v16;
                v3 = v16 != NULL ? v16 : v3;
                a1->f0x4e0_8 = a1->f0x4e0_8 | 0x10;
            }
        } else {
            local_128 = 0;
        }
    }
    v20 = (a1->f0x2b8_64 != v5) & (v5 != 0xffff);
    v21 = a1->f0x4e0_8;
    v22 = ((uint64_t)v16 & 0xffffffffffffff00) | v21;
    if (v11 != 0) {
        v23 = (v21 & 8) == 0;
    } else {
        v23 = (v21 & 8) >> 3;
    }
    if (((v20 | v23) & 1) != 0) {
        v24 = ((char *)((void *)a1)) + 688;
        ((void (*)(FD_ANYARGS))sub_140261e30)(((char *)((void *)a1)) + 304,   &v25);
        *(ptr_u *)v24 = v3;
        v22 = (v25 & 0xffffffffffffff00) | a1->f0x4e0_8;
    }
    v26 = (struct s_1451245f0_35 *)local_120;
    a1->f0x2b8_64 = v5;
    local_118 = (uint64_t)v3;
    a1->f0x4e0_8 = ((uint8_t)v22 & 0xf7) | (v11 << 3);
    v27 = ((uint64_t)(sub_145007090(v26->f0x9c_32)));
    local_110 = v27;
    v28 = (void *)(v27 + 952);
    v29 = 0;
    do {
        if (__builtin_expect(!!(local_110 == 0), 0)) {
            v30 = *(uint64_u *)*(uint64_u *)&g_149e8d7c0;
            v31 = 0xffff;
        } else {
            v31 = *(uint64_u *)(((char *)(v28)) - 8);
            v30 = sub_145124a90(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v28)) - 16))), v31, *(uint64_u *)v28);
        }
        *(uint128_u *)&local_108[12] = 0;
        *(uint128_t *)local_108 = 0;
        v32 = a1->f0xa8_32;
        v33 = (uint64_t)a1->vt->vf20;
        if (v33 != (uint64_t)class_1465fb190__vf20) {
            v34 = (struct s_145124d40_0 *)((fn_t)v33)(a1, 0);
        } else {
            v34 = (struct s_145124d40_0 *)class_1465fb190__vf20((struct class_1465fb190 *)a1, 0);
        }
        if (!((uint8_t)sub_145124d40(v34, v32, ((void *)(v30)), ((struct s_1400095e0_35 *)(local_108))) != 0)) {
            local_a8 = *(uint128_t *)(local_120 + 112);
            sub_144dc3790(&local_a8, local_88);
            v37 = sub_140260c70(local_88, ((void *)(v30)), ((uint64_t)(local_108)));
            v35 = *(uint64_u *)&local_108[8];
            if (__builtin_expect(!!(((uint8_t)v37 & (v35 != 0)) != 0), 0)) {
                v30 = v35;
                v31 = 0xffff;
                v36 = 1;
            } else {
                v36 = 0;
            }
        } else {
            v35 = *(uint64_u *)&local_108[8];
            if (v35 == 0) {
                v36 = 0;
            } else {
                v30 = v35;
                v31 = 0xffff;
                v36 = 1;
            }
        }
        if (__builtin_expect(!!(a1->f0x4dc_32 + 2 > 2), 0)) {
            v30 = local_118;
        }
        v38 = local_128;
        v39 = v38 != 0 ? v38 : v30;
        if (v31 == 0xffff) {
            v40 = 0;
        } else {
            v40 = (v38 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(((char *)((void *)a1)) + (v29 << 3) + 704) != v31);
        }
        v41 = (uint64_t)a1 + v29 + 736;
        v42 = *(uint8_t *)v41;
        if (v36 != 0) {
            v43 = v42 ^ 1;
        } else {
            v43 = v42;
        }
        v44 = (uint8_t)v40 | v23 | v43;
        if ((v44 & 1) != 0) {
            *(uint64_u *)(((char *)((void *)a1)) + (v29 << 3) + 616) = v39;
            v45 = sub_140d45020(a1, (uint8_t)v29, 0);
        } else {
            v45 = (v40 & 0xffffffffffffff00) | v44;
        }
        *(uint64_u *)(((char *)((void *)a1)) + (v29 << 3) + 704) = v31;
        *(uint8_t *)v41 = v36;
        v28 = ((char *)(v28)) + 80;
        v29 = v29 + 1;
    } while (v29 != 4);
    return v45;
}

uint64_t sub_145124a90(struct s_145124ac0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff || (uint32_t)v1 >= *(uint16_u *)&g_149e8d7c8) {
        return 0;
    }
    return ((uint64_t)(sub_145124ac0(a1, ((void *)(*(uint64_u *)(*(uint64_u *)&g_149e8d7c0 + (v1 << 3)))), a3)));
}

void *sub_145124ac0(struct s_145124ac0_0 *a1, void *a2, uint64_t a3)
{
    struct s_140260a80_0 *v1;
    void *v2;

    v1 = (struct s_140260a80_0 *)sub_145124b40(a1, a3);
    v2 = (void *)sub_145124c30(v1, ((uint64_t)(a2)));
    if (v2 != NULL) {
        return v2;
    }
    if (a1 != NULL && a1->f0x20_64 != 0 && a1->f0x30_8 == 2) {
        v2 = (void *)sub_140262350(a1, ((uint64_t)(a2)));
        if (v2 != NULL) {
            return v2;
        }
    }
    return sub_140260a80(v1, a2, a3);
}

void *sub_145124b40(struct s_145124b40_0 *a1, uint64_t a2)
{
    uint32_t v1, v5;
    struct s_145124b40_34 *v2;
    struct s_145124b40_35 *v3;
    struct s_145124b40_36 *v4;
    void *v6;
    struct s_145124b40_32 *v7;
    struct s_145124b40_33 *v8;
    uint64_t v9;

    if (__builtin_expect(!!(a1 != NULL && a1->f0x20_64 != 0), 0)) {
        v1 = a1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_145124c20(a1->f0x30_8, v1) != 0), 0)) {
            v2 = (struct s_145124b40_34 *)sub_144eaa5a0(v1);
            if (v2 != NULL) {
                v3 = (struct s_145124b40_35 *)v2->f0x28_64;
                if (v3 != NULL) {
                    v4 = (struct s_145124b40_36 *)v3->f0x28_64;
                    if (v4 != NULL) {
                        v5 = *(uint32_u *)(v4->f0x10_64 + 960);
                        if (v5 != 0) {
                            v6 = (void *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v5, 230);
                            if (v6 != NULL) {
                                return v6;
                            }
                        }
                    }
                }
            }
        }
        v7 = (struct s_145124b40_32 *)sub_144e258f0(a1);
        if (v7 != NULL) {
            v8 = (struct s_145124b40_33 *)v7->f0x1a8_64;
            if (v8 != NULL) {
                if (v8->f0x36_16 <= (uint16_t)(a2 >> 32)) {
                    v9 = 0xffffffff;
                    return ((void *)(sub_144e7de50(a1, v9)));
                }
                v9 = (uint32_t)*(int16_u *)(v8->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)(a2 >> 32) * 5) << 4) + 72);
                return ((void *)(sub_144e7de50(a1, v9)));
            }
        }
        v9 = 0xffffffff;
        return ((void *)(sub_144e7de50(a1, v9)));
    }
    return NULL;
}

int32_t sub_145124c20(uint8_t a1, uint32_t a2)
{
    if (a1 != 4) {
        return 0;
    }
    return sub_144f9a620(a2);
}

uint64_t sub_145124c30(struct s_145125140_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v8;
    struct s_144dd3550_0 *v6;
    struct s_144dd3550_0 *v7;
    uint32_t local_b4;
    uint8_t local_b0[28];

    if (__builtin_expect(!!(((a2 == 0) | (a1 == NULL)) != 0), 1)) {
        return 0;
    }
    *(uint64_u *)&local_b0[16] = 0;
    *(uint32_u *)&local_b0[24] = 0;
    sub_145125140(a1, ((struct s_144f23810_1 *)(local_b0)));
    v1 = *(uint32_u *)&local_b0[24];
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&local_b0[16];
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(uint64_u *)(((char *)(v2)) + v4);
        if ((uint32_t)sub_144e66270((uint32_t)v5) != 0) {
            if ((uint32_t)sub_144e66270((uint32_t)(v5 >> 32)) != 0) {
                v6 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)((uint32_t)v5)), &local_b4);
                if (((uint64_t)(sub_144dd3550(v6, local_b4, 10))) == a2) {
                    v7 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    sub_144dd3330(((void *)((uint32_t)(v5 >> 32))), &local_b4);
                    v8 = ((uint64_t)(sub_144dd3550(v7, local_b4, 10)));
                    return v8 != 0 ? v8 : a2;
                }
            }
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    return 0;
}

int32_t sub_145124d40(struct s_145124d40_0 *a1, uint32_t a2, void *a3, struct s_145124ee0_1 *a4)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    uint16_t v3, v4, v5, v6, v7, v8, v9;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return 0;
    }
    v1 = sub_145124ee0(((uint64_t)(a3)), a4, 0, 0xffffffff);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (__builtin_expect(!!(a2 != -1), 1)) {
        if ((uint8_t)sub_145124ee0(((uint64_t)(a3)), a4, 1, a2) != 0) {
            return v2;
        }
    }
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v3 = a1->f0x34c_16;
    if (v3 != -1) {
        if ((uint8_t)sub_145124ee0(((uint64_t)(a3)), a4, 0, (uint32_t)v3) != 0) {
            return v2;
        }
    }
    v4 = a1->f0x374_16;
    if (v4 != -1) {
        if ((uint8_t)sub_145124ee0(((uint64_t)(a3)), a4, 0, (uint32_t)v4) != 0) {
            return v2;
        }
    }
    v5 = a1->f0x39c_16;
    if (v5 != -1) {
        if ((uint8_t)sub_145124ee0(((uint64_t)(a3)), a4, 0, (uint32_t)v5) != 0) {
            return v2;
        }
    }
    v6 = a1->f0x3c4_16;
    if (v6 != -1) {
        if ((uint8_t)sub_145124ee0(((uint64_t)(a3)), a4, 0, (uint32_t)v6) != 0) {
            return v2;
        }
    }
    v7 = a1->f0x3ec_16;
    if (v7 != -1) {
        if ((uint8_t)sub_145124ee0(((uint64_t)(a3)), a4, 0, (uint32_t)v7) != 0) {
            return v2;
        }
    }
    v8 = a1->f0x414_16;
    if (__builtin_expect(!!(v8 != -1), 0)) {
        if ((uint8_t)sub_145124ee0(((uint64_t)(a3)), a4, 0, (uint32_t)v8) != 0) {
            return v2;
        }
    }
    v9 = a1->f0x43c_16;
    if (v9 != -1) {
        if ((uint8_t)sub_145124ee0(((uint64_t)(a3)), a4, 0, (uint32_t)v9) != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_145124ee0(uint64_t a1, struct s_145124ee0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t r12;
    struct s_145124ee0_32 *v1;
    uint64_t v2, v4, v9, v14, v19;
    uint32_t v3, v6;
    float v5, v8;
    struct s_145124ee0_33 *v7;
    uint8_t v10, v12, v16, v17, v23, v24, v26;
    bool v11;
    struct s_145124ee0_35 *v13;
    struct s_145124ee0_36 *v15;
    struct s_145124ee0_39 *v18;
    v256_t v20, v27;
    uint128_t v21, v22;
    struct s_145124ee0_38 *v25;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[40];

    v1 = (struct s_145124ee0_32 *)sub_140260900(a3, 11, a4);
    *(uint128_t *)local_b8 = 0;
    *(uint128_u *)&local_b8[12] = 0;
    *(uint64_u *)&local_b8[28] = 0xffffffff;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = v1->f0x180_32;
    if (v3 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_c0 = (uint64_t)v1;
    v4 = 0;
    v5 = 0.0f;
    v2 = 0;
    v6 = v3;
    for (;;) {
        v7 = ((struct s_144855d50_0 *)(*(ptr_u *)(local_c0 + (v4 << 3))));
        if (v7 != NULL) {
            v8 = as_f32((uint32_t)sub_1407aebe0(((struct s_1407aebe0_0 *)(v7))));
            if (__builtin_expect(!!(v8 > 0.0f), 0)) {
                v9 = v7->f0xe0_64;
                local_c8 = v9;
                if (v9 != 0) {
                    v10 = *(uint8_t *)(local_c8 + 37);
                    r12 = (r12 & 0xffffffffffffff00) | v10;
                    if (v10 != 0) {
                        v11 = f32_unordered(v8, 1.0f);
                        if (f32_lessgreater(v8, 1.0f) || v11) {
                            v12 = 0;
                            do {
                                v13 = (struct s_145124ee0_35 *)sub_144855d50(v7, v12);
                                if (v13 == NULL) goto continue_b17;
                                v14 = v13->f0x0_64;
                                if (v14 == 0) {
                                    sub_14486fc10(((struct s_1440e3e80_34 *)(local_b8)), v13);
                                } else if (v14 == a1 && v8 > v5) {
                                    a2->f0x20_64 = v13->f0x20_64;
                                    v15 = (struct s_145124ee0_36 *)local_c8;
                                    *(v256_u *)a2 = *(v256_u *)v13;
                                    r12 = (r12 & 0xffffffffffffff00) | v15->f0x25_8;
                                    v5 = v8;
                                    v2 = (v2 & 0xffffffffffffff00) | 1;
                                }
                            continue_b17:
                                v16 = v12 + 1;
                                v12 = v16;
                            } while (v12 < (uint8_t)r12);
                            v6 = *(uint32_u *)(local_c0 + 384);
                        } else if (1.0f > v5) {
                            v17 = 0;
                            do {
                                v18 = (struct s_145124ee0_39 *)sub_144855d50(v7, v17);
                                if (v18 == NULL) goto continue_b27;
                                v19 = v18->f0x0_64;
                                if (v19 == 0) {
                                    sub_14486fc10(((struct s_1440e3e80_34 *)(local_b8)), v18);
                                } else if (v19 == a1) {
                                    a2->f0x20_64 = v18->f0x20_64;
                                    v20 = *(v256_u *)v18;
                                    v21 = trunc128_256(v20);
                                    v22 = extract128_256(v20, 128);
                                    *(v256_u *)a2 = concat256_128(v22, v21);
                                    v2 = (v2 & 0xffffffffffffff00) | 1;
                                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                                }
                            continue_b27:
                                v23 = v17 + 1;
                                v17 = v23;
                            } while (v17 < v10);
                        } else {
                            v24 = 0;
                            do {
                                v25 = (struct s_145124ee0_38 *)sub_144855d50(v7, v24);
                                if (__builtin_expect(!!(v25 != NULL && v25->f0x0_64 == 0), 0)) {
                                    sub_14486fc10(((struct s_1440e3e80_34 *)(local_b8)), v25);
                                }
                                v26 = v24 + 1;
                                v24 = v26;
                            } while (v24 < v10);
                        }
                    }
                }
            }
        }
        v4 = v4 + 1;
        if (v4 < v6) continue;
        if (((uint8_t)v2 & 1) != 0 || (*(uint64_u *)&local_b8[16] | *(uint64_u *)&local_b8[8]) == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        a2->f0x20_64 = *(uint64_u *)&local_b8[32];
        v27 = *(v256_u *)local_b8;
        v21 = trunc128_256(v27);
        v22 = extract128_256(v27, 128);
        break;
    }
    *(v256_u *)a2 = concat256_128(v22, v21);
    v2 = (v2 & 0xffffffffffffff00) | 1;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
