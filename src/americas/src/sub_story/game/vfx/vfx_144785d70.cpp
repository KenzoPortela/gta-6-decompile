#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144785d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/peds/peds_140433210.h"
#include "americas/src/sub_story/game/scene/scene_1405731a0.h"
#include "americas/src/sub_story/game/peds/peds_140a049a0.h"
#include "americas/src/sub_story/game/audio/audio_1411b0a80.h"
#include "americas/src/sub_story/game/vfx/vfx_14123ffa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fa7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fa830.h"
#include "americas/src/sub_story/game/vfx/vfx_14184b650.h"
#include "americas/src/sub_story/game/physics/physics_142111270.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/system/system_144782160.h"
#include "americas/src/sub_story/game/system/system_1447824e0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/physics/physics_1448b59d0.h"
#include "americas/src/sub_story/game/physics/physics_1448b5bc0.h"
#include "americas/src/sub_story/game/physics/physics_1448b5e80.h"
#include "americas/src/sub_story/game/physics/physics_1448b5ec0.h"
#include "americas/src/sub_story/game/physics/physics_1448b60d0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/peds/peds_144ed4bb0.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/physics/physics_14559d630.h"

void sub_144785d70(struct s_144785d70_0 *a1, struct s_144785d70_1 *a2, uint32_t a3)
{
    sub_144785d90(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, ((struct class_14667eb80 *)(a2->f0x40_64))); return;
}

void sub_144785d90(struct s_1447824e0_0 *a1, uint32_t a2, struct s_1450297c0_1 *a3)
{
    sub_1447824e0(a1, a2, a3); return;
}

uint64_t sub_144785da0(struct s_1448b6010_1 *a1, struct s_1448b6010_0 *a2)
{
    return ((uint64_t)(sub_1448b6010(a2, a1)));
}

uint64_t sub_144785db0(struct s_1448b5fb0_1 *a1, struct s_1448b5fb0_0 *a2)
{
    return ((uint64_t)(sub_1448b5fb0(a2, a1)));
}

uint64_t sub_144785dc0(struct s_144ed4bc0_0 *a1, struct s_1448b6010_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = sub_144ed4bb0(a1, a3, a5, &local_10);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    return ((uint64_t)(sub_1448b6010(a2, ((struct s_140004ce0_1 *)(local_10)))));
}

uint64_t sub_144785e00(struct s_144785e50_0 *a1, struct s_1448b5fb0_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = sub_144785e40(a1, a3, a5, &local_10);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    return ((uint64_t)(sub_1448b5fb0(a2, ((struct s_140202200_35 *)(local_10)))));
}

int8_t sub_144785e40(struct s_144785e50_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144785e50(a1, a2, a3, a4);
}

int8_t sub_144785e50(struct s_144785e50_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    uint8_t local_48[32];

    v1 = a1->f0x18_8;
    if (__builtin_expect(!!((v1 & 4) != 0), 1)) {
        sub_144dc9d50(((struct s_140034d40_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(local_48)), a2, 21);
        v2 = (uint64_t)local_48;
        v3 = a3;
    } else {
        if ((v1 & 8) == 0) {
            return sub_144785ee0(a1, a2, a3, a4);
        }
        sub_144770b20(((struct s_144dc9dc0_0 *)(a1->f0x10_64)), ((struct s_144dc9d50_1 *)(local_48)), a2, 21);
        v2 = (uint64_t)local_48;
        v3 = a3;
    }
    v4 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        a3 = v3;
        return sub_144785ee0(a1, a2, a3, a4);
    }
    sub_140198500(*(uint64_u *)v4, a4);
    return 1;
}

