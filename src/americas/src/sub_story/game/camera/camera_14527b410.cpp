#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/vfx/vfx_140196530.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/script/script_140447ca0.h"
#include "americas/src/sub_story/game/physics/physics_140447d00.h"
#include "americas/src/sub_story/game/physics/physics_140447e40.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_14093dd60.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc960.h"
#include "americas/src/sub_story/game/control/control_140bb6770.h"
#include "americas/src/sub_story/game/control/control_140bb6790.h"
#include "americas/src/sub_story/game/physics/physics_141248ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/renderer/renderer_14174a940.h"
#include "americas/src/sub_story/game/network/network_141a15460.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_142428530.h"
#include "americas/src/sub_story/game/audio/audio_142428660.h"
#include "americas/src/sub_story/game/audio/audio_142428d00.h"
#include "americas/src/sub_story/game/audio/audio_142428d70.h"
#include "americas/src/sub_story/game/audio/audio_142428dd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_1450507e0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_14524bcd0.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"

void sub_14527b410(void)
{
    struct s_14527b410_32 *v1;
    uint32_t v2, v4, v11, v14, v15, v16, v17, v19, v23;
    void *v3, *v5, *v6, *v9, *v18, *v22;
    struct s_14527b410_34 *v7;
    uint16_t v8;
    uint64_t v10, v12, v13, v21;
    uint8_t v20;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e44458)));
    v1 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_1475a4730));
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44458))); return;
    }
    if (v1->f0x10_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44458))); return;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            if ((uint8_t)sub_144f862d0() == 0) {
                if (v1->f0xc_32 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44458))); return;
                }
                v2 = 0;
                for (;;) {
                    v3 = (void *)v1->f0x0_64;
                    v4 = v2 & 0xffffff;
                    if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b15;
                    v5 = ((char *)(v3)) + v4 * v1->f0x8_32;
                    sub_14524bcd0(((struct s_14524bcd0_0 *)(v5)));
                    v6 = ((char *)(v5)) + 72;
                    v7 = ((struct s_1400dbe70_16 *)(*(ptr_u *)v6));
                    v8 = v7->f0x1e_16;
                    if (((uint8_t)v8 & 8) == 0) goto continue_b15;
                    v9 = *(ptr_u *)v5;
                    v10 = *(uint64_u *)(((char *)(v9)) + 176);
                    if (v10 != (uint64_t)sub_144f6f700) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v10))(v5)   == 0) goto continue_b15;
                        v7 = ((struct s_1400dbe70_16 *)(*(ptr_u *)v6));
                        v11 = v7->f0x1e_16;
                        v9 = *(ptr_u *)v5;
                    } else {
                        v11 = v8;
                    }
                    v7->f0x1e_16 = v11 | 0x800;
                    v12 = *(uint64_u *)(((char *)(v9)) + 16);
                    if (v12 != (uint64_t)class_1461dc790__vf2) {
                        ((fn_t)v12)(v5, v9);
                    } else {
                        class_1461dc790__vf2((struct class_1461dc790 *)v5);
                    }
                    v13 = *(uint64_u *)v6 + 30;
                    *(uint16_u *)v13 = *(uint16_u *)v13 & 0xf7ff;
                continue_b15:
                    v14 = v2 + 1;
                    if (v14 >= v1->f0xc_32) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44458))); return;
                    }
                    v2 = v14;
                }
            }
        }
    }
    v15 = v1->f0xc_32;
    if (v15 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44458))); return;
    }
    v16 = 0;
    v17 = v15;
    do {
        v18 = (void *)v1->f0x0_64;
        v19 = v16 & 0xffffff;
        v20 = (v18 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v19 << 2)) & v1->f0x30_32) != 0);
        if (__builtin_expect(!!(v20 == 0), 0)) {
            v21 = v19 * v1->f0x8_32;
            v22 = ((char *)(v18)) + v21;
            VCALL(v22, 3)(v22, v21, v18, v20);
            v17 = v1->f0xc_32;
        }
        v23 = v16 + 1;
        v16 = v23;
    } while (v16 < v17);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44458))); return;
}

