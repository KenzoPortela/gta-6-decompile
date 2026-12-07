#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401645b0.h"
#include "americas/src/sub_story/game/audio/audio_140178310.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/peds/peds_1402656b0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140485c60.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/scene/scene_140735d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15140.h"
#include "americas/src/sub_story/game/script/script_140c96fd0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1412792e0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/scene/scene_141faebf0.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8dc80.h"
#include "americas/src/sub_story/game/audio/audio_1443b8280.h"
#include "americas/src/sub_story/game/peds/peds_14471d080.h"
#include "americas/src/sub_story/game/task/ai_144b565c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e2ed90.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/network/network_145091b60.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/streaming/streaming_145418e60.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_1454191b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/physics/physics_145451dd0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466d9ae0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_140aef580_32 *v1;
    uint32_t v2;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 4), 1)) {
            return 1;
        }
        v1 = (struct s_140aef580_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_140aef680(this);
                return 0;
            }
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
            v2 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v2;
        case 1:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_140aef6b0(this, v1);
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_140aefc80(this, v1);
                return 0;
            }
            v2 = 0;
            break;
        case 2:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_14471d660(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b565c0(this, v1->f0x9c_32);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_140af03d0(this, v1);
                return 0;
            }
            if (a3 == 0) {
                sub_140af1ae0(this, v1);
                return 0;
            }
            v2 = 0;
            break;
        case 4:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_14471d660(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14348ee20(((struct class_1465f5630 *)(this)));
            return 0;
        default:
            __unreachable();
        }
        if (a3 == 2) {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v2;
        }
        return v2;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_140aef680(struct class_1466d9ae0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)(uint8_t)sub_140aefe50(a1) << 1) + 1);
    sub_144ecf9b0(); return;
}

int32_t sub_140aef6b0(struct class_1466d9ae0 *a1, struct s_140aef6b0_1 *a2)
{
    uint32_t v1, v4, v7, v13, v16;
    struct s_140aef6b0_32 *v2;
    bool v3;
    uint64_t v5, v6, v8, v9;
    uint8_t v10;
    uint128_t v11, v14;
    struct s_140aefa20_0 *v12, *v15;
    struct s_140aef6b0_34 *v17;
    struct s_140aef6b0_33 *v18;
    uint32_t v19;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_140aef6b0_32 *)sub_144d9f7c0(v1);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 1)) {
        v4 = v1;
    } else if ((uint8_t)sub_140aef980(v2->f0x6e88_32) != 0) {
        v5 = sub_144e6ea40(v1);
        if (v5 == 0) {
            v4 = v1;
        } else {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0x38d42dd9) != 0) {
                v6 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                v7 = 0;
                sub_144ecf9b0();
                return v7;
            }
            v4 = a2->f0x9c_32;
        }
    } else {
        v4 = v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140aef940(v4) != 0), 0)) {
        v8 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    sub_140aefac0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2->f0x9c_32);
    v9 = sub_144ef6280(a2->f0x9c_32);
    if (__builtin_expect(!!(v9 != 0), 0)) {
        if (__builtin_expect(!!((*(uint8_t *)(v9 + 83) & 2) != 0), 0)) {
            v10 = 1;
        } else {
            v10 = (*(uint8_t *)(v9 + 223) & 2) >> 1;
        }
        if (!v3 && v10 != 0) {
            if ((uint8_t)sub_1443b8280(((struct class_1465f5630 *)(a1)), ((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 8080)), *(uint32_u *)&g_14a9504d8, *(uint32_u *)&g_14a9504dc, *(uint32_u *)&g_14a9504e4, *(uint32_u *)&g_14a9504e8, *(uint32_u *)&g_14a9504e0, ((uint64_t)(((char *)((void *)a1)) + 480))) == 0) goto L_b9;
            sub_140fc3480(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x1e0_32);
            goto L_b9;
        }
    }
    if (v3) {
        sub_140aefb50(((struct class_1463ca1c0 *)(a1)));
        goto L_b11;
    }
L_b9:
    if ((v2->f0x16e_8 & 0x20) == 0) {
        sub_140aefb50(((struct class_1463ca1c0 *)(a1)));
        v11 = *(uint64_u *)&g_14aaf3f98;
        v12 = (struct s_140aefa20_0 *)a1->f0x10_64;
        local_48 = *(uint64_u *)&g_14aaf3fa0;
        local_38 = v11;
        sub_140aef9d0(v12, &local_38, &local_48);
    }
L_b11:
    v13 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_145430e70(v13, 26) != 0), 0)) {
        v14 = *(uint64_u *)&g_14aaf3f98;
        v15 = (struct s_140aefa20_0 *)a1->f0x10_64;
        local_68 = *(uint64_u *)&g_14aaf3fa0;
        local_58 = v14;
        sub_140aef9d0(v15, &local_58, &local_68);
        v16 = a2->f0x9c_32;
    } else {
        v16 = v13;
    }
    if ((uint8_t)sub_144da28f0(v16) != 0) {
        v17 = (struct s_140aef6b0_34 *)sub_144dd7540(v16);
        if (__builtin_expect(!!(v17 == NULL || (v17->f0x12_8 & 0x20) == 0), 0)) {
            if (*(int8_t *)(sub_144e63d10(v16) + 548) <= -1) {
                sub_141faebf0(((struct s_140df5050_82 *)(((char *)(sub_144da6540(v16))) + 160)));
            }
        }
    }
    v18 = (struct s_140aef6b0_33 *)sub_140aefa50(a1);
    if (v18 == NULL) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    v19 = v18->f0x140_32;
    if (v19 <= -1) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    if (!(a1->f0xd8_f32 > (float)v19 * 0.001f)) {
        v7 = 0;
        sub_144ecf9b0();
        return v7;
    }
    v7 = 1;
    sub_144ecf9b0();
    return v7;
}

int8_t sub_140aef940(uint32_t a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_14004d4a0_0 *v3;
    uint8_t local_9;

    v1 = sub_144e6ea40(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 0;
        v4 = sub_14004d4a0(v3, 0x11ec33f5, &local_9);
        v2 = (uint8_t)v4 & local_9;
    }
    return v2;
}

int8_t sub_140aef980(uint32_t a1)
{
    struct s_140aef980_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1 != 0x1ffff), 0)) {
        v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v2 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((~v2 & v1->f0x30_32) == 0 && (v2 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return v1->f0x0_64 != 0;
        }
    }
    return 0;
}

uint64_t sub_140aef9d0(struct s_140aefa20_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    struct s_1454191b0_0 *v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = (struct s_1454191b0_0 *)sub_140aefa20(a1);
    if (v3 != NULL) {
        local_48 = v1;
        local_38 = v2;
        v3 = (struct s_1454191b0_0 *)sub_145419180(v3, &local_38, &local_48);
    }
    return (uint64_t)v3;
}

void *sub_140aefa20(struct s_140aefa20_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
        if (v1 != 0) {
            return (void *)(v1 + 5296);
        }
    }
    return NULL;
}

void *sub_140aefa50(struct class_1466d9ae0 *a1)
{
    struct s_140aefa50_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_140aefa50_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x804c7284)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

void sub_140aefac0(struct s_140aefa20_0 *a1, uint32_t a2)
{
    struct s_140aefac0_32 *v1;
    float v2;
    bool v3;
    struct s_140aefac0_33 *v4;
    uint32_t v5;
    uint128_t v6;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2) != 0), 0)) {
        return;
    }
    v1 = (struct s_140aefac0_32 *)sub_144d9f7c0(a2);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14068b2e0((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x161b_8) == 0) {
        v2 = v1->f0x1510_f32;
        v3 = f32_unordered(v2, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v3), 0)) {
            v4 = (struct s_140aefac0_33 *)sub_145033e90(v1);
            local_28 = *(uint128_t *)v4;
            v5 = v4->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v5, 0,   &v6);
            sub_140fc3480(a1, v6); return;
        }
    }
    return;
}

