#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145766970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14014ba70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/scene/scene_140537400.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/task/ai_140fe46e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c1c0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4740.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4790.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d186a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d65570.h"
#include "americas/src/sub_story/game/renderer/renderer_141d655d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145013af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5f00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9c550.h"

struct class_1463dd9c0 *class_1463dd9c0::ctor(uint64_t a2)
{
    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->ctor_2(a2, 22);
    this->vt = ((struct class_1463dd9c0_vtbl *)((void *)&g_1463dd9c0));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 1968)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 3808)));
    this->f0x1620_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 5696)));
    this->f0x1d80_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 7584)));
    this->f0x24e0_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 9472)));
    this->f0x2c40_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 0x2c60)));
    this->f0x33a0_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 0x33c0)));
    this->f0x3b00_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 0x3b20)));
    this->f0x4260_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 0x4280)));
    this->f0x49c0_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x4a04_8 = 0;
    }
    *(ptr_u *)&g_148527b08 = this;
    this->f0x7a4_32 = 64;
    this->f0x12_16 = 2;
    this->f0xc_32 = (uint32_t)sub_141aa4870(0, ((struct class_1463dd810 *)(this)));
    sub_141aa4900(((struct class_1463dd810 *)(this)), ((void *)(((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360 + 0x1484dfab0)), 0x34d83a5f, 0x209795ec);
    sub_145766bf0();
    return this;
}

struct class_1463dd810 *class_1463dd810::ctor_2(uint64_t a2, uint32_t a3)
{
    ((struct class_1463dd760 *)((struct class_1463dd760 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_1463dd810_vtbl *)((void *)&g_1463dd810));
    sub_141aa4770(((struct s_140072420_33 *)(((char *)((void *)this)) + 1920)));
    return this;
}

struct class_1463dd760 *class_1463dd760::ctor_2(uint64_t a2, uint32_t a3)
{
    void *v1;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_144e3bfa0(((void *)(a2)));
    }
    ((struct class_1461ce2d0 *)((struct class_1461ce2d0 *)this))->ctor_2(v1, a3);
    this->vt = ((struct class_1463dd760_vtbl *)((void *)&g_1463dd760));
    this->f0x760_16 = 1;
    this->f0x768_64 = a2;
    *(uint128_t *)(((char *)((void *)this)) + 1904) = 0;
    return this;
}

struct class_1461ce2d0 *class_1461ce2d0::ctor_2(void *a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1461ce2d0_vtbl *)((void *)&g_1461ce2d0));
    this->f0x8_32 = a3;
    this->f0xc_32 = 0xffffffff;
    this->f0x10_16 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(v1)));
    this->f0x750_32 = 0x10000ff;
    if (a2 != NULL) {
        memcpy(v1, a2, 1840);
    }
    this->f0x10_16 = 0xffff;
    return this;
}

void sub_145766bf0(void)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_145766c40(0);
    v2 = (uint8_t)sub_145766c40(1) | (uint8_t)v1;
    v3 = sub_145766c40(2);
    if (((uint8_t)sub_145766c40(3) | (uint8_t)v3 | v2) != 1) {
        return;
    }
    sub_145766d30(); return;
}

int8_t sub_145766c40(uint32_t a1)
{
    uint64_t v1, v4, v5, v6, v7;
    float v2, v8, v9;
    uint32_t v3;
    uint8_t v10, v11;
    uint8_t local_98[47];
    uint8_t local_69[33];

    v1 = a1;
    v2 = *(float_u *)&g_1484ddbd0;
    *(uint8_t *)local_69 = 0;
    v3 = (a1 << 2) & 0xc;
    v4 = v1 * 36;
    v5 = v3 + 2;
    *(uint64_u *)&local_69[17] = 0x400566663fe80000;
    *(uint64_u *)&local_69[25] = 0x4011000040110000;
    *(uint64_u *)&local_69[1] = 0x3b1374bc3b449ba6;
    *(uint64_u *)&local_69[9] = 0x3b75c2903b449ba6;
    v6 = v1 << 2;
    v7 = (uint64_t)local_98 + v6;
    v8 = v2 * *(float_u *)(v7 + 64);
    v9 = v2 * *(float_u *)(v7 + 48);
    *(float_u *)(g_1484dc9e0 + v6) = v8;
    *(float_u *)(g_1484dca00 + v6) = v9;
    v10 = (uint8_t)sub_14150c1c0(((struct s_14150c1c0_0 *)(((char *)((void *)&g_1484dca28)) + v4)), v8, v9, local_69);
    *(uint8_t *)(g_1484dcb4c + v5 * 6) = v10;
    *(uint8_t *)(g_1484dcb4c + (uint64_t)v3 * 6) = v10;
    v11 = (uint8_t)sub_14150c1c0(((struct s_14150c1c0_0 *)(v4 + 0x1484dcab8)), v8, v9, local_69);
    *(uint8_t *)(g_1484dcb4c + (uint64_t)(v3 + 3) * 6) = v11;
    *(uint8_t *)(g_1484dcb4c + (uint64_t)(v3 + 1) * 6) = v11;
    return *(uint8_t *)local_69;
}