void class_1461dc790__vf2(struct class_1461dc790 *self)
{
    struct s_14527b590_32 *v1;
    uint64_t v2, v6, v7, v8;
    struct s_14527b590_33 *v3;
    uint16_t v4;
    struct s_14527b590_34 *v5;
    uint32_t v9;
    uint8_t v10;
    struct s_14527b590_35 *v11;
    struct s_14527b590_36 *v12;

    v1 = (struct s_14527b590_32 *)self->f0x40_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 160);
    if (v2 != (uint64_t)class_1465fb960__vf20) {
        v3 = (struct s_14527b590_33 *)((fn_t)v2)(v1, 0);
    } else {
        v3 = (struct s_14527b590_33 *)class_1465fb960__vf20((struct class_1465fb960 *)v1, 0);
    }
    if (v3 == NULL) {
        sub_144e3af40(((char *)((void *)self)) + 452);
    } else {
        self->f0x1c4_32 = v3->f0xaf4_32;
    }
    sub_14527b710(((void *)(self->f0x40_64)));
    sub_14527baa0(self);
    sub_14527b870(self);
    sub_14527b980(self);
    sub_14527c3f0(((struct s_14007b770_0 *)(((char *)((void *)self)) + 104)), *(uint32_u *)&g_14aa31a7c);
    v4 = self->f0x190_16;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (struct s_14527b590_34 *)sub_140447d00(v4, self->f0x192_8, 1);
    } else {
        v5 = NULL;
    }
    v6 = sub_140447ab0(self, v5);
    v7 = sub_14527b720(self, v5);
    sub_14527c020();
    v8 = ((uint64_t)(sub_144f3d090(((struct s_1401eadd0_0 *)(*(uint64_u *)(self->f0x40_64 + 656))))));
    v9 = self->f0x1c8_32;
    if (__builtin_expect(!!(((v8 == 0) | (((uint8_t)v9 & 1) == 0)) == 0), 0)) {
        self->f0x1c8_32 = v9 & 0xfffffffe;
    }
    v10 = (uint8_t)v6 | (uint8_t)v7;
    if (__builtin_expect(!!(self->f0x190_16 != 0), 0)) {
        v11 = (struct s_14527b590_35 *)self->f0x48_64;
        v12 = (struct s_14527b590_36 *)v11->f0x8_64;
        if (v12 != NULL && (v12->f0x4_8 & 1) == 0) {
            sub_1452cda10(((void *)(self->f0x40_64)));
            sub_140835bc0(v11);
        }
    }
    if (v10 == 0) {
        sub_14527b7a0(((struct s_14018e5b0_0 *)(self)));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_140447e40(v5->f0xe8_16, v5->f0xeb_8);
        }
        self->f0x190_16 = 0;
    }
    return;
}

void sub_14527b710(void *a1)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)a1 + 672)))->class_1461dc3f0__vf2_off1(); return;
}

int32_t sub_14527b720(struct class_1461dc790 *a1, struct s_14527b720_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140a77d80(a2->f0x30_32) == 0) {
        return 0;
    }
    v1 = sub_140abca90();
    if ((uint32_t)v1 - a2->f0xd8_32 <= *(uint32_u *)(a2->f0xb0_64 + 52)) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 392))) == 0) {
            sub_142428530(a1, a2);
        }
        return sub_142428660(a1, a2);
    }
    sub_140447ca0(((struct s_14018e5b0_0 *)(a1)));
    return 0;
}

void sub_14527b7a0(struct s_14527b7a0_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_14527b7a0_32 *v2, *v6;
    struct s_14527b7a0_33 *v3, *v7;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v5;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 376)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
        v2 = (struct s_14527b7a0_32 *)a1->f0x48_64;
        v3 = (struct s_14527b7a0_33 *)v2->f0x8_64;
        if (v3 != NULL && (v3->f0x4_8 & 1) == 0) {
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v2);
        }
    }
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 384)));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1409519a0(v4, 1, 0x7585d45d);
    }
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 392)));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1409519a0(v5, 1, 0x7585d45d);
        v6 = (struct s_14527b7a0_32 *)a1->f0x48_64;
        v7 = (struct s_14527b7a0_33 *)v6->f0x8_64;
        if (v7 != NULL && (v7->f0x4_8 & 1) == 0) {
            sub_1452cda10(((void *)(a1->f0x40_64)));
            sub_140835bc0(v6); return;
        }
    }
    return;
}