int8_t sub_140aefb50(struct s_140aefb50_0 *a1)
{
    struct s_140aefb50_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    uint8_t local_370[864];

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_140aefb50_32 *)a1->f0x20_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_140aefc30(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->ctor_4(17, 0xffffffff, 0);
            v2 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
            sub_14020d670(a1, ((struct class_1463ca1c0 *)(sub_1411e4b80(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_370)), 0))), 0);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->dtor();
            return 1;
        }
    } else if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 49 && (v1->f0xc0_8 & 4) == 0) {
        v3 = VCALL(v1, 6)(v1, 0, 0, local_370);
        v4 = 1;
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            return v4;
        }
    }
    return 0;
}

int8_t sub_140aefc30(uint32_t a1)
{
    uint64_t v1, v4;
    struct s_140aefc30_32 *v2;
    uint8_t v3, v5;

    v1 = sub_144eb3780(a1);
    v2 = (struct s_140aefc30_32 *)sub_144f03110(a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (v2->f0x10_8 & 4) == 0;
    } else {
        v3 = 1;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v4 = ((uint64_t)(sub_144eb37f0(((void *)(v1 + 64)))));
        v5 = (v4 != 0) & v3;
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_140aefc80(struct class_1466d9ae0 *a1, struct s_140aefc80_1 *a2)
{
    uint64_t v1;
    struct s_140aefc80_32 *v2;
    uint32_t v3, v8;
    uint128_t v4;
    struct s_140aefc80_33 *v5;
    struct s_140aefc80_34 *v6;
    void *v7, *v10;
    struct s_140aefc80_35 *v9;
    uint128_t local_388;
    uint8_t local_378[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xd0_32 & 0xfe000000) != 0x6000000) {
        sub_140aefdd0(a2);
    }
    v1 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v1 != 0) {
        v2 = (struct s_140aefc80_32 *)sub_145033e90(((void *)(v1)));
        local_388 = *(uint128_t *)v2;
        v3 = v2->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_388, v3, 0,   &v4);
        a1->f0x1e0_32 = v4;
    }
    a1->f0x104_32 = 0xffffffff;
    v5 = (struct s_140aefc80_33 *)a1->f0x18_64;
    if (v5 == NULL || (v5->f0xd0_32 & 0x7ff) == 201) {
        v6 = (struct s_140aefc80_34 *)sub_144dd79f0(a2->f0x9c_32);
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            v7 = (void *)v6->f0x11e8_64;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                sub_1412792e0(((struct s_1405b0910_0 *)(((char *)(v7)) + 384)), a2, v6);
            }
        }
    }
    v8 = a2->f0x9c_32;
    v9 = (struct s_140aefc80_35 *)sub_1450b03f0(v8);
    if (__builtin_expect(!!(v9 != NULL && (v9->f0xfa_8 & 0xfe) == 10), 0)) {
        v10 = (void *)sub_144dd79f0(v8);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->ctor_4(32, 0xffffffff, 0);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v10, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_378)), 0))), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_378))->dtor();
    }
    sub_144ecf9b0();
    return;
}

void sub_140aefdd0(struct s_140aefdd0_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((*(uint8_t *)(((char *)(v2)) + 366) & 0x10) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v1) == 0), 1)) {
        if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v2)) + 3909), 0) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_144eadac0(a1, 0) == 0) {
        if ((uint8_t)sub_14068b2e0((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v2)) + 5659)) == 0) {
            sub_140735d90(v2); return;
        }
    }
    return;
}

int32_t sub_140aefe50(struct class_1466d9ae0 *a1)
{
    struct s_140aefe50_32 *v1;
    struct s_140aefe50_33 *v2;
    uint32_t v3, v7, v9, v10, v27, v34, v49, v50;
    struct s_140aefe50_34 *v4;
    struct s_140aefe50_35 *v5;
    struct s_140aefe50_36 *v6;
    uint64_t v8;
    struct s_140aefe50_37 *v11;
    uint8_t v12, v36;
    float v13, v29, v30, v32, v46;
    void *v14, *v39;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28, v31, v33, v40, v41, v42, v43, v44,
        v45, v47, v48;
    struct s_144e2d5a0_0 *v16;
    struct s_140aefe50_40 *v26;
    struct s_140aefe50_38 *v35;
    struct s_140aefe50_41 *v37;
    int32_t v38;
    struct s_140aefe50_39 *v51;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return 0;
    }
    v1 = (struct s_140aefe50_32 *)sub_140aefa50(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x3c_32 == 2) {
        return 0;
    }
    v2 = (struct s_140aefe50_33 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_140aefe50_34 *)sub_144fa1860(v3);
    v5 = (struct s_140aefe50_35 *)sub_144dd79f0(v3);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    if (v5->f0x13b0_64 == 0) {
        return 0;
    }
    v6 = (struct s_140aefe50_36 *)v5->f0x11e8_64;
    if (v6 != NULL && v6->f0x18_64 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450b0480(v6, 512) != 0) {
        return 0;
    }
    v7 = v2->f0x9c_32;
    if (sub_144db7b80(v7) != 0) {
        if ((uint8_t)sub_144e23920(v7) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_14047f810(v6->f0x2748_32, v6->f0x2760_8, 150) == 0) {
        return 0;
    }
    v8 = sub_144e6ea40(v7);
    if (v8 == 0) {
        v9 = v7;
    } else {
        v10 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1402648b0)(sub_144e6e9f0(((void *)(v8))), 0x6e2a4a53, 150);
        if (__builtin_expect(!!((v10 <= 4 && v10 != 3) || v10 == 0x4000), 1)) {
            return 0;
        }
        v9 = v2->f0x9c_32;
    }
    v11 = (struct s_140aefe50_37 *)sub_144d9f7c0(v9);
    if (v11 != NULL) {
        v12 = (uint8_t)sub_14094e5d0(v11->f0x8_64);
        if (__builtin_expect(!!(v12 != 0), 0)) {
            if (__builtin_expect(!!(v1->f0xd0_8 == 1), 0)) {
                if ((uint8_t)sub_145311e60(((char *)((void *)v1)) + 96) == 0) {
                    return 0;
                }
            } else {
                v13 = v1->f0x50_f32;
                if (v13 == 40000.0f) {
                    return 0;
                }
            }
            v14 = ((char *)((void *)v1)) + 64;
            ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(v14, v2,   &v15);
            if ((uint8_t)sub_140fc3440(((struct class_1466e16d8 *)(v14)), v2, v15) != 0) {
                return 0;
            }
        } else if ((uint8_t)sub_144eea730(v11, 1, 0) != 0) {
            return 0;
        }
        v16 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v11);
        if (__builtin_expect(!!((~v12 & !(0.101f >= as_f32((uint32_t)sub_144e2d5a0(v16, ((struct s_1400016d0_33 *)(v11->f0x8_64 & 0xfffffffffffffff0)), &local_d8, 0, 0)))) == 0), 0)) {
            v17 = *(uint128_t *)(((char *)((void *)v6)) + 0x27a0);
            v18 = *(uint128_t *)(((char *)((void *)v6)) + 0x27c0);
            local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_a8, &local_98);
            v19 = v_fsub32x4(v17, local_98);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19), v18);
            v25 = sub_144f7b090(v24, v_shuffle32x4(v24, v24, 1, 1, 3, 3));
            v26 = (struct s_140aefe50_40 *)sub_144edcb10(v11);
            local_b8 = *(uint128_t *)v26;
            v27 = v26->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v27, 1,   &v28);
            v29 = as_f32((uint32_t)v25) - as_f32((uint32_t)v28);
            v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v31 = fmodf(v30 + v29, 6.2831855f);
            v32 = as_f32((uint32_t)v31) - v30;
            v33 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32));
            if (f32_max_x86(as_f32((uint32_t)(v33 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v33)) > 1.134464f) {
                return 0;
            }
        }
    }
    if ((v4->f0xe40_8 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145418e60(v2) != 0) {
        return 0;
    }
    v34 = v2->f0x9c_32;
    v35 = (struct s_140aefe50_38 *)sub_144e371c0(v34);
    if (v35 == NULL) {
        v36 = 0;
    } else {
        v36 = (uint8_t)sub_144def740(v35->f0x10_32, 4);
    }
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v34) != 0 && (((v6->f0x28e0_8 & 1) == 0) | v36) == 0), 0)) {
        v37 = (struct s_140aefe50_41 *)v5->f0x13b0_64;
        if (v37 != NULL) {
            v38 = v37->f0x14_32;
            if (v38 >= 2) {
                v39 = ((char *)((void *)v37)) + ((int64_t)v38 << 6);
                v40 = *(uint128_t *)(((char *)(v39)) - 32);
                v41 = v_fsub32x4(v40, *(uint128_u *)(((char *)(v39)) - 96));
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = rsqrtps(v44);
                local_c8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_c8, &local_d8);
                v46 = v37->f0x202c_f32;
                v47 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v_fmul32x4(v41, v_fsub32x4(local_d8, v40))), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v46 < 0.15f), (uint128_t)as_u32(v46) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0xbe19999abe19999a, 0xbe19999abe19999a)))) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_144f8be40(v34, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47580(v34, 0, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f474e0(v34, 0) != 0) {
        return 0;
    }
    if (v36 == 0) {
        v49 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v34)))))), 0x6e2a4a53);
        if (v49 == 4096 || (v49 <= 4 && ((uint32_t)22 >> (v49 & 0x1f)) & 1)) {
            return 0;
        }
        v50 = v2->f0x9c_32;
    } else {
        v50 = v34;
    }
    v51 = (struct s_140aefe50_39 *)sub_144d9f7c0(v50);
    if (__builtin_expect(!!(v51 == NULL || v51->f0x16f0_32 == 0xee717723), 0)) {
        return 1;
    }
    return 0;
}

