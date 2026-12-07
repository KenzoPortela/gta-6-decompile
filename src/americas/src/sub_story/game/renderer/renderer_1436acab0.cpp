#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436acab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/task/ai_140be9d60.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/peds/peds_141b460c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/streaming/streaming_143696d70.h"
#include "americas/src/sub_story/game/task/ai_1436a6290.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/control/control_14469c440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"
#include "americas/src/sub_story/game/system/system_145d985d0.h"

struct class_1464b7f40 *sub_1436acab0(struct class_1464b7f40 *a1, uint32_t a2)
{
    struct s_1436acab0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1464b7f40 *)(a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}

int8_t sub_1436acb80(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x6390402) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x87f50b35) | (a2 == 0xd5cbb7e8);
    }
    return v1;
}

void *sub_1436acba0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6390402;
    return a2;
}

int32_t class_1464bd260::vf50(void *a2)
{
    struct s_1436acbb0_33 *v1;
    uint32_t v2, v4, v6, v9, v10;
    struct s_1436acbb0_32 *v3;
    struct s_1436acbb0_34 *v5;
    uint64_t v7, v17;
    struct s_1436acbb0_35 *v8;
    void *v11, *v12;
    struct s_1436acbb0_36 *v13;
    struct s_1436acbb0_37 *v14;
    struct s_1436acbb0_38 *v15;
    struct s_1436acbb0_41 *v16;
    struct s_1436acbb0_40 *v18;
    uint32_t local_34;
    uint64_t local_30;

    v1 = (struct s_1436acbb0_33 *)sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 1);
    if (v1 != NULL) {
        if (__builtin_expect(!!(this->f0xaa0_8 == 0), 1)) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_30, this->f0x2e8_16, this->f0x2ea_8);
            v2 = *(uint32_u *)&g_14a9b3f50;
            if (__builtin_expect(!!((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 250, 0.5f, v2, 1) != 0), 0)) {
                return 387;
            }
            this->f0xaa0_8 = 1;
        }
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
        v4 = v3->f0x9c_32;
        v5 = (struct s_1436acbb0_34 *)sub_144eda700(v4);
        if (v5 == NULL) {
            return 77;
        }
        if ((v5->f0x12_8 & 8) != 0) {
            return 180;
        }
        *(uint8_t *)&g_1492dcfd8 = 1;
        if ((uint8_t)sub_1414c9110(v5->f0x1190_32, 150) != 0) {
            return 287;
        }
        v6 = this->f0x58_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            return 33;
        }
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            return 33;
        }
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
            return 33;
        }
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) {
            return 33;
        }
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) {
            return 33;
        }
        v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
        if (*(uint8_t *)(((char *)(v12)) + 48) != 3) {
            return 33;
        }
        v13 = (struct s_1436acbb0_36 *)sub_144eda700(*(uint32_u *)(((char *)(v12)) + 156));
        if (v13 != NULL && (v13->f0x12_8 & 8) != 0) {
            return 180;
        }
        v14 = (struct s_1436acbb0_37 *)sub_144fa1860(v4);
        if (v14 == NULL) {
            return 77;
        }
        if ((v14->f0xe40_8 & 0x20) != 0) {
            return 204;
        }
        v15 = (struct s_1436acbb0_38 *)sub_144da10f0(v4);
        if (v15 == NULL) {
            return 77;
        }
        if ((uint8_t)sub_144f47580(v4, 0, 0) == 0) {
            v16 = (struct s_1436acbb0_41 *)sub_145203960(((void *)(v15->f0x650_64)), ((void *)(v15->f0x660_64)), 16, 0);
            if (v16 == NULL) {
                return 65;
            }
            if ((uint32_t)(((int32_t)(v16->f0xd0_32 << 7) >> 25) - 1) > 1) {
                return 318;
            }
            if ((uint8_t)sub_140632300(v16) == 0) {
                return 318;
            }
        }
        if ((uint8_t)sub_142e8e770(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v3) == 0) {
            return 603;
        }
        sub_140be9d60(&local_34, *(uint32_u *)(*(uint64_u *)a2 + 156), v12);
        v17 = ((uint64_t)(sub_140c29e20(local_34)));
        if (v17 == 0) {
            return 600;
        }
        v18 = ((struct s_140402b00_34 *)(*(ptr_u *)v17));
        if (v18 == NULL) {
            return 1;
        }
        return v18->f0x16e_8 != 0 ? (uint32_t)1 : 182;
    }
    return 19;
}

int32_t class_1464bd260::vf56(void *a2)
{
    return ((struct class_1464b7f40 *)((struct class_1464b7f40 *)this))->vf56(a2);
}