void sub_14527b870(struct class_1461dc790 *a1)
{
    void *v1;
    struct s_14527b870_32 *v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t local_3b8[752];
    uint8_t local_3e[29];

    if (__builtin_expect(!!(a1->f0x1d4_8 != 1), 1)) {
        return;
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xf5ff8ab1, a1->f0x1d0_32);
    if (__builtin_expect(!!(!(a1->f0x1d0_f32 > 0.0f)), 1)) {
        sub_141248b90(((struct s_14018e5b0_0 *)(a1))); return;
    }
    v1 = ((char *)((void *)a1)) + 412;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
        v2 = (struct s_14527b870_32 *)a1->f0x40_64;
        *(uint64_u *)&local_3b8[744] = VCALL(v2, 20)(v2, 0);
        v3 = sub_14140cb70(((struct s_14140cb70_0 *)(a1->f0x40_64)));
        *(uint64_u *)&local_3b8[680] = v3;
        v4 = *(uint8_t *)&local_3e[28];
        *(uint32_u *)&local_3b8[636] = *(uint32_u *)(a1->f0x40_64 + 960);
        *(uint8_t *)&local_3e[28] = (uint8_t)(v3 != 0 ? (uint32_t)v4 : (uint32_t)(v4 | 0x80)) | 2;
        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 116), ((struct s_140094bc0_1 *)(v1)), local_3b8, 1);
        sub_144de1380(local_3e);
    }
    return;
}

void sub_14527b980(struct class_1461dc790 *a1)
{
    uint8_t v1, v6;
    void *v2;
    uint64_t v3, v5;
    struct s_14527b980_32 *v4;
    uint8_t local_3c8[752];
    uint8_t local_4e[29];

    if (__builtin_expect(!!(a1->f0x1d5_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0x1d6_8;
    v2 = ((char *)((void *)a1)) + 420;
    v3 = sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (v1 == 0) {
        if (v3 == 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
            v4 = (struct s_14527b980_32 *)a1->f0x40_64;
            *(uint64_u *)&local_3c8[744] = VCALL(v4, 20)(v4, 0);
            v5 = sub_14140cb70(((struct s_14140cb70_0 *)(a1->f0x40_64)));
            *(uint64_u *)&local_3c8[680] = v5;
            v6 = *(uint8_t *)&local_4e[28];
            *(uint32_u *)&local_3c8[636] = *(uint32_u *)(a1->f0x40_64 + 960);
            *(uint8_t *)&local_4e[28] = (uint8_t)(v5 != 0 ? (uint32_t)v6 : (uint32_t)(v6 | 0x80)) | 2;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 172), ((struct s_140094bc0_1 *)(v2)), local_3c8, 1);
            sub_144de1380(local_4e);
        }
        if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0) {
            a1->f0x1d6_8 = 1;
        }
    } else if (v3 == 0) {
        sub_141248b20(((struct s_14018e5b0_0 *)(a1))); return;
    }
    return;
}