void sub_140af03d0(struct class_1466d9ae0 *a1, struct s_140af03d0_1 *a2)
{
    struct s_140af03d0_34 *v1;
    struct s_140af03d0_35 *v2;
    bool v3;
    uint8_t v4, v9;
    v256_t v5, v6;
    uint64_t v7;
    void *v8, *v10;
    struct s_140af03d0_38 *v11;
    uint32_t v12;
    uint128_t v13;
    uint8_t local_13c[4];
    uint128_t local_138;
    uint8_t local_128[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_140af0830(a1, a2) == 0), 1)) {
        sub_140aefac0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2->f0x9c_32);
        v1 = ((struct s_140280e60_34 *)(*(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584)));
        if (v1 != NULL) {
            v2 = (struct s_140af03d0_35 *)sub_140aefa50(a1);
            v3 = v2 == NULL;
            if (!v3) {
                if (__builtin_expect(!!((uint8_t)sub_140af0730(a2, v1, __noarg) != 0), 0)) {
                    v4 = (uint8_t)sub_140af06e0(a1, a2);
                    sub_140af0a90(v1, ((struct s_140003340_34 *)(((char *)((void *)v2)) + 64)), a1->f0x1e4_32, a1->f0x1e8_32, v4);
                }
            }
            v1->f0x28e0_64 = (v1->f0x28e0_64 & 0xfffffeffffffffee) | 0x10000000010;
            if (v1->f0x2a70_8 == 1 && ((int32_t)v1->f0x2a20_32 <= -1 || v1->f0x2a28_8 == 1)) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 0x2a30))) & 7) != 0) {
                    if (__builtin_expect(!!((int32_t)v1->f0x2a4c_32 >= 0 && (int32_t)v1->f0x2a44_32 >= 0 && v1->f0x2a50_8 == 1), 1)) {
                        if (v3) goto L_b12;
                        v1->f0x2920_32 = v2->f0x50_32;
                        sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)v1)) + 0x2930)), ((struct s_140792d60_1 *)(((char *)((void *)v2)) + 96)));
                        v5 = *(v256_u *)(((char *)((void *)v2)) + 228);
                        *(v256_u *)(((char *)((void *)v1)) + 0x29a0) = *(v256_u *)(((char *)((void *)v2)) + 208);
                        *(v256_u *)(((char *)((void *)v1)) + 0x29b4) = v5;
                        v6 = *(v256_u *)(((char *)((void *)v2)) + 288);
                        *(v256_u *)(((char *)((void *)v1)) + 0x29e0) = *(v256_u *)(((char *)((void *)v2)) + 272);
                        *(v256_u *)(((char *)((void *)v1)) + 0x29f0) = v6;
                        goto L_b12;
                    }
                }
            }
            v7 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
            if (v7 != 0) {
                v8 = (void *)a1->f0x20_64;
                v9 = (v8 == NULL) | (a1->f0x68_32 == 0);
                if (v9 == 0) {
                    v10 = (void *)VCALL(v8, 51)(v8, v9);
                    if (v10 != NULL) {
                        v11 = (struct s_140af03d0_38 *)sub_145033e90(((void *)(v7)));
                        local_138 = *(uint128_t *)v11;
                        v12 = v11->f0x10_32;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v12, 1,   &v13);
                        ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_128))->ctor_5(v13);
                        VCALL(v10, 134)(v10, local_128);
                    }
                }
            }
        L_b12:
            if ((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                sub_1411e9410(v1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
            }
            *(uint64_u *)local_128 = v1->f0x28b0_64;
            *(uint64_u *)&local_128[8] = v1->f0x28b8_64;
            if (0.101f >= as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_128)), a2, local_13c, 0, 0))) {
                sub_140904a20(v1, ((struct s_1409027d0_1 *)(&g_14a954e40)), 1);
            }
            sub_144ecf9b0();
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    sub_144ecf9b0();
    return;
}

int8_t sub_140af06e0(struct class_1466d9ae0 *a1, struct s_140af06e0_1 *a2)
{
    struct s_140af06e0_32 *v1;
    struct s_140af06e0_33 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_140af06e0_32 *)sub_140aefa50(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x38_8 == 0), 1)) {
        v2 = (struct s_140af06e0_33 *)sub_144e371c0(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = sub_144def740(v2->f0x10_32, 4);
            if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
                return 1;
            }
        }
        v4 = 0;
    } else {
        v4 = 1;
    }
    return v4;
}