int8_t sub_144785ee0(struct s_144785ee0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_144785ee0_32 *v1;
    uint32_t v2, v3;
    bool v4;
    uint8_t v5, v6, v7;
    struct s_144785ee0_33 *v8;
    uint64_t v9;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_144785ee0_32 *)sub_144dc9f90(((struct s_140473000_2 *)(a1->f0x0_64)));
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = v2 != 0;
    v5 = v3 != 0;
    v6 = (int16_t)v1->f0x2a_16 < 0;
    if (__builtin_expect(!!(a3 != 2), 1)) {
        v7 = v4 & v5 & v6;
        if (a3 == 1) {
            if (v7 == 0) {
                return 0;
            }
        } else if (a3 == 0 && v7 == 0) goto L_b9;
        local_38 = insert128((uint128_t)v2, v3, 32, 32);
        v8 = (struct s_144785ee0_33 *)sub_14000ed20(((struct s_14000ed50_0 *)(v1)), a2, 21, ((struct s_140005030_32 *)(&local_38)));
        if (v8 != NULL) {
            v9 = v8->f0x10_64;
            *(uint64_u *)a4 = v9;
            return 1;
        }
    }
L_b9:
    v8 = (struct s_144785ee0_33 *)sub_144e28fc0(((struct s_14003bdc0_0 *)(v1)), a2, 21);
    if (v8 != NULL) {
        v9 = v8->f0x10_64;
        *(uint64_u *)a4 = v9;
        return 1;
    }
    return 0;
}

int32_t sub_144785fa0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = sub_140311760(a1);
    v2 = (uint32_t)sub_1403d28b0(a1);
    v3 = (uint32_t)v1 != 2 ? (uint32_t)(((uint64_t)((uint32_t)v1 == 1) << 3) + 16) : 20;
    if (v2 == 1) {
        v4 = v3 + 8;
    } else if (v2 != 2) {
        v4 = v3;
    } else {
        v4 = v3 + 4;
    }
    return v4;
}

int32_t sub_144785ff0(struct s_144785ff0_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v5, v6, v8;

    sub_1451d2260(a2, ((char *)((void *)a1)) + 8, 4);
    sub_1451d2260(a2, ((char *)((void *)a1)) + 12, 4);
    v1 = a1->f0x8_32;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = sub_140311760(v1);
    v4 = sub_1403d28b0(v1);
    if ((uint32_t)v3 == 2) {
        v5 = 20;
        v6 = sub_1451d2260(a2, v2, 4);
        v2 = ((char *)((void *)a1)) + v5;
    } else if ((uint32_t)v3 != 1) {
        v6 = v4;
    } else {
        sub_1451d2260(a2, v2, 4);
        v7 = ((char *)((void *)a1)) + 20;
        v8 = 24;
        v6 = sub_1451d2260(a2, v7, 4);
        v2 = ((char *)((void *)a1)) + v8;
    }
    if ((uint32_t)v4 != 2) {
        if ((uint32_t)v4 != 1) {
            return v6;
        }
        sub_1451d2260(a2, v2, 4);
        v2 = ((char *)(v2)) + 4;
    }
    return sub_1451d2260(a2, v2, 4);
}