void sub_14527baa0(struct class_1461dc790 *a1)
{
    uint32_t v1;
    struct s_14527baa0_33 *v2;
    float v3, v4, v5, v9, v10;
    void *v6, *v11;
    uint128_t v7, v8, v12;
    struct s_1409519a0_0 *v13;
    bool v14;
    struct s_14527baa0_34 *v15;
    uint8_t local_3f8[752];
    uint8_t local_7e[29];

    v1 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 68));
    if (__builtin_expect(!!(v1 == 0xe38fcf16), 1)) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14527baa0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v3 = v2->f0x50_f32;
    if (!(0.0f >= v3)) {
        return;
    }
    v4 = v2->f0x4c_f32;
    if (!(0.0f >= v4)) {
        return;
    }
    v5 = *(float_u *)&g_14abbef4c;
    v6 = ((char *)((void *)a1)) + 376;
    if (sub_144da31b0(((struct s_140837590_37 *)(v6))) == 0) {
        v7 = (uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) / v3), 0, 32);
    } else {
        v8 = (uint128_t)as_u32(v5 / v4);
    }
    v9 = as_f32((uint32_t)v8) + a1->f0x1cc_f32;
    v10 = *(float_u *)&g_149e25c38;
    v11 = ((char *)((void *)a1)) + 404;
    v12 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 < v10), 0, 32), (uint128_t)as_u32(v10), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_149e25c3c, v9)));
    a1->f0x1cc_32 = v12;
    v13 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
    v14 = v13 == NULL;
    if (!v14) {
        if (sub_144da31b0(((struct s_140837590_37 *)(v6))) == 0) {
            if (!v14) {
                if (!f32_lessgreater(as_f32((uint32_t)v12), 0.0f)) {
                    if (!f32_unordered(as_f32((uint32_t)v12), 0.0f)) {
                        sub_1409519a0(v13, 1, 0x7585d45d);
                        v12 = a1->f0x1cc_32;
                    }
                }
            }
        } else {
            sub_1409519a0(v13, 1, 0x7585d45d);
            v12 = a1->f0x1cc_32;
        }
    }
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v6))) != 0), 0)) {
        sub_144ebeeb0(((struct class_1465fb480 *)(a1->f0x40_64)), 0x85a1ff5b, v12);
        return;
    }
    if (as_f32((uint32_t)v12) > 0.0f) {
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v11))) == 0), 0)) {
            if ((uint8_t)sub_145254c50(0) == 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                v15 = (struct s_14527baa0_34 *)a1->f0x40_64;
                *(uint64_u *)&local_3f8[744] = VCALL(v15, 20)(v15, 0);
                *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 0x80;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 68), ((struct s_140094bc0_1 *)(v11)), local_3f8, 1);
                sub_144de1380(local_7e);
                v12 = a1->f0x1cc_32;
            }
        }
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(a1->f0x40_64)), 0x85a1ff5b, v12);
    return;
}

void class_1466c7160::class_1461dc3f0__vf2_off1()
{
    struct s_14527bc90_32 *v1;
    void *v2;
    v256_t v3;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27;
    struct s_140196530_0 *v6;
    uint128_t local_c8;
    uint8_t local_88[64];

    v1 = (struct s_14527bc90_32 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x340_64;
        if (v2 != NULL) {
            v3 = *(v256_u *)(((char *)(v2)) + 64);
            *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(v2)) + 80);
            *(v256_u *)local_88 = v3;
            v4 = *(uint128_t *)(((char *)(v2)) + 112);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
            sub_14527bf10(v1, local_88, &local_c8);
            goto L_b3;
        }
    }
    v6 = (struct s_140196530_0 *)this->f0x30_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return;
    }
    sub_140196530(v6, &local_c8);
L_b3:
    v7 = local_c8;
    v8 = v_fmul32x4(v7, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v10 & u128(0x100000001, 0x100000001);
    v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
    v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = (uint32_t)v19;
    v22 = (uint32_t)v20;
    v23 = v_shuffle32x4(v20, v19, 2, 2, 6, 6);
    v24 = v_shuffle32x4(v19, v20, 2, 2, 6, 6);
    v25 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v20, v19, 1, 1, 5, 5), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), v_shuffle32x4(v23, v23, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v19, v20, 1, 1, 5, 5)), v_shuffle32x4(v24, v24, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    this->f0x20_64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), v25))));
    return;
}

void sub_14527bf10(struct s_1450507e0_0 *a1, void *a2, void *a3)
{
    struct s_14527bf10_32 *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = (struct s_14527bf10_32 *)sub_1450507e0(a1, 0xffffffff);
    if (__builtin_expect(!!(v1->f0x48_8 != 1), 0)) {
        v2 = *(v256_u *)a2;
        *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)a3 = v2;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 16);
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 32);
        v5 = v1->f0x1c_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_shuffle32x4(v3, v3, 1, 2, 0, 3);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fadd32x4(v3, v3);
        v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v13 = v_fmuladd32x4(v10, v9, v_fmul32x4(v11, v6));
        v14 = v_fmuladd32x4(v_fneg32x4(v6), v12, v_fmul32x4(v7, v9));
        v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v7, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a3 = v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a3)) + 32) = v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a3)) + 48) = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4);
    }
    return;
}