int32_t sub_140af0730(struct s_140af0730_0 *a1, struct s_140af0730_1 *a2, uint64_t a3)
{
    uint64_t r14;
    uint32_t v1, v4, v9;
    struct s_140af0730_32 *v2;
    bool v3;
    struct s_140af0730_33 *v5;
    struct s_140af0730_35 *v6;
    struct s_140af0730_36 *v7;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140af0730_32 *)sub_144d9f7c0(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = v1;
    } else {
        if ((uint8_t)sub_144eea730(v2, 1, 0) != 0) {
            return 0;
        }
        v4 = a1->f0x9c_32;
        a3 = __clobbered_r8;
        r14 = 0;
    }
    v5 = (struct s_140af0730_33 *)sub_144da10f0(v4);
    if (v5 != NULL) {
        v6 = ((struct s_140af0730_35 *)(*(ptr_u *)(v5->f0x668_64 + 32)));
        if (v6 != NULL) {
            if (v6->f0x68_32 != 0) {
                v7 = (struct s_140af0730_36 *)v6->f0x20_64;
                if (v7 != NULL && (v7->f0xd0_32 & 0x7ff) == 269) {
                    if (__builtin_expect(!!(v7->f0x68_32 != 0), 0)) {
                        v8 = (void *)v7->f0x20_64;
                        if (v8 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0x3cb118)   != 0) goto L_b13;
                            v4 = a1->f0x9c_32;
                            a3 = __clobbered_r8;
                        }
                    }
                    v9 = (r14 & 0xffffffffffffff00) | 1;
                    if (__builtin_expect(!!((uint8_t)sub_1405a3390(v7, v4, (a3 & 0xffffffffffffff00) | 1) == 0), 1)) {
                        return v9;
                    }
                }
            }
        }
    }
L_b13:
    if (v3 || (a2->f0x28e0_64 & 0x10000000000) == 0) {
        return 0;
    }
    if (v2->f0x62f9_8 == 1) {
        if (v2->f0x62a0_8 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140af0830(struct class_1466d9ae0 *a1, struct s_140af0830_1 *a2)
{
    uint64_t rbx;
    struct s_140af0830_32 *v1;
    uint32_t v2, v3, v19;
    struct s_140af0830_33 *v4;
    struct s_140af0830_34 *v5;
    uint16_t v6;
    struct s_1450b0480_0 *v7;
    uint128_t v8, v9, v10, v11, v15, v16, v18;
    float v12, v17;
    struct s_140af0830_36 *v13;
    void *v14;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_140af0830_32 *)sub_140aefa50(a1);
    if (v1 == NULL || v1->f0x3c_32 != 2) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
        if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
            return v2;
        }
        if ((a1->f0xca_8 & 1) != 0) {
            return v2;
        }
        v3 = a2->f0x9c_32;
        v4 = (struct s_140af0830_33 *)sub_144fdf400(v3);
        if (v4 != NULL) {
            if ((int32_t)sub_1406d87b0(v4->f0x6080_16) > 29) {
                return v2;
            }
        }
        v5 = (struct s_140af0830_34 *)sub_144dd7540(v3);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = v5->f0x10_32;
            if (((uint8_t)v6 & 0x20) != 0 && v5->f0x898_64 != 0) {
                return v2;
            }
            if (__builtin_expect(!!((v6 >> 11) & 1 && v5->f0x8e8_64 != 0), 0)) {
                return v2;
            }
        }
        if ((a2->f0x36_8 & 6) != 0 || (a2->f0x31_8 & 0x41) != 0) {
            return v2;
        }
        if ((uint8_t)sub_144e23920(v3) != 0) {
            return v2;
        }
        v7 = ((struct s_140280e60_34 *)(*(ptr_u *)(sub_144dd79f0(v3) + 4584)));
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            return v2;
        }
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v8 = local_58;
        v2 = ((uint64_t)&local_58 & 0xffffffffffffff00) | 1;
        v9 = v_fsub32x4(v8, *(uint128_u *)(((char *)((void *)v7)) + 0x27b0));
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 400.0f) {
            return v2;
        }
        v12 = a1->f0xd4_f32;
        if (__builtin_expect(!!(v12 > 7.5f), 0)) {
            if ((uint8_t)sub_1450b0480(v7, 8192) == 0) {
                v13 = (struct s_140af0830_36 *)sub_144d9f7c0(a2->f0x9c_32);
                if (v13 != NULL) {
                    if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v13)) + 5296))) != 0 && (v13->f0x170_32 & 0x800) == 0) {
                        v14 = ((char *)((void *)v13)) + 5520;
                        sub_140066dc0(((struct s_140066dc0_0 *)(v14)));
                        v15 = v_fsub32x4(v8, *(uint128_u *)v14);
                        v16 = v_fmul32x4(v15, v15);
                        if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                            return v2;
                        }
                    }
                }
            }
            v17 = a1->f0xd4_f32;
        } else {
            v17 = v12;
        }
        if (__builtin_expect(!!(v17 > 2.5f), 0)) {
            if ((uint8_t)sub_1450b0480(v7, 8192) == 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a2,   &v18);
                if (0.5f > as_f32((uint32_t)v18)) {
                    return v2;
                }
            }
        }
        v19 = a2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144f8be40(v19, 0, 0) == 0), 1)) {
            if ((uint8_t)sub_144f47580(v19, 0, 0) == 0) {
                v2 = (uint32_t)sub_144f474e0(v19, 0);
            }
        }
    } else {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_140af0a90(struct s_140af0a90_0 *a1, struct s_140af0a90_1 *a2, float a3, float a4, uint8_t a5)
{
    struct s_140af0a90_33 *v1;
    struct s_140af0a90_35 *v2;
    struct s_140af0a90_36 *v3, *v5;
    uint128_t v4;
    float v6;
    uint8_t v7;
    uint64_t v8;
    v256_t v9, v10, v11;
    struct s_1450cb0e0_0 *v12;
    uint8_t local_208[48];
    uint8_t local_1d8[20];
    uint8_t local_1b8[314];
    uint64_t local_70;

    v1 = (struct s_140af0a90_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = ((struct s_1401645b0_0 *)(*(ptr_u *)(v1->f0x668_64 + 32)));
    if (v2 != NULL && v2->f0x68_32 != 0) {
        v3 = (struct s_140af0a90_36 *)v2->f0x20_64;
        if (v3 != NULL) {
            if ((v3->f0xd0_32 & 0x7ff) == 269) {
                v4 = VCALL(v3, 146)(v3, 0);
                goto L_b5;
            }
        }
    }
    v5 = (struct s_140af0a90_36 *)sub_14501ee50(v1);
    if (v5 != NULL) {
        v4 = VCALL(v5, 146)(v5, 0);
    } else {
        v4 = 0x3f800000;
    }
L_b5:
    v6 = f32_max_x86(as_f32((uint32_t)v4), a3);
    sub_140af0db0(((struct s_140513ef0_0 *)(((char *)((void *)a1)) + 2400)), ((struct s_140af0db0_1 *)(local_208)), v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= a4), insert128(v4, as_u32(v6), 0, 32), insert128(v4, as_u32(f32_min_x86(v6, a4)), 0, 32)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_208)) & 7) != 0 && *(int32_u *)&local_208[28] >= 0 && *(int32_u *)&local_208[20] >= 0) {
        v7 = a5;
        *(ptr_u *)local_1d8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_1b8)));
        *(ptr_u *)local_1d8 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_1b8[176] = 0;
        *(uint32_u *)&local_1b8[180] = 0x3f800000;
        *(uint8_t *)&local_1b8[192] = 0;
        *(uint64_u *)&local_1b8[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_1b8[216] = 0x4234000041a00000;
        *(uint32_u *)&local_1d8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_1b8)));
        v8 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_1b8[112] = 0;
        *(uint64_u *)&local_1b8[136] = v8;
        *(uint64_u *)&local_1b8[120] = 0;
        *(uint32_u *)&local_1b8[160] = 0xbf800000;
        *(uint32_u *)&local_1b8[152] = 0;
        *(uint8_t *)&local_1b8[176] = 0;
        *(uint8_t *)&local_1b8[192] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_1d8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_1d8)), 40000.0f);
        *(uint128_t *)&local_1b8[224] = 0;
        *(uint64_u *)&local_1b8[240] = 0xffffffffffffffff;
        *(uint32_u *)&local_1b8[252] = 0;
        *(uint8_t *)&local_1b8[248] = 0;
        *(uint8_t *)&local_1b8[249] = 0;
        *(uint8_t *)&local_1b8[250] = 1;
        *(uint128_t *)&local_1b8[256] = 0;
        *(uint64_u *)&local_1b8[272] = 0xffffffff00000000;
        *(uint64_u *)&local_1b8[280] = 0xffffffffffffffff;
        *(uint16_u *)&local_1b8[288] = 1;
        local_70 = 0;
        sub_1418159e0(((struct s_1418159e0_0 *)(local_1d8)));
        v9 = *(v256_u *)local_208;
        *(v256_u *)&local_1b8[272] = *(v256_u *)&local_208[16];
        *(v256_u *)&local_1b8[256] = v9;
        *(uint8_t *)&local_1b8[312] = v7;
        *(uint8_t *)&local_1b8[313] = 1;
        *(uint32_u *)&local_1b8[304] = 0xffffffff;
        *(uint32_u *)&local_1d8[16] = a2->f0x10_32;
        sub_140792d60(((struct class_1464029b0 *)(local_1b8)), ((struct s_140792d60_1 *)(((char *)((void *)a2)) + 32)));
        v10 = *(v256_u *)(((char *)((void *)a2)) + 164);
        *(v256_u *)&local_1b8[112] = *(v256_u *)(((char *)((void *)a2)) + 144);
        *(v256_u *)&local_1b8[132] = v10;
        v11 = *(v256_u *)(((char *)((void *)a2)) + 224);
        *(v256_u *)&local_1b8[176] = *(v256_u *)(((char *)((void *)a2)) + 208);
        *(v256_u *)&local_1b8[192] = v11;
        sub_141095310(a1, ((struct s_141095310_1 *)(local_1d8)));
        v12 = (struct s_1450cb0e0_0 *)local_70;
        if (v12 != NULL) {
            sub_1450cb0e0(v12, &local_70);
        }
    }
    return;
}