struct class_1466783e0 *sub_1447860d0(struct s_1447860d0_0 *a1, struct s_1447860d0_1 *a2)
{
    struct s_1447860d0_32 *v1;
    struct class_1466783e0 *v2;
    uint32_t v3, v6, v8;
    uint64_t v4;
    struct s_144e28fc0_0 *v5;
    struct s_1447860d0_33 *v7;
    struct s_1448b5fb0_1 *v9;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1447860d0_32 *)a2->f0x0_64;
    v2 = (struct class_1466783e0 *)sub_1401bc830(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_1466783e0 *)(v2))->ctor(v1);
        v2->vt = ((struct class_1466783e0_vtbl *)((void *)&g_1466783e0));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = a1->f0x8_32;
    v4 = a2->f0x8_64;
    v5 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    local_48 = 0;
    v6 = (uint32_t)sub_140311760(v3);
    if (v6 == 2) {
        v7 = ((struct s_140005030_32 *)(((char *)((void *)a1)) + 20));
        sub_14039d7a0(v5, a1->f0x10_32, &local_48);
    } else if (v6 != 1) {
        v7 = ((struct s_140005030_32 *)(((char *)((void *)a1)) + 16));
    } else {
        v7 = ((struct s_140005030_32 *)(((char *)((void *)a1)) + 24));
        local_48 = ((fn_t)*(uint64_u *)&g_149e460c8)(&g_149e460b0, a1->f0x10_32, a1->f0x14_32, v4);
    }
    local_40 = 0;
    v8 = (uint32_t)sub_1403d28b0(v3);
    if (v8 == 2) {
        sub_144786220(v5, v7->f0x0_32, &local_40);
        v9 = (struct s_1448b5fb0_1 *)local_40;
    } else if (v8 != 1) {
        v9 = NULL;
    } else {
        v9 = (struct s_1448b5fb0_1 *)((fn_t)*(uint64_u *)&g_149e460e8)(&g_149e460d0, v7->f0x0_32, v7->f0x4_32, v4);
    }
    sub_1448b60d0(v2, v9, ((struct s_140004ce0_1 *)(local_48)));
    sub_144ff2930(((struct class_146676680 *)(v2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(a2))), 1);
    return v2;
}

int8_t sub_144786220(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144786220_32 *v1;

    v1 = (struct s_144786220_32 *)sub_144e28fc0(a1, a2, 21);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return v1 != NULL;
}

struct class_1466783e0 *class_1466783e0::vf0(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        ((struct class_14668b4c0 *)(this))->sub_140062e00();
    }
    return this;
}

uint64_t class_1466783e0__vf18(void)
{
    return (uint64_t)&g_149fe6320;
}

uint64_t class_146678340__vf18(void)
{
    return (uint64_t)&g_149fe6308;
}

void sub_1447862a0(struct s_1447862a0_0 *a1, struct s_1447862a0_1 *a2, uint32_t a3)
{
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, a2->f0x88_32); return;
}

void sub_1447862c0(struct s_1447862c0_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_140a049a0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, 0); return;
}

float sub_1447862d0(void *a1, struct s_1447862d0_1 *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    a2->f0x88_32 = v1;
    return as_f32(v1);
}

uint64_t sub_1447862e0(void *a1, void *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1448b5bc0)(a2, *(uint8_t *)a1)));
}

int8_t sub_1447862f0(struct s_144dc9cb0_0 *a1, struct s_1447862f0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t local_c;

    v1 = sub_144dc9ca0(a1, a3, a5, &local_c);
    if ((uint8_t)v1 != 0) {
        a2->f0x88_32 = local_c;
    }
    return v1;
}

int8_t sub_144786330(struct s_144ed4bc0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint8_t local_8[8];

    return sub_144ed4bb0(a1, a3, a5, local_8);
}

__regs_t sub_144786350(struct s_144e62380_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_9;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    return __tailcall(sub_1448b5bc0(a2, local_9));
}

int32_t sub_144786390(uint32_t a1)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    v1 = (uint64_t)(((uint8_t)a1 & 3) != 0) << 2;
    v2 = ((uint8_t)a1 & 0xc) == 0 ? (uint32_t)(v1 + 16) : (uint32_t)(v1 + 20);
    v3 = (a1 >> 4) & 3;
    if (v3 == 1) {
        v4 = v2 + 8;
    } else if (v3 != 2) {
        v4 = v2;
    } else {
        v4 = v2 + 4;
    }
    return ((uint8_t)a1 & 0xc0) == 0 ? (uint32_t)v4 : (uint32_t)(v4 + 4);
}