void sub_14527c020(void)
{
    uint32_t v1, v10;
    void *v2, *v11, *v12;
    uint64_t v3;
    struct s_14527c020_32 *v4;
    struct s_14527c380_1 *v5;
    uint128_t v6;
    struct s_14527c020_34 *v7;
    struct s_1409519a0_0 *v8;
    struct s_14527c020_35 *v9;
    struct s_14527c020_36 *v13;
    float v14;
    uint128_t local_498;
    uint8_t local_488[16];
    uint8_t local_10e[30];

    if (*(uint64_u *)&g_1475a46a0 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14aa31a7c;
    v2 = (void *)&g_1475a4670;
    v3 = 0;
    v4 = (struct s_14527c020_32 *)&g_1475a4680;
    v5 = (struct s_14527c380_1 *)&g_146683890;
    do {
        ((void (*)(FD_ANYARGS))sub_14527c360)(*(uint32_u *)v2, (uint32_t)v3, v1,   &v6);
        if (__builtin_expect(!!(!(1e-5f >= as_f32((uint32_t)v6))), 0)) {
            if (sub_144da31b0(((struct s_140837590_37 *)(v4))) == 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                *(uint16_u *)&local_10e[8] = *(uint16_u *)(*(uint64_u *)*(uint64_u *)&g_1475a46a0 + 2004);
                *(uint8_t *)&local_10e[29] = *(uint8_t *)&local_10e[29] | 3;
                sub_140bb6790(((struct class_146627820 *)(&g_14a9ecd60)), 0x4ad52892, v4, ((uint64_t)(local_488)));
                v7 = (struct s_14527c020_34 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
                if (v7 != NULL) {
                    sub_140bb6770(((struct s_140bb6770_0 *)(v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0);
                }
                sub_144de1380(local_10e);
            }
        } else {
            *(uint64_u *)local_488 = v4->f0x0_64;
            v8 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_488)));
            if (v8 != NULL) {
                sub_1409519a0(v8, 1, 0x7585d45d);
            }
        }
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v4))) != 0), 1)) {
            sub_14527c380(local_488, v5, 2.0f);
            v9 = (struct s_14527c020_35 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
            v10 = *(uint32_u *)&g_14ab73a8c;
            v11 = *(ptr_u *)&g_14ab73aa0;
            v12 = (void *)(v9->f0xd4_16 * v10 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_498 = *(uint128_t *)local_488;
            sub_145020110(((struct s_14501fd90_1 *)(v12)), &local_498, 1);
            v13 = (struct s_14527c020_36 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
            v14 = as_f32(((uint32_t)v6 & 0x7fffff) | 0x3f800000);
            sub_144e63040(((void *)(v13->f0xd4_16 * v10 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + as_f32((uint32_t)v6)), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v14, f32_fma(v14, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v6 >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        }
        v2 = ((char *)(v2)) + 4;
        v3 = v3 + 1;
        v4 = ((struct s_1409d8bb0_32 *)(((char *)((void *)v4)) + 8));
        v5 = ((struct s_140005a50_0 *)(((char *)((void *)v5)) + 16));
    } while (v3 != 4);
    return;
}

void sub_14527c360(uint128_t a1, int32_t a2, uint32_t a3)
{
    sub_1450de3c0(((struct s_140d5b1e0_0 *)(g_149d27458 + ((int64_t)a2 << 4))), a1, a3); return;
}

int8_t sub_14527c380(void *a1, struct s_14527c380_1 *a2, float a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5;
    uint8_t local_68[64];

    v1 = sub_14520bce0(local_68);
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    v4 = a2->f0x8_32;
    v5 = (uint128_t)as_u32(a3);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_68[16], v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)local_68))), v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_68[48]);
    return v1;
}