uint64_t sub_140af0db0(struct s_140af0db0_0 *a1, struct s_140af0db0_1 *a2, uint128_t a3)
{
    struct s_140af0db0_32 *v1;
    uint64_t v2;
    uint128_t v3, v8;
    int32_t v4, v13, v15;
    uint32_t v5, v7, v9, v10, v11;
    float v6, v12;
    void *v14;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_140af0db0_32 *)a1->f0xda0_64;
    if (__builtin_expect(!!((int32_t)v1->f0x4_32 < 1), 0)) {
        *(uint128_t *)a2 = 0;
        a2->f0x20_16 = 1;
        a2->f0x18_64 = 0xffffffffffffffff;
        a2->f0x10_64 = 0xffffffff00000000;
        v2 = 0xffffffff00000000;
    } else if (0.0f >= as_f32((uint32_t)a3)) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 3328);
        v4 = a1->f0xcc4_32;
        v5 = a1->f0xb88_32;
        v6 = a1->f0xd40_f32;
        v7 = *(uint32_u *)(v4 >= (int32_t)a1->f0xdac_32 ? (uint64_t)&a1->f0xb88_32 : (uint64_t)a1 + (uint64_t)(uint32_t)v4 * 12 + 3508);
        a2->f0x20_16 = 1;
        *(uint128_t *)a2 = v3;
        a2->f0x1c_32 = v4;
        a2->f0x14_32 = v5;
        a2->f0x18_32 = v7;
        a2->f0x10_32 = ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
        v2 = v7;
    } else {
        local_4c = 0;
        local_50 = 0;
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 3328);
        if (__builtin_expect(!!((uint8_t)sub_144e2ed90(v1, a1->f0xcc4_32, a1->f0xd40_32, a3, ((uint64_t)(&local_48)), ((uint64_t)(local_38)), ((uint64_t)(&local_50)), ((uint64_t)(&local_4c))) == 0), 0)) {
            v8 = 0;
            v2 = 0xffffffff;
            v9 = 0xffffffff;
            v10 = 0xffffffff;
            v11 = 0;
        } else {
            v2 = local_4c;
            v12 = as_f32(local_50);
            v13 = a1->f0xb88_32;
            v14 = ((char *)((void *)a1)) + v2 * 12;
            v15 = *(uint32_u *)(((char *)(v14)) + 3504);
            v9 = v13 > v15 ? v13 : v15;
            v8 = local_48;
            v10 = *(uint32_u *)(((char *)(v14)) + 3508);
            v11 = (uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12));
        }
        a2->f0x20_16 = 1;
        *(uint128_t *)a2 = v8;
        a2->f0x1c_32 = v2;
        a2->f0x14_32 = v9;
        a2->f0x18_32 = v10;
        a2->f0x10_32 = v11;
    }
    return v2;
}

uint64_t class_1463c1d50::vf146(void *a2)
{
    uint32_t v1;
    struct s_140af0f60_33 *v2;
    void *v3, *v6;
    uint64_t v4;
    struct s_1402648b0_0 *v5;
    uint128_t v7;
    struct s_140af0f60_34 *v8, *v9;
    struct s_140af0f60_35 *v10;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_140af0f60_33 *)sub_144d9f7c0(v1);
    v3 = ((char *)((void *)v2)) + 8144;
    v4 = sub_145126e40(((struct s_140030170_0 *)(v3)));
    if ((uint8_t)v4 != 0) {
        v5 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1))));
        local_40 = 0;
        v6 = (void *)v2->f0x2c60_64;
        if (v6 == NULL) {
            sub_140af11b0(((struct s_140030170_0 *)(v3)), &local_40);
        } else {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 15))(v6)   == 0), 1)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 16))(v6)   != 0) {
                    sub_140af11b0(((struct s_140030170_0 *)(v3)), &local_40);
                    goto L_b5;
                }
            }
            if (__builtin_expect(!!(v2->f0x28d8_64 != 0), 0)) {
                ((uint64_t (*)(FD_ANYARGS))sub_145128080)(v2, ((char *)((void *)v2)) + 5264, v2->f0x2a2c_32, 0,   &v7);
                local_40 = v7;
            }
        }
    L_b5:
        v4 = sub_1402648b0(v5, 0x6e2a4a53);
        if (__builtin_expect(!!((int32_t)v4 > 8191), 0)) {
            if ((uint32_t)v4 == 8192 || (uint32_t)v4 == 0x4000) {
                if (this->f0x68_32 == 0) goto L_b9;
                v8 = (struct s_140af0f60_34 *)this->f0x20_64;
                if (v8 == NULL) goto L_b9;
                v4 = VCALL(v8, 1)(v8, 0x3cb118);
                if ((uint8_t)v4 == 0) goto L_b9;
                local_3c = local_40;
                v4 = sub_140af1280(((struct s_140af1280_0 *)(v8)), &local_3c, a2);
                return v4;
            }
        } else {
            if (__builtin_expect(!!((uint32_t)v4 == 4096), 0)) {
                if (a2 != NULL) {
                    *(uint8_t *)a2 = 0;
                }
                if (this->f0x68_32 == 0) {
                    v4 = sub_145128080(v2, ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x2a2c_32, 0);
                    return v4;
                }
                v9 = (struct s_140af0f60_34 *)this->f0x20_64;
                if (v9 == NULL) {
                    v4 = sub_145128080(v2, ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x2a2c_32, 0);
                    return v4;
                }
                v4 = VCALL(v9, 1)(v9, 0xf9d00e13);
                if ((uint8_t)v4 == 0) {
                    v4 = sub_145128080(v2, ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x2a2c_32, 0);
                    return v4;
                }
                v10 = (struct s_140af0f60_35 *)v2->f0x4428_64;
                if (v10 != NULL && v10->f0x30_32 == 8192) {
                    v4 = ((struct class_1463c6900 *)((struct class_1463c6900 *)v9))->vf166(v10);
                    if ((uint8_t)v4 == 0) {
                        return v4;
                    }
                }
                if (as_f32(local_40) > 1.1920929e-7f && v2->f0x4538_8 == 1 && (v9->f0x420_8 & 2) != 0) {
                    return v4;
                }
                v4 = sub_145128080(v2, ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x2a2c_32, 0);
                return v4;
            }
            if ((uint32_t)v4 <= 8 && ((uint32_t)279 >> ((uint32_t)v4 & 0x1f)) & 1) goto L_b9;
        }
        if (a2 != NULL) {
            *(uint8_t *)a2 = 0;
        }
        return v4;
    }