void class_1464bd260::vf63(uint64_t a2)
{
    struct s_140a51600_1 *v1;
    uint64_t v2, v4;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v5;
    uint8_t local_2a8[306];
    uint8_t local_158[269];

    if (this->f0xab0_64 == 0) {
        this->f0xab0_64 = 0;
        sub_1436ad260(this, ((char *)((void *)this)) + 2736);
        this->f0xaa8_64 = (uint64_t)this;
    }
    v1 = (struct s_140a51600_1 *)sub_14139c7b0(this->f0x58_32);
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[40] = 0;
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[100] = 0;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), v1);
    sub_141a71a10(((struct s_141a71a10_0 *)(local_2a8)), ((void *)(a2)), ((struct s_1400028d0_0 *)(local_158)));
    *(uint8_t *)&local_2a8[305] = *(uint8_t *)&local_2a8[305] | 0x10;
    sub_14469c990(((struct s_14469c990_0 *)(local_2a8)), 0xedbabeb, ((char *)((void *)this)) + 2728);
    *(ptr_u *)&local_2a8[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_2a8[268] = 0;
    v2 = *(uint64_u *)&local_2a8[272];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&local_2a8[264] = 0;
    *(uint64_u *)&local_2a8[272] = 0;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2a8[256]));
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&local_2a8[248]);
    }
    v4 = *(uint64_u *)&local_158[256];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v5 != NULL) {
        sub_1452e2b10(v5, *(uint16_u *)&local_158[232]);
    }
    return;
}

int32_t class_1464bd260::vf74(void *a2)
{
    struct s_1436ad050_33 *v1;
    uint32_t v2, v3, v4, v6, v7;
    struct s_1436ad050_34 *v5;
    uint64_t v8;

    v1 = (struct s_1436ad050_33 *)sub_144eda700(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 77;
    } else {
        if ((uint8_t)sub_1414c9110(v1->f0x1190_32, 150) != 0) {
            return 287;
        }
        v3 = v1->f0x10d0_32;
        if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v3, v1->f0x1120_8) == 0), 0)) {
            return 33;
        }
        v4 = v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v5 != NULL), 1)) {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
                v8 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4 * v5->f0x8_32 + v5->f0x0_64 : 0;
                v2 = v8 == ((uint64_t)(sub_14139c7b0(this->f0x58_32))) ? (uint32_t)1 : 285;
                return v2;
            }
        }
        v8 = 0;
        v2 = v8 == ((uint64_t)(sub_14139c7b0(this->f0x58_32))) ? (uint32_t)1 : 285;
    }
    return v2;
}

int8_t sub_1436ad140(uint64_t a1, struct s_1436ad140_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144f47580(a2->f0x9c_32, 0, 0) ^ 1;
    return v1;
}

void sub_1436ad160(uint64_t a1, struct s_1436ad160_1 *a2, struct s_1436ad160_2 *a3)
{
    struct s_1436ad160_32 *v1;
    uint32_t v2;
    struct s_1436ad160_33 *v3;
    uint64_t v4;
    struct s_144f3ea40_0 *v5;
    struct s_140632300_0 *v6;
    struct s_1436ad160_34 *v7;
    struct s_145c32e00_0 *v8;

    if (__builtin_expect(!!(a3->f0x0_64 == 0), 1)) {
        return;
    }
    v1 = (struct s_1436ad160_32 *)a2->f0x890_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1436ad160_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144f47580(v2, 0, 0);
    v5 = (struct s_144f3ea40_0 *)v3->f0x650_64;
    if ((uint8_t)v4 == 0) {
        v6 = (struct s_140632300_0 *)sub_1400febc0(v5, ((void *)(v3->f0x660_64)), 16, 0);
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_1436ad160_34 *)sub_144d9f7c0(v2);
        if (v7 != NULL && v7->f0x1bd0_32 == 2) {
            sub_141d24590(v7);
        }
        if ((uint8_t)sub_140632300(v6) != 0) {
            sub_145d985d0(v6, ((struct class_1463ca1c0 *)(sub_1456e8a50(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 1664)), a3, 1)))); return;
        }
    } else {
        v8 = (struct s_145c32e00_0 *)sub_141aadbe0(v5);
        if (v8 != NULL) {
            sub_145c32e00(v8, v1, a3, ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 1664)), 1, 0);
        }
    }
    return;
}

void *sub_1436ad260(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1436ad160;
    return a1;
}

int32_t class_1464b7f40::vf56(void *a2)
{
    return sub_1436a6440(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2432)), ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct class_146488ca0 *)(this)));
}

void class_1464b7f40::dtor()
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;

    this->vt = ((struct class_1464b7f40_vtbl *)((void *)&g_1464b7f40));
    this->f0x980_64 = (uint64_t)&g_1466e4b68;
    this->f0xa7c_32 = 0;
    v1 = this->f0xa80_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    this->f0xa78_32 = 0;
    this->f0xa80_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0xa70_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0xa68_16);
    }
    this->f0xa70_64 = 0;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}