void sub_14527c3f0(struct s_14527c3f0_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    void *v1, *v5, *v9, *v13, *v17, *v21, *v25, *v26, *v27, *v28, *v29, *v30;
    uint128_t v2, v6, v10, v14, v18, v22;
    struct s_14527c3f0_32 *v3;
    float v4, v8, v12, v16, v20, v24;
    struct s_14527c3f0_33 *v7;
    struct s_14527c3f0_34 *v11;
    struct s_14527c3f0_35 *v15;
    struct s_14527c3f0_36 *v19;
    struct s_14527c3f0_37 *v23;

    if (a1->f0x10c_8 == 1) {
        v1 = ((char *)((void *)a1)) + 72;
        if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
            ((int8_t (*)(FD_ANYARGS))sub_145350910)(((char *)((void *)a1)) + 44, a1->f0x50_32, a2,   &v2);
            v3 = (struct s_14527c3f0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v4 = as_f32(((uint32_t)v2 & 0x7fffff) | 0x3f800000);
            sub_144e63040(((void *)(v3->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + -1e-5f), insert128(xmm4, as_u32(f32_fma(v4, f32_fma(v4, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v2 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            if (1e-5f >= as_f32((uint32_t)v2)) {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), 1, 0x7585d45d);
                xmm4 = __clobbered_xmm4;
            }
        }
        v5 = ((char *)((void *)a1)) + 28;
        if (sub_144da31b0(((struct s_140837590_37 *)(v5))) != 0) {
            ((int8_t (*)(FD_ANYARGS))sub_145350910)(a1, a1->f0x24_32, a2,   &v6);
            v7 = (struct s_14527c3f0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            v8 = as_f32(((uint32_t)v6 & 0x7fffff) | 0x3f800000);
            sub_144e63040(((void *)(v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6) + -1e-5f), insert128(xmm4, as_u32(f32_fma(v8, f32_fma(v8, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v6 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            if (1e-5f >= as_f32((uint32_t)v6)) {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v5))))), 1, 0x7585d45d);
                xmm4 = __clobbered_xmm4;
            }
        }
        v9 = ((char *)((void *)a1)) + 116;
        if (sub_144da31b0(((struct s_140837590_37 *)(v9))) != 0) {
            ((int8_t (*)(FD_ANYARGS))sub_145350910)(((char *)((void *)a1)) + 88, a1->f0x7c_32, a2,   &v10);
            v11 = (struct s_14527c3f0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v9)));
            v12 = as_f32(((uint32_t)v10 & 0x7fffff) | 0x3f800000);
            sub_144e63040(((void *)(v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10) + -1e-5f), insert128(xmm4, as_u32(f32_fma(v12, f32_fma(v12, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v10 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            if (1e-5f >= as_f32((uint32_t)v10)) {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v9))))), 1, 0x7585d45d);
                xmm4 = __clobbered_xmm4;
            }
        }
        v13 = ((char *)((void *)a1)) + 160;
        if (sub_144da31b0(((struct s_140837590_37 *)(v13))) != 0) {
            ((int8_t (*)(FD_ANYARGS))sub_145350910)(((char *)((void *)a1)) + 132, a1->f0xa8_32, a2,   &v14);
            v15 = (struct s_14527c3f0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v13)));
            v16 = as_f32(((uint32_t)v14 & 0x7fffff) | 0x3f800000);
            sub_144e63040(((void *)(v15->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14) + -1e-5f), insert128(xmm4, as_u32(f32_fma(v16, f32_fma(v16, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v14 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            if (1e-5f >= as_f32((uint32_t)v14)) {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v13))))), 1, 0x7585d45d);
                xmm4 = __clobbered_xmm4;
            }
        }
        v17 = ((char *)((void *)a1)) + 204;
        if (sub_144da31b0(((struct s_140837590_37 *)(v17))) != 0) {
            ((int8_t (*)(FD_ANYARGS))sub_145350910)(((char *)((void *)a1)) + 176, a1->f0xd4_32, a2,   &v18);
            v19 = (struct s_14527c3f0_36 *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
            v20 = as_f32(((uint32_t)v18 & 0x7fffff) | 0x3f800000);
            sub_144e63040(((void *)(v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18) + -1e-5f), insert128(xmm4, as_u32(f32_fma(v20, f32_fma(v20, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v18 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            if (1e-5f >= as_f32((uint32_t)v18)) {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v17))))), 1, 0x7585d45d);
                xmm4 = __clobbered_xmm4;
            }
        }
        v21 = ((char *)((void *)a1)) + 248;
        if (sub_144da31b0(((struct s_140837590_37 *)(v21))) != 0) {
            ((int8_t (*)(FD_ANYARGS))sub_145350910)(((char *)((void *)a1)) + 220, a1->f0x100_32, a2,   &v22);
            v23 = (struct s_14527c3f0_37 *)sub_144da31b0(((struct s_140837590_37 *)(v21)));
            v24 = as_f32(((uint32_t)v22 & 0x7fffff) | 0x3f800000);
            sub_144e63040(((void *)(v23->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v22) + -1e-5f), insert128(xmm4, as_u32(f32_fma(v24, f32_fma(v24, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v22 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            if (1e-5f >= as_f32((uint32_t)v22)) {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v21))))), 1, 0x7585d45d);
            }
        }
    }
    if (a1->f0x54_8 == 0) {
        v25 = ((char *)((void *)a1)) + 72;
        if (sub_144da31b0(((struct s_140837590_37 *)(v25))) != 0) {
            if (__builtin_expect(!!(a1->f0x10c_8 != 1), 0)) {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v25))))), 1, 0x7585d45d);
            } else {
                sub_142428d00(a1, 1.0f / a1->f0x108_f32, 0.0f);
            }
        }
    }
    if (a1->f0x28_8 == 0) {
        v26 = ((char *)((void *)a1)) + 28;
        if (sub_144da31b0(((struct s_140837590_37 *)(v26))) != 0) {
            if (__builtin_expect(!!(a1->f0x10c_8 != 1), 0)) {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v26))))), 1, 0x7585d45d);
            } else {
                sub_142428d70(a1, 1.0f / a1->f0x108_f32, 0.0f);
            }
        }
    }
    if (a1->f0x80_8 == 0) {
        v27 = ((char *)((void *)a1)) + 116;
        if (sub_144da31b0(((struct s_140837590_37 *)(v27))) != 0) {
            if (__builtin_expect(!!(a1->f0x10c_8 != 1), 0)) {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v27))))), 1, 0x7585d45d);
            } else {
                sub_142428dd0(a1, 1.0f / a1->f0x108_f32, 0.0f, 0);
            }
        }
    }
    if (a1->f0xac_8 == 0) {
        v28 = ((char *)((void *)a1)) + 160;
        if (sub_144da31b0(((struct s_140837590_37 *)(v28))) != 0) {
            if (__builtin_expect(!!(a1->f0x10c_8 == 0), 0)) {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v28))))), 1, 0x7585d45d);
            } else {
                sub_142428dd0(a1, 1.0f / a1->f0x108_f32, 0.0f, 1);
            }
        }
    }
    if (a1->f0xd8_8 == 0) {
        v29 = ((char *)((void *)a1)) + 204;
        if (sub_144da31b0(((struct s_140837590_37 *)(v29))) != 0) {
            if (__builtin_expect(!!(a1->f0x10c_8 == 0), 0)) {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v29))))), 1, 0x7585d45d);
            } else {
                sub_142428dd0(a1, 1.0f / a1->f0x108_f32, 0.0f, 2);
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x104_8 != 0), 0)) {
        sub_14527cca0(a1);
        sub_14527cc90(a1); return;
    }
    v30 = ((char *)((void *)a1)) + 248;
    if (sub_144da31b0(((struct s_140837590_37 *)(v30))) != 0) {
        if (a1->f0x10c_8 == 0) {
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v30))))), 1, 0x7585d45d);
        } else {
            sub_142428dd0(a1, 1.0f / a1->f0x108_f32, 0.0f, 3);
        }
    }
    sub_14527cca0(a1);
    sub_14527cc90(a1); return;
}

void sub_14527cc90(void *a1)
{
    *(uint8_t *)(((char *)(a1)) + 40) = 0;
    *(uint8_t *)(((char *)(a1)) + 84) = 0;
    return;
}

void sub_14527cca0(void *a1)
{
    *(uint8_t *)(((char *)(a1)) + 128) = 0;
    *(uint8_t *)(((char *)(a1)) + 172) = 0;
    *(uint8_t *)(((char *)(a1)) + 216) = 0;
    *(uint8_t *)(((char *)(a1)) + 260) = 0;
    return;
}