int32_t sub_1447863e0(struct s_1447863e0_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1, v3;
    void *v2, *v4;
    uint64_t v5, v6;

    sub_1451d2260(a2, ((char *)((void *)a1)) + 8, 4);
    sub_1451d2260(a2, ((char *)((void *)a1)) + 12, 4);
    v1 = a1->f0x8_32;
    v2 = ((char *)((void *)a1)) + 16;
    if (((uint8_t)v1 & 3) != 0) {
        sub_1451d2260(a2, v2, 4);
        v2 = ((char *)((void *)a1)) + 20;
    }
    if (((uint8_t)v1 & 0xc) != 0) {
        sub_1451d2260(a2, v2, 4);
        v2 = ((char *)(v2)) + 4;
    }
    v3 = (v1 >> 4) & 3;
    if (v3 == 2) {
        v4 = v2;
        v5 = 4;
    } else {
        if (v3 != 1) {
            v6 = v3;
            if (((uint8_t)v1 & 0xc0) == 0) {
                return v6;
            }
            return sub_1451d2260(a2, v2, 4);
        }
        sub_1451d2260(a2, v2, 4);
        v4 = ((char *)(v2)) + 4;
        v5 = 8;
    }
    v6 = sub_1451d2260(a2, v4, 4);
    v2 = ((char *)(v2)) + v5;
    if (((uint8_t)v1 & 0xc0) == 0) {
        return v6;
    }
    return sub_1451d2260(a2, v2, 4);
}

struct class_146678280 *sub_1447864d0(struct s_1447864d0_0 *a1, struct s_1447864d0_1 *a2)
{
    struct s_1447864d0_32 *v1;
    struct class_146678280 *v2;
    struct s_144e28fc0_0 *v3;
    uint64_t v4;
    uint32_t v5;
    uint128_t v6;
    uint64_t local_50;

    v1 = (struct s_1447864d0_32 *)a2->f0x0_64;
    v2 = (struct class_146678280 *)sub_1447865b0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146678280 *)(v2))->ctor(v1);
        v2->vt = ((struct class_146678280_vtbl *)((void *)&g_146678280));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    v4 = a2->f0x8_64;
    local_50 = (uint64_t)a1 + 20;
    v5 = a1->f0x8_32;
    v6 = sub_1447865c0(v5, v3, &local_50);
    sub_144786640(v5, v3, v4, &local_50);
    sub_1447866b0(a1->f0x8_32, v3, &local_50);
    sub_1448b59d0(v2, v6);
    sub_144ff2930(((struct class_146676680 *)(v2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(a2))), 1);
    return v2;
}

uint64_t sub_1447865b0(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 152);
}

uint128_t sub_1447865c0(uint32_t a1, struct s_144e28fc0_0 *a2, void *a3)
{
    uint32_t v1, v3;
    void *v2, *v6;
    float v4;
    uint128_t v5;
    uint32_t local_c;

    v1 = (a1 >> 2) & 3;
    if (v1 == 2) {
        v2 = *(ptr_u *)a3;
        v3 = *(uint32_u *)v2;
        *(ptr_u *)a3 = ((char *)(v2)) + 4;
        local_c = 0;
        sub_145146ab0(a2, v3, &local_c);
        v4 = as_f32(local_c);
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 != 0.0f), (uint128_t)as_u32(v4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    } else if (v1 != 1) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)a3;
        v5 = *(uint32_u *)v6;
        *(ptr_u *)a3 = ((char *)(v6)) + 4;
    }
    return v5;
}

void sub_144786640(uint32_t a1, struct s_144e28fc0_0 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v4;
    void *v2, *v3;
    uint8_t local_8[8];

    v1 = (a1 >> 4) & 3;
    if (v1 == 1) {
        v2 = *(ptr_u *)a4;
        *(ptr_u *)a4 = ((char *)(v2)) + 8;
        ((fn_t)*(uint64_u *)&g_149e460c8)(&g_149e460b0, *(uint32_u *)v2, *(uint32_u *)(((char *)(v2)) + 4), a3); return;
    }
    if (__builtin_expect(!!(v1 == 2), 1)) {
        v3 = *(ptr_u *)a4;
        v4 = *(uint32_u *)v3;
        *(ptr_u *)a4 = ((char *)(v3)) + 4;
        sub_14039d7a0(a2, v4, local_8);
    }
    return;
}