void sub_145766d30(void)
{
    struct s_145766d30_33 *v1;
    struct s_145766d30_34 *v2;
    uint16_t v3, v4, v6, v7, v26, v27, v40, v47;
    uint8_t v5, v13, v14, v18, v19, v20, v24, v36, v37, v38;
    uint32_t v8, v11;
    uint64_t v9, v17, v23, v41, v43, v48, v50, v53;
    struct s_141d655d0_0 *v10;
    struct s_145766d30_53 *v12;
    void *v15, *v21, *v25;
    struct s_145766d30_37 *v16;
    struct s_145766d30_54 *v22;
    struct s_145766d30_39 *v28;
    struct s_145766d30_40 *v29;
    struct s_145766d30_55 *v30;
    struct s_145766d30_56 *v31;
    struct s_145766d30_42 *v32;
    struct s_145766d30_43 *v33;
    struct s_145766d30_44 *v34;
    struct s_145766d30_45 *v35;
    struct s_145766d30_46 *v39;
    struct s_145766d30_47 *v42;
    struct s_145766d30_48 *v44;
    struct s_145766d30_57 *v45;
    struct s_145766d30_58 *v46;
    struct s_145766d30_50 *v49;
    struct s_145766d30_51 *v51;
    struct s_145766d30_59 *v52;
    uint8_t local_119;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e8[40];
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_b4[20];
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[12];
    uint8_t local_78[16];
    uint8_t local_68[16];

    *(uint128_t *)local_68 = 0;
    sub_141d65570(((struct s_140057970_32 *)(local_68)), 1);
    v1 = ((struct s_140038110_0 *)(*(ptr_u *)&local_68[8]));
    v1->f0x0_64 = 0;
    v1->f0x8_16 = 55;
    *(uint32_u *)&local_68[4] = 1;
    v2 = (struct s_145766d30_34 *)sub_144d9c140(2, 24);
    v3 = *(uint16_u *)&g_149c3d7e6;
    if (v2 != NULL) {
        v4 = *(uint16_u *)&g_149c3d7e8;
        v5 = *(uint8_t *)&g_149c3d7e4;
        v2->f0x0_16 = v4;
        v2->f0x2_16 = v3;
        v2->f0x4_8 = v5;
        v2->f0x5_8 = 0;
        v2->f0x6_16 = v4;
        v2->f0x8_16 = v3;
        v2->f0xa_8 = v5;
        v2->f0xb_8 = 0;
        v2->f0xc_16 = v4;
        v2->f0xe_16 = v3;
        v2->f0x10_8 = v5;
        v2->f0x11_8 = 0;
        v2->f0x12_16 = v4;
        v2->f0x14_16 = v3;
        v2->f0x16_8 = v5;
        v2->f0x17_8 = 0;
    }
    *(uint16_u *)&g_1484dcb56 = v3;
    v6 = *(uint16_u *)&g_1490a2e7a;
    v7 = *(uint16_u *)&g_1484dcb58;
    *(uint16_u *)&g_1484dcb54 = v6;
    v2->f0x4_16 = v7;
    v2->f0x0_32 = *(uint32_u *)&g_1484dcb54;
    *(uint16_u *)&g_1484dcb6e = v3;
    *(uint16_u *)&g_1484dcb6c = v6;
    v2->f0xa_16 = *(uint16_u *)&g_1484dcb70;
    v2->f0x6_32 = *(uint32_u *)&g_1484dcb6c;
    *(uint16_u *)&g_1484dcb86 = v3;
    *(uint16_u *)&g_1484dcb84 = v6;
    v2->f0x10_16 = *(uint16_u *)&g_1484dcb88;
    v8 = *(uint32_u *)&g_1484dcb84;
    v2->f0xc_32 = v8;
    *(uint16_u *)&g_1484dcb9e = v3;
    *(uint16_u *)&g_1484dcb9c = v6;
    v2->f0x16_16 = *(uint16_u *)&g_1484dcba0;
    v2->f0x12_32 = *(uint32_u *)&g_1484dcb9c;
    *(uint128_t *)local_78 = 0;
    v9 = ((int32_t (*)(FD_ANYARGS))sub_1415f2230)("unlit_draw", (uint8_t)v8);
    sub_1454b5f00(((struct s_140cc94e0_0 *)(local_78)), ((struct s_140cc94e0_1 *)(*(uint64_u *)*(uint64_u *)&g_1484dca20)), (uint8_t)v9, 0xfffff, 0);
    v10 = ((struct s_141d655d0_0 *)(*(ptr_u *)&local_78[8]));
    v11 = *(uint32_u *)&local_78[4];
    *(ptr_u *)local_e8 = v2;
    *(ptr_u *)local_f8 = v1;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint32_u *)&local_f8[8] = 1;
    *(ptr_u *)&local_b4[12] = v10;
    sub_141d655d0(v10, v11, ((uint64_t)(local_f8)), ((struct s_140004ce0_1 *)(local_e8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_fc = 0;
        local_100 = 0xffffffff;
        if (v12->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_fc = 0;
        local_100 = 0xffffffff;
    }
    v13 = *(uint8_t *)&g_1484dce18;
    *(ptr_u *)local_e8 = v2;
    *(ptr_u *)local_f8 = v1;
    local_8c = 9;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint32_u *)&local_f8[8] = 1;
    sub_1419f4070(v13, 0xfffff, ((uint64_t)(local_f8)), ((struct s_140004ce0_1 *)(local_e8)), ((uint64_t)(&local_8c)), ((uint64_t)(&local_100)), ((uint64_t)(&local_fc)), 0);
    *(uint32_u *)local_b4 = 0;
    local_b8 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint8_t *)&g_1484dce1c;
    *(ptr_u *)&local_e8[24] = ((char *)((void *)v2)) + 6;
    *(ptr_u *)&local_e8[32] = ((char *)((void *)v2)) + 12;
    *(ptr_u *)local_e8 = v2;
    *(ptr_u *)local_f8 = v1;
    local_90 = 9;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint32_u *)&local_f8[8] = 1;
    sub_1419f4070(v14, 0xfffff, ((uint64_t)(local_f8)), ((struct s_140004ce0_1 *)(local_e8)), ((uint64_t)(&local_90)), ((uint64_t)(&local_b8)), ((uint64_t)(local_b4)), 0);
    v15 = *(ptr_u *)&g_1484dca20;
    *(ptr_u *)local_e8 = v2;
    *(ptr_u *)local_f8 = v1;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint32_u *)&local_f8[8] = 1;
    sub_1415f21c0(((struct s_140cc94e0_1 *)(*(uint64_u *)v15)), *(uint8_t *)&g_1484dce18, 0xfffff, ((uint64_t)(local_f8)), ((uint64_t)(local_e8)));
    *(uint128_t *)local_e8 = 0;
    sub_141d186a0(((struct s_140057970_32 *)(local_e8)), 4);
    v16 = ((struct s_145766d30_37 *)(*(ptr_u *)&local_e8[8]));
    v17 = v2->f0x10_64;
    *(ptr_u *)&local_b4[4] = v1;
    v16->f0x10_64 = v17;
    *(uint128_u *)v16 = *(uint128_u *)v2;
    v18 = *(uint8_t *)&g_146b4e144;
    v16->f0x4_8 = v18;
    v16->f0xa_8 = v18;
    v16->f0x10_8 = v18;
    v16->f0x16_8 = v18;
    *(ptr_u *)local_f8 = v16;
    *(uint32_u *)&local_f8[8] = 4;
    *(ptr_u *)local_88 = v1;
    *(uint32_u *)&local_88[8] = 1;
    v19 = *(uint8_t *)&g_1484dce18;
    sub_1415f21c0(((struct s_140cc94e0_1 *)(sub_141adcc20(((void *)("rope_standard")), 0))), v19, 0xfffff, ((uint64_t)(local_88)), ((uint64_t)(local_f8)));
    sub_144d9c130(((uint64_t)(v16)));
    v20 = *(uint8_t *)&g_1484dce20;
    local_bc = 0;
    v21 = (void *)*(uint64_t __seg_gs *)0x58;
    local_119 = v20;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v21)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_104 = 0xffffffff;
        if (v22->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_104 = 0xffffffff;
    }
    v23 = *(uint64_u *)&local_b4[4];
    *(ptr_u *)local_e8 = v2;
    local_94 = 9;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint64_u *)local_f8 = v23;
    *(uint32_u *)&local_f8[8] = 1;
    v24 = local_119;
    sub_1419f4070(v24, 0xfffff, ((uint64_t)(local_f8)), ((struct s_140004ce0_1 *)(local_e8)), ((uint64_t)(&local_94)), ((uint64_t)(&local_104)), ((uint64_t)(&local_bc)), 0);
    v25 = *(ptr_u *)&g_1484dca20;
    *(ptr_u *)local_e8 = v2;
    *(uint64_u *)local_f8 = v23;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint32_u *)&local_f8[8] = 1;
    sub_1415f21c0(((struct s_140cc94e0_1 *)(*(uint64_u *)v25)), v24, 0xfffff, ((uint64_t)(local_f8)), ((uint64_t)(local_e8)));
    v26 = *(uint16_u *)&g_149c3d7e6;
    v27 = *(uint16_u *)&g_1490a2e7a;
    v28 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_e8[24]));
    *(uint16_u *)&g_1484dcb5c = v26;
    *(uint16_u *)&g_1484dcb5a = v27;
    v2->f0x4_16 = *(uint16_u *)&g_1484dcb5e;
    v2->f0x0_32 = *(uint32_u *)&g_1484dcb5a;
    *(uint16_u *)&g_1484dcb74 = v26;
    *(uint16_u *)&g_1484dcb72 = v27;
    v28->f0x4_16 = *(uint16_u *)&g_1484dcb76;
    v28->f0x0_32 = *(uint32_u *)&g_1484dcb72;
    *(uint16_u *)&g_1484dcb8c = v26;
    v29 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_e8[32]));
    *(uint16_u *)&g_1484dcb8a = v27;
    v29->f0x4_16 = *(uint16_u *)&g_1484dcb8e;
    v29->f0x0_32 = *(uint32_u *)&g_1484dcb8a;
    *(uint16_u *)&g_1484dcba4 = v26;
    *(uint16_u *)&g_1484dcba2 = v27;
    v2->f0x16_16 = *(uint16_u *)&g_1484dcba6;
    v2->f0x12_32 = *(uint32_u *)&g_1484dcba2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_108 = 0;
        if (v30->f0x8_8 != 0) {
            local_10c = 256;
        } else {
            sub_1455db994();
            v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_10c = 256;
            if (v31->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_108 = 0;
        local_10c = 256;
    }
    *(ptr_u *)local_e8 = v2;
    *(uint64_u *)local_f8 = v23;
    local_98 = 9;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint32_u *)&local_f8[8] = 1;
    sub_1419f4070(local_119, 0xfffff, ((uint64_t)(local_f8)), ((struct s_140004ce0_1 *)(local_e8)), ((uint64_t)(&local_98)), ((uint64_t)(&local_10c)), ((uint64_t)(&local_108)), 0);
    sub_145a9c550(1, ((void *)(v23)), 1, v2, 4);
    *(ptr_u *)local_e8 = v2;
    *(uint64_u *)local_f8 = v23;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint32_u *)&local_f8[8] = 1;
    sub_14570aac0(((uint64_t)(local_f8)), ((uint64_t)(local_e8)));
    v32 = (struct s_145766d30_42 *)sub_140fe4890();
    if (v32 != NULL) {
        v33 = (struct s_145766d30_43 *)sub_140fe48a0();
        if (v33 != NULL) {
            v34 = (struct s_145766d30_44 *)sub_14150c2a0();
            *(uint128_t *)local_f8 = 0;
            sub_140cc13b0(((struct s_140057970_32 *)(local_f8)), 2);
            v35 = ((struct s_145766d30_45 *)(*(ptr_u *)&local_f8[8]));
            v35->f0x0_64 = (uint64_t)v32;
            v35->f0x8_64 = (uint64_t)v33;
            v36 = v32->f0x13_8;
            v37 = v33->f0x13_8;
            if (v34 == NULL) {
                v38 = 0;
            } else {
                v38 = v34->f0x13_8;
            }
            *(uint128_t *)local_e8 = 0;
            sub_141d65570(((struct s_140057970_32 *)(local_e8)), 1);
            v39 = ((struct s_145705490_37 *)(*(ptr_u *)&local_e8[8]));
            v39->f0x0_8 = v36;
            v39->f0x1_8 = v37;
            v39->f0x6_16 = 0;
            v39->f0x2_32 = 0;
            v39->f0x8_8 = v38;
            v39->f0x9_8 = 0;
            sub_144d9c130(((uint64_t)(v35)));
            v40 = *(uint16_u *)&g_149c3d7e6;
            *(uint16_u *)&g_1484dcb4a = v40;
            *(uint16_u *)&g_1484dcb48 = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)sub_145013af0() << 1));
            v2->f0x4_16 = *(uint16_u *)&g_1484dcb4c;
            v2->f0x0_32 = *(uint32_u *)&g_1484dcb48;
            *(uint16_u *)&g_1484dcb62 = v40;
            v41 = sub_145013af0();
            v42 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_e8[24]));
            *(uint16_u *)&g_1484dcb60 = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)v41 << 1));
            v42->f0x4_16 = *(uint16_u *)&g_1484dcb64;
            v42->f0x0_32 = *(uint32_u *)&g_1484dcb60;
            *(uint16_u *)&g_1484dcb7a = v40;
            v43 = sub_145013af0();
            v44 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_e8[32]));
            *(uint16_u *)&g_1484dcb78 = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)v43 << 1));
            v44->f0x4_16 = *(uint16_u *)&g_1484dcb7c;
            v44->f0x0_32 = *(uint32_u *)&g_1484dcb78;
            *(uint16_u *)&g_1484dcb92 = v40;
            *(uint16_u *)&g_1484dcb90 = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)sub_145013af0() << 1));
            v2->f0x16_16 = *(uint16_u *)&g_1484dcb94;
            v2->f0x12_32 = *(uint32_u *)&g_1484dcb90;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v45 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_110 = 0;
                if (v45->f0x8_8 != 0) {
                    local_114 = 0xffffffff;
                } else {
                    sub_1455db994();
                    v46 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    local_114 = 0xffffffff;
                    if (v46->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                local_110 = 0;
                local_114 = 0xffffffff;
            }
            *(ptr_u *)local_f8 = v2;
            *(ptr_u *)local_88 = v39;
            local_9c = 2;
            *(uint32_u *)&local_f8[8] = 4;
            *(uint32_u *)&local_88[8] = 1;
            sub_1419f4070(local_119, 0xfffff, ((uint64_t)(local_88)), ((struct s_140004ce0_1 *)(local_f8)), ((uint64_t)(&local_9c)), ((uint64_t)(&local_114)), ((uint64_t)(&local_110)), 0);
            v47 = *(uint16_u *)&g_149c3d7e6;
            *(uint16_u *)&g_1484dcb50 = v47;
            *(uint16_u *)&g_1484dcb4e = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)sub_145013af0() << 1));
            v2->f0x4_16 = *(uint16_u *)&g_1484dcb52;
            v2->f0x0_32 = *(uint32_u *)&g_1484dcb4e;
            *(uint16_u *)&g_1484dcb68 = v47;
            v48 = sub_145013af0();
            v49 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_e8[24]));
            *(uint16_u *)&g_1484dcb66 = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)v48 << 1));
            v49->f0x4_16 = *(uint16_u *)&g_1484dcb6a;
            v49->f0x0_32 = *(uint32_u *)&g_1484dcb66;
            *(uint16_u *)&g_1484dcb80 = v47;
            v50 = sub_145013af0();
            v51 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_e8[32]));
            *(uint16_u *)&g_1484dcb7e = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)v50 << 1));
            v51->f0x4_16 = *(uint16_u *)&g_1484dcb82;
            v51->f0x0_32 = *(uint32_u *)&g_1484dcb7e;
            *(uint16_u *)&g_1484dcb98 = v47;
            *(uint16_u *)&g_1484dcb96 = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)sub_145013af0() << 1));
            v2->f0x16_16 = *(uint16_u *)&g_1484dcb9a;
            v2->f0x12_32 = *(uint32_u *)&g_1484dcb96;
            local_c0 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v52 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_118 = 256;
                if (v52->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                local_118 = 256;
            }
            *(ptr_u *)local_f8 = v2;
            *(ptr_u *)local_88 = v39;
            local_a0 = 2;
            *(uint32_u *)&local_f8[8] = 4;
            *(uint32_u *)&local_88[8] = 1;
            sub_1419f4070(local_119, 0xfffff, ((uint64_t)(local_88)), ((struct s_140004ce0_1 *)(local_f8)), ((uint64_t)(&local_a0)), ((uint64_t)(&local_118)), ((uint64_t)(&local_c0)), 0);
            sub_144d9c130(((uint64_t)(v39)));
        }
    }
    v53 = *(uint64_u *)&local_b4[12];
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    sub_144d9c130(((uint64_t)(v2)));
    sub_144d9c130(*(uint64_u *)&local_b4[4]); return;
}