L_b9:
    if (a2 == NULL) {
        return v4;
    }
    *(uint8_t *)a2 = 0;
    return v4;
}

int8_t sub_140af11b0(struct s_140af11b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    if (a1->f0x2448_64 == 0 || a1->f0x2450_64 == 0 || a1->f0x2458_64 == 0) {
        v1 = 0x3ecccccd;
        v2 = 0;
        *(uint32_u *)a2 = v1;
        return v2;
    }
    if ((uint8_t)sub_14535e590(a1->f0x2478_16) == 0) {
        v1 = 0x3ecccccd;
        v2 = 0;
        *(uint32_u *)a2 = v1;
        return v2;
    }
    v3 = (void *)a1->f0x2480_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v3))) == 0) {
            v1 = 0x3ecccccd;
            v2 = 0;
            *(uint32_u *)a2 = v1;
            return v2;
        }
    }
    v4 = a1->f0x2488_64;
    if (v4 != 0) {
        v4 = sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v4)));
        if ((uint8_t)v4 == 0) {
            v1 = 0x3ecccccd;
            v2 = 0;
            *(uint32_u *)a2 = v1;
            return v2;
        }
    }
    if (__builtin_expect(!!(a1->f0x251c_32 != 0), 0)) {
        v4 = ((uint64_t)(sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 9496)))));
        if ((uint8_t)v4 == 0) {
            v1 = 0x3ecccccd;
            v2 = 0;
            *(uint32_u *)a2 = v1;
            return v2;
        }
    }
    if (a1->f0x24dc_32 != 0) {
        v4 = ((uint64_t)(sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 9432)))));
        if ((uint8_t)v4 == 0) {
            v1 = 0x3ecccccd;
            v2 = 0;
            *(uint32_u *)a2 = v1;
            return v2;
        }
    }
    v1 = a1->f0x256c_32;
    v2 = 1;
    *(uint32_u *)a2 = v1;
    return v2;
}

uint64_t sub_140af1280(struct s_140af1280_0 *a1, void *a2, void *a3)
{
    struct s_140af1280_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v9, v10, v11;
    float v5, v6, v7, v12, v13;
    void *v8;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140af1280_32 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (*(uint8_t *)(v2 + 5116) != 1) {
        if (a3 != NULL) {
            *(uint8_t *)a3 = 0;
        }
    } else {
        v3 = *(uint128_t *)(v2 + 4944);
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(-0.5f, v6 * v6 * v5, 0.5f), v6, v6) * v5));
        *(float_u *)a2 = v7;
        if (a3 != NULL) {
            *(uint8_t *)a3 = 1;
        }
        v2 = sub_140c15140(((struct s_14046f480_0 *)(a1->f0x290_64)), a1->f0x894_32, *(uint8_t *)(v2 + 7444));
        if (v7 > 0.01f && (uint8_t)v2 != 0) {
            v8 = ((char *)((void *)a1)) + 2096;
            v2 = ((uint64_t)(sub_140066dc0(((struct s_140066dc0_0 *)(v8)))));
            v9 = *(uint128_t *)v8;
            local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_78, &local_68);
            v10 = v_fsub32x4(v9, local_68);
            v11 = v_fmul32x4(v10, v10);
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            *(uint32_u *)a2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
        }
    }
    return v2;
}