void sub_1447866b0(uint32_t a1, struct s_144e28fc0_0 *a2, void *a3)
{
    uint32_t v1, v3;
    void *v2;
    uint8_t local_1[1];

    v1 = (a1 >> 6) & 3;
    if (v1 == 2) {
        v2 = *(ptr_u *)a3;
        v3 = *(uint32_u *)v2;
        *(ptr_u *)a3 = ((char *)(v2)) + 4;
        sub_144e295e0(a2, v3, local_1);
    } else if (v1 == 1) {
        *(uint64_u *)a3 = *(uint64_u *)a3 + 4;
    }
    return;
}

struct class_146678280 *class_146678280::vf0(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        sub_144786730(((struct class_14668b560 *)(this)));
    }
    return this;
}

uint64_t class_146678280__vf18(void)
{
    return (uint64_t)&g_149fe61b8;
}

void sub_144786730(struct class_14668b560 *a1)
{
    sub_144ea30b0(152, ((struct class_1466768c0 *)(a1))); return;
}

uint64_t class_1466781c0__vf18(void)
{
    return (uint64_t)&g_149fe61a0;
}

uint64_t class_146678120__vf18(void)
{
    return (uint64_t)&g_149fe62a8;
}

void sub_144786760(struct s_144ea4180_1 *a1, struct s_144ea4180_0 *a2)
{
    sub_144ea4180(a2, a1); return;
}

uint64_t class_146678080__vf18(void)
{
    return (uint64_t)&g_149fe6140;
}

void sub_144786780(void *a1)
{
    struct s_144786780_32 *v1;

    v1 = ((struct s_144786780_32 *)(*(ptr_u *)a1));
    sub_14559d630(v1->f0x28_64, ((struct class_146675ab0 *)(v1->f0xd0_64))); return;
}

uint64_t sub_1447867a0(void *a1)
{
    return ((uint64_t)(sub_1421113a0(((struct s_1421113a0_0 *)(*(uint64_u *)a1)))));
}

uint64_t class_14668b920__vf18(void)
{
    return (uint64_t)&g_149fe6158;
}

void sub_1447867c0(struct s_1447867c0_0 *a1, struct s_1447867c0_1 *a2, uint32_t a3)
{
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, a2->f0x40_32); return;
}

void sub_1447867e0(struct s_1447867e0_0 *a1, struct s_1447867e0_1 *a2, uint32_t a3)
{
    sub_1411b0a80(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, ((struct s_140034e90_1 *)(a2->f0x50_64))); return;
}

void sub_144786800(struct s_144786800_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_144785d90(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, 0); return;
}

void sub_144786810(void *a1, struct s_140573450_0 *a2)
{
    sub_140573450(a2, *(uint32_u *)a1); return;
}

void sub_144786820(struct s_1414fa830_1 *a1, struct s_1414fa830_0 *a2)
{
    sub_1414fa830(a2, a1); return;
}

void sub_144786830(struct s_1414fa7d0_1 *a1, struct s_1414fa7d0_0 *a2)
{
    sub_1414fa7d0(a2, a1); return;
}

void sub_144786840(struct s_144ea3f30_0 *a1, struct s_1414fa830_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t local_10;

    if ((uint8_t)sub_144ea3ed0(a1, a3, a5, &local_10) == 0) {
        return;
    }
    sub_1414fa830(a2, ((struct s_140034e90_1 *)(local_10))); return;
}

void sub_144786880(struct s_144ea3f30_0 *a1, struct s_1414fa7d0_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t local_10;

    if ((uint8_t)sub_144ea3ed0(a1, a3, a5, &local_10) == 0) {
        return;
    }
    sub_1414fa7d0(a2, ((struct s_140034e90_1 *)(local_10))); return;
}

int8_t sub_1447868c0(struct s_144785e50_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint8_t local_8[8];

    return sub_144785e40(a1, a3, a5, local_8);
}
