#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141254a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/text/text_1403dde50.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/renderer/renderer_1412759d0.h"
#include "americas/src/sub_story/game/scene/scene_142133560.h"
#include "americas/src/sub_story/game/scene/scene_142133600.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/audio/audio_14534af80.h"

uint64_t class_1466a5ca0::vf12()
{
    struct class_1466a5ca0 *self = this;
    struct s_141254a30_32 *v1, *v24;
    uint32_t v2, v7, v12;
    struct s_141254a30_34 *v3;
    struct s_141254a30_35 *v4;
    struct s_141254a30_37 *v5;
    struct s_141254a30_36 *v6;
    void *v8, *v18;
    uint64_t v9, v10, v15, v16, v17, v19, v23, v27, v28, v29, v30;
    struct s_141254a30_38 *v11;
    struct s_141254a30_39 *v13;
    int32_t v14;
    struct s_141256450_3 *v20;
    bool v21;
    struct s_141256450_1 *v22;
    struct s_141254df0_1 *v25;
    struct s_141254e70_0 *v26;
    struct s_1450bc1b0_1 *v31;
    struct s_141254df0_0 *v32;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[56];

    local_80 = 0;
    local_88 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_142133560)), 0, &local_80)));
    sub_140bdcb40(((struct s_14016e410_0 *)(self)), &local_88);
    local_90 = 0;
    local_98 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_142133600)), 0, &local_90)));
    sub_140bdcb10(((void *)(self->f0x10_64)), &local_98);
    v1 = (struct s_141254a30_32 *)self->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(v1))))) + 156);
    v3 = (struct s_141254a30_34 *)sub_144d9f7c0(v2);
    v4 = (struct s_141254a30_35 *)v3->f0x1eb0_64;
    if (v1 == NULL) {
        v5 = NULL;
    } else {
        v6 = (struct s_141254a30_36 *)v1->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b32;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v5 = ((struct s_141254a30_37 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                if (v5 != NULL) {
                    v3 = (struct s_141254a30_34 *)VCALL(v5, 0)(v5, 0x9a60256d);
                    if ((uint8_t)(uint64_t)v3 != 0) goto break_b6;
                }
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b32:
            v6 = (struct s_141254a30_36 *)v6->f0x28_64;
            if (v6 == NULL) {
                v5 = NULL;
                break;
            }
        }
    }
break_b6:
    if (v4 == NULL) {
        return (uint64_t)v3;
    }
    *(uint128_u *)&v4->f0x380_64 = 0;
    if (v4->f0x108_32 == 0x407ce5ef) {
        v11 = (struct s_141254a30_38 *)v4->f0x10_64;
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = v4->f0x504_32;
            if ((int32_t)v12 >= 0) {
                if (v12 < v11->f0x18_16) {
                    v13 = (struct s_141254a30_39 *)v4->f0x8_64;
                    if (v13 != NULL) {
                        v14 = v4->f0x50c_32;
                        if (v14 < 0 || v14 >= v13->f0x18_16) {
                            v15 = 0;
                        } else {
                            v15 = *(uint64_u *)(v13->f0x10_64 + ((int64_t)v14 << 3));
                        }
                    } else {
                        v15 = 0;
                    }
                    v4->f0x380_64 = *(uint64_u *)(v11->f0x10_64 + ((int64_t)(int32_t)v12 << 3));
                    v4->f0x388_64 = v15;
                }
            }
        }
    }
    *(uint128_u *)&local_78[20] = 0;
    *(uint128_u *)&local_78[8] = 0;
    *(ptr_u *)local_78 = (void *)&g_1466a69c0;
    *(uint128_u *)&local_78[40] = 0;
    v16 = sub_1405faa30(((struct s_1405faa30_0 *)(((char *)((void *)v4)) + 896)), ((struct class_1466a69c0 *)(local_78)));
    local_a0 = 0;
    local_a8 = 0;
    local_b0 = 0;
    v17 = ((uint64_t)(sub_14534af80(v4, 2, 0, &local_a0, ((uint64_t)(&local_a8)), ((uint64_t)(&local_b0)))));
    if (v4->f0x360_64 != 0) {
        self->f0x78_32 = v4->f0x458_32;
    }
    if (__builtin_expect(!!(v17 != 0), 0)) {
        sub_1408e2250(((struct s_14002cd70_41 *)(v4)), ((void *)(v17)));
    }
    v18 = ((char *)((void *)self)) + 56;
    v4->f0x10c_32 = v4->f0x108_32;
    v4->f0x108_32 = 0;
    v19 = sub_14523f890(((void *)(self->f0x10_64)));
    v20 = (struct s_141256450_3 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
    v21 = (uint8_t)v16 != 0;
    if (__builtin_expect(!!(v21), 0)) {
        v22 = (struct s_141256450_1 *)sub_1404a94f0(*(uint32_u *)&local_78[28], *(uint32_u *)&local_78[32]);
    } else {
        v22 = NULL;
    }
    sub_141256450(((struct s_1403ddef0_0 *)(v18)), v22, 2, v20, v19, 1);
    v23 = sub_1403dde50(((void *)(self->f0x10_64)));
    v24 = (struct s_141254a30_32 *)self->f0x10_64;
    local_c8 = v23;
    local_c0 = sub_14523f890(v24);
    if (__builtin_expect(!!(v21), 0)) {
        v25 = (struct s_141254df0_1 *)sub_1404a94d0(*(uint32_u *)&local_78[12], *(uint32_u *)&local_78[16]);
    } else {
        v25 = NULL;
    }
    v26 = (struct s_141254e70_0 *)self->f0x30_64;
    local_b8 = v17;
    if (v26 != NULL) {
        v27 = local_b0;
        v28 = local_a8;
        v29 = local_a0;
        v30 = v4->f0x20_64;
        v31 = (struct s_1450bc1b0_1 *)sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64)));
        sub_141254e70(v26, v31, v5, v30, v29, v28, v27, ((uint64_t)(v25)), local_c8, local_c0, 1);
    }
    v32 = (struct s_141254df0_0 *)local_b8;
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        sub_141254e20(((struct s_140051d40_34 *)(v5->f0x8_64)), ((struct s_1412759d0_0 *)(v5->f0xb8_64)), ((struct s_1402018a0_1 *)(local_c8)));
    }
    v3 = (struct s_141254a30_34 *)sub_141254df0(v32, v25);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 0)) {
        v3 = (struct s_141254a30_34 *)VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149feefb8, 0);
    }
    return (uint64_t)v3;
}

int8_t sub_141254df0(struct s_141254df0_0 *a1, struct s_141254df0_1 *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x10_64 == 0), 1)) {
    } else if (a2->f0x10_32 == 0) {
        return 1;
    }
    if (__builtin_expect(!!(a1->f0x18_64 != 0), 0)) {
        v1 = a2->f0x14_32 == 0;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_141254e20(struct s_144ecff10_0 *a1, struct s_1412759d0_0 *a2, struct s_1412759d0_3 *a3)
{
    struct class_1462e6510 *v1;
    uint8_t local_11;

    if (a2 != NULL) {
        v1 = (struct class_1462e6510 *)sub_144ecff10(a1);
        local_11 = 1;
        sub_1412759d0(a2, v1, 1, a3, ((uint64_t)(&local_11)), 0);
    }
    return;
}