uint64_t class_1463c6900::vf166(struct s_140679050_1 *a2)
{
    uint64_t v1, v2, v3, v5, v11, v14, v35;
    struct s_140af13e0_33 *v4;
    uint8_t v6, v7, v12, v37;
    int32_t v8, v10, v20, v22, v25, v30;
    uint32_t v9;
    struct s_140066b50_0 *v13;
    struct s_140af13e0_37 *v15;
    float v16, v27, v28, v31, v39;
    uint128_t v17, v18, v19, v23, v26, v29, v32, v34, v36;
    struct s_140af13e0_34 *v21;
    struct s_140af13e0_35 *v24;
    void *v33;
    struct s_140af13e0_36 *v38;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_140679520(((struct class_1463c2af0 *)(this)), a2) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = sub_140679260(((struct class_1463c2af0 *)(this)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v1 = (v2 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = this->f0x10_64 + 156;
    v4 = (struct s_140af13e0_33 *)sub_144d9f7c0(*(uint32_u *)v3);
    v5 = sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v4->f0xf45_8, v4->f0x1d14_8);
    if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v6 = this->f0x422_8;
    if ((v6 & 8) != 0) {
        v2 = this->vt->vf175(this);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            v1 = (v2 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v7 = this->f0x422_8;
    } else {
        v7 = v6;
    }
    if ((v7 & 1) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v8 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (v8 == 2 || this->f0x48a_8 != 0) {
        v2 = v8;
        v1 = (v2 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = sub_140679250(((struct s_1400016d0_33 *)(this->f0x10_64)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v1 = (v2 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v9 = a2->f0x30_32;
    if (v9 < 4096) {
        if (v9 > 127) {
            if (v9 != 128) {
                if (__builtin_expect(!!(v9 == 512), 1)) {
                    v2 = sub_140af1980(this);
                    if ((uint8_t)v2 != 0 || this->f0x83a_8 != 0) {
                        v1 = (v2 & 0xffffffffffffff00) | 1;
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                    if ((this->f0x420_8 & 0x10) == 0) goto L_b29;
                    v1 = (v2 & 0xffffffffffffff00) | 1;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                if (v9 != 256) {
                    v2 = (uint32_t)v9;
                    goto L_b30;
                }
            }
            if ((this->f0x420_8 & 8) == 0) {
                v2 = (uint32_t)v9;
                goto L_b30;
            }
            v2 = (uint32_t)v9;
            v1 = (v2 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v10 = v9 - 1;
        if (__builtin_expect(!!(v10 > 63), 1)) {
            v2 = v10;
            goto L_b30;
        }
        v11 = (uint64_t)v10 & 0x3f;
        if (__builtin_expect(!!(!(lshr64(0x8000000080008000, v11) & 1)), 0)) {
            if (!(lshr64(11, v11) & 1) || this->f0x839_8 == 0) {
                v2 = v10;
                goto L_b30;
            }
            v2 = v10;
            v1 = (v2 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v2 = sub_140af1980(this);
        if ((uint8_t)v2 != 0) {
            v1 = (v2 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v12 = this->f0x420_8;
        if (__builtin_expect(!!((v12 & 8) != 0), 1)) {
            v2 = sub_144def740(v4->f0x62c8_32, 128);
            if ((v12 & 4) != 0 || (uint8_t)v2 != 0) {
                v1 = (v2 & 0xffffffffffffff00) | 1;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        } else if ((v12 & 4) != 0) {
            v1 = (v2 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    L_b29:
        v2 = sub_140679420(((struct class_1463c2af0 *)(this)));
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            v1 = (v2 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    } else {
        if (v9 != 8192) {
            if (__builtin_expect(!!(v9 != 16384), 1)) {
                if (v9 != 4096) {
                    v2 = (uint32_t)v9;
                    goto L_b30;
                }
                v13 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)v3))));
                if (this->f0x838_8 == 0) {
                    v2 = sub_140066b50(v13, 0x493a686d);
                    if ((uint8_t)v2 == 0) goto L_b30;
                }
                v14 = sub_1402648b0(v13, 0x8d0239c3);
                if ((uint32_t)sub_141178210(a2->f0x78_32, a2->f0x7c_32, (uint32_t)v14) != 1) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v15 = (struct s_140af13e0_37 *)this->f0x290_64;
                v16 = v15->f0x1d4_f32;
                if (__builtin_expect(!!(v16 >= 0.0f), 0)) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 11))(v15, __noarg, (uint32_t)v14)   != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 11))(a2)   == 0 && v4->f0x40_8 == 1) {
                            if (!(as_f32((uint32_t)sub_143c8dc80(v4->f0x18_32, v4->f0x50_32)) > v16)) {
                                v1 = 0;
                                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                            }
                        }
                    }
                }
                v2 = sub_140066b50(v13, 0x14005a3e0);
                if (__builtin_expect(!!((uint8_t)v2 != 0 && (this->f0x420_8 & 1) == 0), 0)) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                if (this->f0x83c_8 != 0) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                if (this->f0x890_8 != 0) {
                    v1 = (v2 & 0xffffffffffffff00) | 1;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                sub_1404b52b0(v13, 0xf3a593, ((char *)((void *)this)) + 1936, 2);
                v2 = sub_1404b52b0(v13, 0xa0074119, ((char *)((void *)this)) + 1952, 2);
                v1 = (v2 & 0xffffffffffffff00) | 1;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v2 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)v3)))))), 0x8d0239c3);
            if ((uint32_t)v2 != 1) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v17 = *(uint128_t *)(((char *)((void *)v4)) + 4800);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (__builtin_expect(!!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))), 0)) {
                v1 = (v2 & 0xffffffffffffff00) | 1;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
        if (this->f0x837_8 == 1) {
            if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v4)) + 5296))) != 0) {
                v20 = v4->f0x170_32 & 0x800;
                if (v20 == 0) {
                    v2 = v20;
                    v1 = (v2 & 0xffffffffffffff00) | 1;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
        }
        v21 = (struct s_140af13e0_34 *)sub_144ecfea0(v4);
        local_68 = *(uint128_t *)v21;
        v22 = v21->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v22, 1,   &v23);
        v24 = (struct s_140af13e0_35 *)sub_145033e90(v4);
        local_78 = *(uint128_t *)v24;
        v25 = v24->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v25, 1,   &v26);
        v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)v23);
        v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v29 = fmodf(v28 + v27, 6.2831855f);
        v2 = sub_145126db0(((struct s_140030d60_0 *)(((char *)((void *)v4)) + 5296)));
        if ((uint8_t)v2 != 0) {
            v30 = v4->f0x170_32 & 0x800;
            if (v30 != 0) {
                v2 = v30;
            } else {
                v31 = as_f32((uint32_t)v29) - v28;
                v32 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v31), 0, 32));
                if (1e-12f > f32_max_x86(as_f32((uint32_t)(v32 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v32))) {
                    v2 = v30;
                    goto L_b17;
                }
                v2 = v30;
            }
        }
        if (this->f0x836_8 == 0 && (this->f0x420_8 & 2) == 0) goto L_b30;
    L_b17:
        if ((this->f0x422_8 & 4) == 0) {
            v1 = (v2 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v33 = ((char *)((void *)v4)) + 8144;
        local_80 = 0;
        v2 = sub_140af11b0(((struct s_140030170_0 *)(v33)), &local_80);
        if ((uint8_t)v2 != 0) {
            local_7c = 0;
            sub_1451281d0(((struct s_140030170_0 *)(v33)), &local_7c);
            v34 = local_80;
            v35 = v4->f0x28d8_64;
            v36 = (uint128_t)as_u32(as_f32(local_7c) * 0.75f);
            v37 = (uint8_t)sub_145451dd0(((struct s_140341340_1 *)(((char *)((void *)v4)) + 5264)), ((struct s_1400016d0_33 *)(v4->f0x8_64 & 0xfffffffffffffff0))) + 1;
            v38 = (struct s_140af13e0_36 *)sub_145243f40(((void *)(v35)), v37);
            v39 = v4->f0x1490_f32;
            v1 = (uint32_t)(v_fcmp_ole32x4(v36, v34) | v_fcmp_ole32x4(v34, (uint128_t)as_u32(v39 * v39 / v38->f0x34_f32 + 0.2f)));
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
L_b30:
    if (this->f0x834_8 == 0) {
        if (this->f0x83b_8 != 0) {
            v1 = (v2 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v1 = (v2 & 0xffffffffffffff00) | this->f0x835_8;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = (v2 & 0xffffffffffffff00) | 1;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_140af1980(struct class_1463c6900 *a1)
{
    struct s_140af1980_32 *v1;
    uint64_t v2;
    struct s_140af1980_33 *v3;
    float v4, v5;
    bool v6;
    uint8_t v7;
    uint32_t v8;
    struct s_140af1980_35 *v9;
    uint128_t v10, v11;

    v1 = (struct s_140af1980_32 *)a1->f0x290_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_140af1980_33 *)v1->f0x1c8_64;
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = v3->f0xc_f32;
    v5 = v3->f0x8_f32;
    v6 = !(v5 >= 0.0f);
    v7 = v6;
    if ((!(v4 >= 0.0f) & v6) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = v_fcmp_ole32x4(0, (uint128_t)as_u32(v4)) & v_fcmp_uge32x4((uint128_t)as_u32(v4), (uint128_t)a1->f0xd4_32);
    if (__builtin_expect(!!(((uint8_t)v8 & 1) == 0 && !v6), 1)) {
        v9 = (struct s_140af1980_35 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v9->f0x13fc_8 != 1) {
            v7 = 0;
        } else {
            v10 = (uint128_t)v9->f0x1378_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v11 = (uint128_t)a1->f0x358_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v7 = (as_f32((uint32_t)v11) * 57.295776f > v5) & ((uint8_t)(v_fcmp_olt32x4(0x34000000, v11) & v_fcmp_olt32x4(insert128(v10, as_u32(as_f32((uint32_t)v10) / as_f32((uint32_t)v11)), 0, 32), 0x3e4ccccd)) | (0.087266 > (double)as_f32((uint32_t)v10)));
        }
    }
    v2 = ((uint64_t)v8 & 0xffffffffffffff00) | (((uint8_t)v8 ^ 1) & v7);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t class_1463c6900::vf175()
{
    struct s_140af1aa0_33 *v1;
    struct s_140af1aa0_34 *v2;

    v1 = (struct s_140af1aa0_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140af1aa0_34 *)v1->f0x1640_64;
        if (v2 != NULL && v2->f0x52_8 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_140af1ae0(struct class_1466d9ae0 *a1, struct s_140af1ae0_1 *a2)
{
    struct s_140af1ae0_32 *v1;
    struct s_140af1ae0_33 *v2;
    uint64_t v3, v4, v5, v9;
    uint8_t v6;
    struct s_140af1ae0_35 *v7;
    uint128_t v8;
    struct s_1452e2b10_0 *v10;
    uint8_t local_368[16];
    uint8_t local_358[800];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140af1ae0_32 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (struct s_140af1ae0_33 *)sub_140a69640(v1);
    if (v2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    a1->f0x1e4_32 = (uint32_t)sub_140af1d70(a1);
    v3 = v2->f0x28b0_64;
    *(uint64_u *)local_368 = v3;
    v4 = v2->f0x28b8_64;
    *(uint64_u *)&local_368[8] = v4;
    if (__builtin_expect(!!((uint32_t)(v4 >> 32) == 5), 0)) {
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)v3 ^ 0x80000000), as_f32((uint32_t)v3))) {
            *(uint128_u *)local_368 = *(uint128_t *)&g_14a954e40;
        }
    } else if ((uint32_t)(v4 >> 32) == 0) {
        *(uint128_u *)local_368 = *(uint128_t *)&g_14a954e40;
    }
    sub_140a6a910(v2);
    sub_1414cbb70(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct s_14047f840_33 *)(v1->f0x13b0_64)), ((struct s_1409027d0_1 *)(local_368)), 0, 1, 0);
    v5 = ((uint64_t)(sub_140aefa50(a1)));
    if (v5 != 0) {
        v6 = (uint8_t)sub_140af06e0(a1, a2);
        sub_140af0a90(v2, ((struct s_140003340_34 *)(v5 + 64)), a1->f0x1e4_32, a1->f0x1e8_32, v6);
    }
    v7 = (struct s_140af1ae0_35 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v7 == NULL) {
        v8 = 0x40400000;
    } else {
        ((struct s_140c97140_16 * (*)(FD_ANYARGS))sub_140c97140)(*(uint32_u *)(v7->f0x14b0_64 + 156),   &v8);
        if (!(as_f32((uint32_t)v8) > 0.101f)) goto L_b8;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_368)), a2, local_358, 0, 0)) > as_f32((uint32_t)v8)), 0)) {
        sub_1409c7a60(((struct s_140341340_1 *)(local_368)), v8);
        sub_140904a20(v2, ((struct s_1409027d0_1 *)(local_368)), 1);
    }
L_b8:
    if ((*(uint8_t *)(v1->f0x13b0_64 + 8240) & 2) != 0) {
        sub_140904a20(v2, ((struct s_1409027d0_1 *)(local_368)), 1);
        v9 = v2->f0x28e0_64 | 0x2000;
    } else {
        v9 = v2->f0x28e0_64;
    }
    v2->f0x2762_8 = 1;
    v2->f0x28e0_64 = (v9 & 0xffefffffffffffee) | 0x10000000000010;
    ((struct class_1466dfa90 *)((struct class_1466dfa90 *)local_358))->ctor_2(((struct s_140007b80_0 *)(local_368)));
    sub_1411e4a00(((struct class_1465f5630 *)(a1)), ((struct s_14014da20_46 *)(local_358)));
    *(ptr_u *)local_358 = (void *)&g_1466dfa90;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_358[792]));
    if (v10 != NULL) {
        sub_1452e2b10(v10, *(uint16_u *)&local_358[784]);
    }
    sub_144ecf9b0();
    return;
}

uint128_t sub_140af1d70(struct class_1466d9ae0 *a1)
{
    struct s_140af1d70_32 *v1;
    struct s_140af1d70_33 *v2;
    struct s_140af1d70_34 *v3;
    float v4;
    uint32_t v5;
    void *v6, *v10;
    uint128_t v7, v9, v11, v12;
    uint64_t v8;
    uint8_t local_40[4];
    uint8_t local_3c[4];

    v1 = (struct s_140af1d70_32 *)a1->f0x10_64;
    v2 = (struct s_140af1d70_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = (struct s_140af1d70_34 *)sub_140aefa50(a1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0.35f;
    } else {
        v4 = *(float_u *)(g_1461846d0 + ((uint64_t)(v3->f0x3c_32 == 1) << 2));
        if (v3->f0x38_8 == 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ead9e0)(*(uint32_u *)(v1->f0x20_64 + 612), 208)   != 0) {
                v4 = 0.1f;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)v2)) + 8144))) == 0), 0)) {
        v5 = v1->f0x9c_32;
        v6 = *(ptr_u *)(sub_144dd79f0(v5) + 4584);
        if (v6 != NULL) {
            v7 = *(uint128_t *)(((char *)(v6)) + 0x27e0);
            if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v7;
            }
        }
        v8 = ((uint64_t)(sub_144d9f7c0(v5)));
        if (__builtin_expect(!!(v8 == 0), 1)) {
            v7 = 0;
        } else {
            v9 = sub_144e2d5a0(((struct s_140341340_1 *)(v8 + 5264)), v1, local_3c, 2, 0);
            v7 = insert128(v9, as_u32(as_f32((uint32_t)v9) * v4), 0, 32);
        }
    } else {
        v10 = ((char *)((void *)v2)) + 5264;
        v11 = sub_144e2d5a0(((struct s_140341340_1 *)(v10)), v1, local_40, 2, 0);
        ((uint128_t (*)(FD_ANYARGS))sub_140af1ee0)(v2, v10, v2->f0x2a2c_32,   &v12);
        v7 = insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v11) * v4)), 0, 32);
    }
    return v7;
}

uint128_t sub_140af1ee0(struct s_140af1ee0_0 *a1, struct s_140af1ee0_1 *a2, uint128_t a3)
{
    uint64_t v1, v7;
    void *v2;
    uint128_t v3, v8;
    int32_t v4, v5;
    float v6, v9, v10, v11, v12, v13, v14;

    v1 = a1->f0x28d8_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = sub_1451289a0(a2, ((struct s_1400016d0_33 *)(v2)), 2);
    v4 = a2->f0xc_32;
    if (__builtin_expect(!!(a1->f0x148c_8 != 0 || a1->f0x1476_8 == 1), 0)) {
        sub_14002fc40(a1);
    }
    v5 = v4 - 1;
    if (v5 > 4) {
        v6 = 0.0f;
    } else {
        switch ((uint64_t)v5) {
        case 0: case 4:
            if (a1->f0x1474_8 != 0) {
                v6 = a1->f0x1424_f32;
            } else {
                v6 = 0.0f;
            }
            break;
        case 1:
            v6 = *(float_u *)(((char *)((void *)a1)) + (((uint32_t)a1->f0x1474_8 ^ 1) << 4) + 5160);
            break;
        case 2:
            v6 = *(float_u *)(((char *)((void *)a1)) + (((uint32_t)a1->f0x1474_8 ^ 1) << 4) + 5164);
            break;
        case 3:
            v6 = *(float_u *)(((char *)((void *)a1)) + (((uint32_t)a1->f0x1474_8 ^ 1) << 4) + 5168);
            break;
        default:
            __unreachable();
        }
    }
    if (as_f32((uint32_t)v3) > v6) {
        return sub_145128080(a1, a2, a3, 0);
    }
    v7 = ((uint64_t)(sub_1402652c0(v1, *(uint32_u *)(((char *)(v2)) + 156), v4 < 5 ? v4 + 1 : 5, 0)));
    v8 = sub_145243f60(a1, v4, a3);
    v9 = as_f32((uint32_t)v3) - v6;
    if (__builtin_expect(!!(v9 == 0.0f), 0)) {
        return 0;
    }
    v10 = as_f32((uint32_t)v8) - v6;
    if (__builtin_expect(!!(v10 == 0.0f), 0)) {
        return 0;
    }
    v11 = v9 / v10;
    if (__builtin_expect(!!(0.0f > v11), 1)) {
        return 0;
    }
    v12 = f32_min_x86(1.0f, v11);
    if (!(v12 > 0.0f)) {
        return 0;
    }
    v13 = *(float_u *)v7;
    v14 = v13 * v12;
    if (!(v13 > 0.0f)) {
        return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < v13), (uint128_t)as_u32(v13), (uint128_t)as_u32(f32_min_x86(0.0f, v14)));
    }
    return (uint128_t)as_u32(f32_min_x86(v13, v14));
}
