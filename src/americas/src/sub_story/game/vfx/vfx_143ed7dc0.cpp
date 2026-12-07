#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143ed7dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a79c0.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_14089b710.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee6e70.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee6ee0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/scene/scene_14132b790.h"
#include "americas/src/sub_story/game/scene/scene_14132b830.h"
#include "americas/src/sub_story/game/vfx/vfx_1414e8b70.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/task/ai_14173add0.h"
#include "americas/src/sub_story/game/script/script_1418517d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14197e160.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142448f90.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/animation/animation_1431b86f0.h"
#include "americas/src/sub_story/game/script/script_143ed4f80.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_144090b10.h"
#include "americas/src/sub_story/game/audio/audio_1440abc70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec240.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_14504d8e0.h"
#include "americas/src/sub_story/game/audio/audio_14504dbc0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_145175fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_145177060.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_143ed7dc0(void *a1)
{
    uint64_t v1;

    if (*(uint8_t *)(VCALL(a1, 0)(a1)   + 56) != 1) {
        if (*(uint8_t *)(VCALL(a1, 0)(a1)   + 56) != 2) {
            if (*(uint8_t *)(VCALL(a1, 0)(a1)   + 56) != 3) {
                return 0;
            }
            v1 = *(uint64_u *)(VCALL(a1, 0)(a1)   + 48);
            return *(uint32_u *)v1;
        }
    }
    v1 = VCALL(a1, 0)(a1)   + 64;
    return *(uint32_u *)v1;
}

int8_t sub_143ed7e20(void *a1, uint32_t a2, void *a3)
{
    struct s_143ed7e20_32 *v1;

    v1 = (struct s_143ed7e20_32 *)sub_144d9e2e0(((struct s_1400525e0_35 *)(VCALL(a1, 0)(a1))), a2);
    if (v1 != NULL) {
        *(uint32_u *)a3 = v1->f0x4_8;
    }
    return v1 != NULL;
}

int8_t sub_143ed7e60(void *a1, uint32_t a2)
{
    bool v1;

    v1 = sub_144d9e2e0(((struct s_1400525e0_35 *)(VCALL(a1, 0)(a1))), a2) != 0;
    return v1;
}

int32_t sub_143ed7e90(void *a1)
{
    struct s_143ed7e90_32 *v1;

    v1 = (struct s_143ed7e90_32 *)VCALL(a1, 0)(a1);
    return (v1->f0x24_32 & 0x7fffffff) + (v1->f0x14_32 & 0x7fffffff);
}

int8_t sub_143ed7eb0(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_144debac0(&local_20, ((void *)(sub_144d9e2e0(v1, (uint32_t)v2))));
    return sub_144debee0(((struct s_140014c20_0 *)(local_20)), a3);
}

int8_t sub_143ed7f00(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_144debac0(&local_20, ((void *)(sub_144d9e2e0(v1, (uint32_t)v2))));
    return sub_144debad0(((struct s_140014c20_0 *)(local_20)), a3);
}

int8_t sub_143ed7f50(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_144debac0(&local_20, ((void *)(sub_144d9e2e0(v1, (uint32_t)v2))));
    return sub_1453d3ca0(((struct s_140003a10_33 *)(local_20)), a3);
}

int32_t sub_143ed7fa0(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    int64_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v16;
    uint32_t v7, v17;
    uint32_t v13;
    struct s_143ed7fa0_32 *v14, *v15;
    void *v18;
    uint64_t local_38;
    uint64_t local_30;

    local_38 = 1;
    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_30, sub_144d9e2e0(v1, (uint32_t)v2));
    v3 = sub_142448f90(((struct s_14001a900_38 *)(local_30)), &local_38);
    if ((uint8_t)v3 != 0) {
        v4 = local_38;
        v5 = v4 + (uint64_t)&local_38;
        if (__builtin_expect(!!(((v4 != 1) & (v5 != 0)) != 0), 1)) {
            v6 = strlen(((void *)(v5)));
            v7 = (uint32_t)v6 & 0xffff;
            *(uint64_u *)a3 = ((uint64_u)(sub_1406b19e0(0, v7, 0)));
            if (v7 != 0) {
                v8 = 0;
                do {
                    v9 = local_38;
                    sub_1453c7f30(((struct s_1406b19e0_16 *)(*(uint64_u *)a3)), (uint32_t)v8, ((void *)((v9 != 1 ? v9 + (uint64_t)&local_38 : 0) + v8)));
                    v8 = v8 + 1;
                } while ((uint16_t)v6 != v8);
            }
        } else {
            *(uint64_u *)a3 = ((uint64_u)(sub_1406b19e0(0, 0, 0)));
        }
    }
    v10 = local_38;
    v11 = (uint64_t)&local_38 + v10;
    if (((v11 == 0) | (v10 == 1)) != 0) {
        return v3;
    }
    v12 = *(uint64_u *)&g_149e4ff18;
    if (((v12 <= v11) & (v12 != 0) & (v12 + 0x1000000 > v11)) == 0) {
        sub_144d9c130(v11);
    } else {
        v13 = *(uint32_u *)&g_149e4ff10;
        if (v13 == 0) {
            return v3;
        }
        v14 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
        v15 = v14;
        v16 = ((uint64_t)(uint32_t)v13 << 3) + ((uint64_t)(uint32_t)v13 << 4);
        do {
            if (v15->f0x0_64 == v11) {
                v15->f0x10_8 = 0;
                break;
            }
            v15 = ((struct s_14000d780_32 *)(((char *)((void *)v15)) + 24));
            v16 = v16 - 24;
        } while (v16 != 0);
        if (v13 >= 1) {
            v17 = v13 - 1;
            v18 = ((char *)((void *)v14)) + (uint64_t)v17 * 24;
            if (__builtin_expect(!!(*(uint64_u *)v18 == v11), 0)) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v18)) + 8);
                *(uint32_u *)&g_149e4ff10 = v17;
            }
        }
    }
    return v3;
}

int32_t sub_143ed8140(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    int64_t v2, v3, v4, v7, v10, v11, v12, v16;
    uint16_t v5;
    uint32_t v6, v9, v17;
    struct s_140aeb590_16 *v8;
    uint32_t v13;
    struct s_143ed8140_32 *v14, *v15;
    void *v18;
    uint8_t local_49;
    uint64_t local_48;
    uint64_t local_40;

    local_48 = 1;
    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_40, sub_144d9e2e0(v1, (uint32_t)v2));
    v3 = sub_140ee6e70(((struct s_140088f00_0 *)(local_40)), &local_48);
    if ((uint8_t)v3 != 0) {
        v4 = local_48;
        if (__builtin_expect(!!(v4 != 1), 1)) {
            v5 = *(uint16_u *)(((char *)((void *)&local_48)) + v4);
        } else {
            v5 = 0;
        }
        *(uint64_u *)a3 = ((uint64_u)(sub_140aeb590(v5, v5, ((struct s_1408f6da0_32 *)(&g_14abc45b8)))));
        if (v5 != 0) {
            v6 = 0;
            do {
                v7 = local_48;
                v8 = ((struct s_1406b19e0_16 *)(*(ptr_u *)a3));
                local_49 = ((uint32_t)*(uint8_t *)((v7 != 1 ? v7 + (uint64_t)&local_48 : 0) + ((v6 >> 3) & 0x1fff) + 2) >> (v6 & 7)) & 1;
                sub_1453c7f30(v8, v6, &local_49);
                v9 = v6 + 1;
                v6 = v9;
            } while (v5 != v6);
        }
    }
    v10 = local_48;
    v11 = (uint64_t)&local_48 + v10;
    if (((v11 == 0) | (v10 == 1)) != 0) {
        return v3;
    }
    v12 = *(uint64_u *)&g_149e4ff18;
    if (((v12 <= v11) & (v12 != 0) & (v12 + 0x1000000 > v11)) == 0) {
        sub_144d9c130(v11);
    } else {
        v13 = *(uint32_u *)&g_149e4ff10;
        if (v13 == 0) {
            return v3;
        }
        v14 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
        v15 = v14;
        v16 = ((uint64_t)(uint32_t)v13 << 3) + ((uint64_t)(uint32_t)v13 << 4);
        do {
            if (v15->f0x0_64 == v11) {
                v15->f0x10_8 = 0;
                break;
            }
            v15 = ((struct s_14000d780_32 *)(((char *)((void *)v15)) + 24));
            v16 = v16 - 24;
        } while (v16 != 0);
        if (v13 >= 1) {
            v17 = v13 - 1;
            v18 = ((char *)((void *)v14)) + (uint64_t)v17 * 24;
            if (__builtin_expect(!!(*(uint64_u *)v18 == v11), 0)) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v18)) + 8);
                *(uint32_u *)&g_149e4ff10 = v17;
            }
        }
    }
    return v3;
}

int8_t sub_143ed82e0(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_144debac0(&local_20, ((void *)(sub_144d9e2e0(v1, (uint32_t)v2))));
    return sub_145075d60(((struct s_140088f00_0 *)(local_20)), a3);
}

int8_t sub_143ed8330(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_20, sub_144d9e2e0(v1, (uint32_t)v2));
    return sub_14089b710(((struct s_140088f00_0 *)(local_20)), a3);
}

int8_t sub_143ed8380(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_144debac0(&local_20, ((void *)(sub_144d9e2e0(v1, (uint32_t)v2))));
    return sub_145075dc0(((struct s_140088f00_0 *)(local_20)), a3);
}

int8_t sub_143ed83d0(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_20, sub_144d9e2e0(v1, (uint32_t)v2));
    return sub_143ed8420(((struct s_140014c60_34 *)(local_20)), a3);
}

int8_t sub_143ed8420(struct s_143ed8420_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    v256_t v4;

    v1 = sub_143ed8470(((struct s_140088f00_0 *)(a1)));
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x18_64;
        v3 = v2 != 1 ? v2 + (uint64_t)a1 + 24 : 0;
        v4 = *(v256_u *)v3;
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(v3 + 32);
        *(v256_u *)a2 = v4;
    }
    return v1;
}

int8_t sub_143ed8470(struct s_143ed8470_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 9;
    }
    return v2;
}

int8_t sub_143ed84a0(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_20, sub_144d9e2e0(v1, (uint32_t)v2));
    return sub_143ed84f0(((struct s_140014c60_34 *)(local_20)), a3);
}

int8_t sub_143ed84f0(struct s_143ed84f0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = sub_143ed8530(((struct s_140088f00_0 *)(a1)));
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x18_64;
        *(v256_u *)a2 = *(v256_u *)(v2 != 1 ? v2 + (uint64_t)a1 + 24 : 0);
    }
    return v1;
}

int8_t sub_143ed8530(struct s_143ed8530_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 10;
    }
    return v2;
}

int8_t sub_143ed8560(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v4;
    struct s_140092760_0 *v3;
    uint32_t local_24;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_20, sub_144d9e2e0(v1, (uint32_t)v2));
    v3 = (struct s_140092760_0 *)local_20;
    local_24 = 0;
    v4 = sub_140092760(v3, &local_24);
    if ((uint8_t)v4 != 0) {
        *(uint32_u *)a3 = local_24;
    }
    return v4;
}

uint64_t sub_143ed85c0(void *a1, void *a2)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_144debac0(&local_28, ((void *)(sub_144d9e2e0(v1, (uint32_t)v2))));
    v3 = ((uint64_t)(sub_144f99560(((struct s_140014c60_34 *)(local_28)))));
    if (v3 == 0) {
        v4 = NULL;
    } else {
        sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_1498fa370)));
        v4 = (void *)local_20;
        if (v4 == NULL) {
            ((struct class_14655e138 *)((struct class_14655e138 *)8))->ctor_2(((void *)(v3)));
            v4 = NULL;
        } else {
            v5 = sub_145171ec0(((uint64_t)(v4)));
            ((struct class_14655e138 *)((struct class_14655e138 *)((uint64_t)v4 + 8)))->ctor_2(((void *)(v3)));
            sub_145171ef0((uint32_t)v5);
        }
    }
    return (uint64_t)v4;
}

int8_t sub_143ed8660(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v4;
    struct s_143ed8700_0 *v3;
    uint128_t local_38;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_20, sub_144d9e2e0(v1, (uint32_t)v2));
    v3 = (struct s_143ed8700_0 *)local_20;
    local_38 = 0;
    v4 = sub_143ed86d0(v3, &local_38);
    if ((uint8_t)v4 != 0) {
        *(uint128_u *)a3 = local_38;
    }
    return v4;
}

int8_t sub_143ed86d0(struct s_143ed8700_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_143ed8700(a1);
    if ((uint8_t)v1 != 0) {
        *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)a1)) + 16);
    }
    return v1;
}

int8_t sub_143ed8700(struct s_143ed8700_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 14;
    }
    return v2;
}

int8_t sub_143ed8730(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v5;
    struct s_143ed8730_32 *v3;
    struct s_140aeb590_16 *v4;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_20, sub_144d9e2e0(v1, (uint32_t)v2));
    v3 = (struct s_143ed8730_32 *)sub_143ed87d0(((struct s_140088f00_0 *)(local_20)));
    if (v3 != NULL) {
        v4 = (struct s_140aeb590_16 *)sub_140aeb590(v3->f0x4_32 & 0x7fffffff, 0, ((struct s_1408f6da0_32 *)(&g_14abc40f0)));
        *(ptr_u *)a3 = v4;
        v5 = v3->f0x8_64;
        sub_14132b830(v4, ((void *)(v5 != 1 ? v5 + (uint64_t)v3 + 8 : 0)), v3->f0x4_32 & 0x7fffffff);
    }
    return v3 != NULL;
}

void *sub_143ed87d0(struct s_143ed8800_0 *a1)
{
    return (void *)((uint8_t)sub_143ed8800(a1) != 0 ? (uint64_t)a1 + 16 : 0);
}

int8_t sub_143ed8800(struct s_143ed8800_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 15;
    }
    return v2;
}

int8_t sub_143ed8830(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_20, sub_144d9e2e0(v1, (uint32_t)v2));
    return sub_143ed8880(((struct s_140001830_35 *)(local_20)), a3);
}

int8_t sub_143ed8880(struct s_143ed8880_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_143ed88b0(((struct s_140088f00_0 *)(a1)));
    if ((uint8_t)v1 != 0) {
        *(uint64_u *)a2 = a1->f0x10_64;
    }
    return v1;
}

int8_t sub_143ed88b0(struct s_143ed88b0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 16;
    }
    return v2;
}

int8_t sub_143ed88e0(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_20, sub_144d9e2e0(v1, (uint32_t)v2));
    return sub_143ed8930(((struct s_140001830_35 *)(local_20)), a3);
}

int8_t sub_143ed8930(struct s_143ed8930_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_143ed8960(((struct s_140088f00_0 *)(a1)));
    if ((uint8_t)v1 != 0) {
        *(uint64_u *)a2 = a1->f0x10_64;
    }
    return v1;
}

int8_t sub_143ed8960(struct s_143ed8960_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 17;
    }
    return v2;
}

int8_t sub_143ed8990(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_20, sub_144d9e2e0(v1, (uint32_t)v2));
    return sub_14173add0(((struct s_140001830_35 *)(local_20)), a3);
}

int8_t sub_143ed89e0(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v4;
    struct s_143ed8a40_0 *v3;
    uint32_t local_24;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_20, sub_144d9e2e0(v1, (uint32_t)v2));
    v3 = (struct s_143ed8a40_0 *)local_20;
    local_24 = 0;
    v4 = sub_143ed8a40(v3, &local_24);
    if ((uint8_t)v4 != 0) {
        *(uint32_u *)a3 = local_24;
    }
    return v4;
}

int8_t sub_143ed8a40(struct s_143ed8a40_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1431b86f0(((struct s_140088f00_0 *)(a1)));
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a2 = a1->f0x8_32;
    }
    return v1;
}

int8_t sub_143ed8a70(void *a1, void *a2, void *a3)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v4;
    struct s_143ed8ae0_0 *v3;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_20, sub_144d9e2e0(v1, (uint32_t)v2));
    v3 = (struct s_143ed8ae0_0 *)local_20;
    local_28 = 0;
    v4 = sub_143ed8ae0(v3, &local_28);
    if ((uint8_t)v4 != 0) {
        *(uint64_u *)a3 = local_28;
    }
    return v4;
}

int8_t sub_143ed8ae0(struct s_143ed8ae0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_143ed8b10(((struct s_140088f00_0 *)(a1)));
    if ((uint8_t)v1 != 0) {
        *(uint64_u *)a2 = a1->f0x10_64;
    }
    return v1;
}

int8_t sub_143ed8b10(struct s_143ed8b10_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 20;
    }
    return v2;
}

int32_t sub_143ed8b40(void *a1, void *a2)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    struct s_143ed8b40_32 *v3;
    uint32_t v4;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    v3 = (struct s_143ed8b40_32 *)sub_144d9e2e0(v1, (uint32_t)v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x4_8 == 22;
    }
    return v4;
}

int8_t sub_143ed8b80(void *a1, void *a2, uint128_t a3, uint64_t a4)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_30;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_144debac0(&local_30, ((void *)(sub_144d9e2e0(v1, (uint32_t)v2))));
    return sub_144dec240(((struct s_140014c60_34 *)(local_30)), ((void *)(a4)), a3);
}

int8_t sub_143ed8be0(void *a1, void *a2, uint128_t a3, uint64_t a4)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_30;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_30, sub_144d9e2e0(v1, (uint32_t)v2));
    return sub_143ed8c40(((struct s_140014c60_34 *)(local_30)), ((void *)(a4)), a3);
}

int8_t sub_143ed8c40(struct s_143ed8c40_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v4;
    uint8_t v2, v5;
    void *v3;

    if ((uint8_t)sub_140299090(a1) != 0) {
        v1 = a1->f0x18_64;
        v2 = v1 == 1;
        v3 = ((char *)((void *)a1)) + 24 + v1;
        if (__builtin_expect(!!(((v3 == NULL) | v2) == 0), 1)) {
            v4 = sub_1440ad9d0(((struct class_1465a2830 *)(v3)), a2, a3);
            v5 = 1;
            a1 = (struct s_143ed8c40_0 *)(uint64_t)(uint32_t)v4;
            return v5 & (uint8_t)(uint64_t)a1;
        }
        a1 = (struct s_143ed8c40_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | v2);
    }
    return 0 & (uint8_t)(uint64_t)a1;
}

int8_t sub_143ed8ca0(void *a1, void *a2, uint128_t a3, uint64_t a4)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_30;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_30, sub_144d9e2e0(v1, (uint32_t)v2));
    return sub_143ed8d00(((struct s_140014c60_34 *)(local_30)), a4, a3);
}

int8_t sub_143ed8d00(struct s_143ed8d00_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t v1, v4;
    uint8_t v2, v5;
    void *v3;

    if ((uint8_t)sub_140299090(a1) != 0) {
        v1 = a1->f0x18_64;
        v2 = v1 == 1;
        v3 = ((char *)((void *)a1)) + 24 + v1;
        if (__builtin_expect(!!(((v3 == NULL) | v2) == 0), 1)) {
            v4 = sub_1440adc80(((struct class_1465a2830 *)(v3)), a2, a3);
            v5 = 1;
            a1 = (struct s_143ed8d00_0 *)(uint64_t)(uint32_t)v4;
            return v5 & (uint8_t)(uint64_t)a1;
        }
        a1 = (struct s_143ed8d00_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | v2);
    }
    return 0 & (uint8_t)(uint64_t)a1;
}

int8_t sub_143ed8d60(void *a1, void *a2, uint128_t a3, uint64_t a4)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2;
    uint64_t local_30;

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    sub_140092750(&local_30, sub_144d9e2e0(v1, (uint32_t)v2));
    return sub_143ed8dc0(((struct s_140014c60_34 *)(local_30)), ((void *)(a4)), a3);
}

int8_t sub_143ed8dc0(struct s_143ed8dc0_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v4;
    uint8_t v2, v5;
    void *v3;

    if ((uint8_t)sub_140299090(a1) != 0) {
        v1 = a1->f0x18_64;
        v2 = v1 == 1;
        v3 = ((char *)((void *)a1)) + 24 + v1;
        if (__builtin_expect(!!(((v3 == NULL) | v2) == 0), 1)) {
            v4 = sub_1440adf00(((struct class_1465a2830 *)(v3)), a2, a3);
            v5 = 1;
            a1 = (struct s_143ed8dc0_0 *)(uint64_t)(uint32_t)v4;
            return v5 & (uint8_t)(uint64_t)a1;
        }
        a1 = (struct s_143ed8dc0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | v2);
    }
    return 0 & (uint8_t)(uint64_t)a1;
}

uint64_t sub_143ed8e20(void *a1, void *a2, float a3)
{
    uint64_t v1;
    struct s_14408efb0_0 *v2;
    uint8_t local_34[12];

    sub_145176470(((struct s_142fd10f0_32 *)(local_34)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_34, (uint32_t)v1);
    *(float_u *)&local_34[8] = a3;
    v2 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1, (uint32_t)v1);
    return sub_14408efb0(v2, ((struct s_140765990_1 *)(local_34)));
}

uint64_t sub_143ed8e80(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14408efb0_0 *v2;
    uint8_t local_2c[12];

    sub_145176470(((struct s_142fd10f0_32 *)(local_2c)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_2c, (uint32_t)v1);
    *(uint32_u *)&local_2c[8] = a3;
    v2 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1, (uint32_t)v1);
    return sub_14408efb0(v2, ((struct s_140765990_1 *)(local_2c)));
}

uint64_t sub_143ed8ee0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14408efb0_0 *v2;
    uint8_t local_2c[9];

    sub_145176470(((struct s_142fd10f0_32 *)(local_2c)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_2c, (uint32_t)v1);
    *(uint8_t *)&local_2c[8] = a3;
    v2 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1, (uint32_t)v1);
    return sub_14408efb0(v2, ((struct s_140765990_1 *)(local_2c)));
}

void sub_143ed8f40(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_14408efb0_0 *v2;
    uint8_t local_48[24];
    uint8_t local_30[16];

    sub_1402a6b20(((struct s_140150ab0_32 *)(local_48)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_48, (uint32_t)v1);
    sub_1402a79c0(local_30, a3);
    v2 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1);
    sub_14408efb0(v2, ((struct s_140765990_1 *)(local_48)));
    sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_48)));
    return;
}

void sub_143ed8fb0(void *a1, void *a2, struct s_143ed8fb0_2 *a3)
{
    int16_t v1;
    void *v2, *v8, *v12, *v16, *v18, *v39, *v49;
    uint64_t v3, v4, v5, v6, v9, v10, v13, v14, v15, v17, v21, v23, v25, v26, v27, v28, v30, v31, v32,
        v33, v37, v41, v42, v43, v47;
    uint32_t v7, v11, v34, v44;
    uint32_t v19, v20, v22, v29, v38, v48;
    uint8_t v24;
    struct s_143ed8fb0_32 *v35, *v36;
    struct s_14408efb0_0 *v40;
    struct s_143ed8fb0_33 *v45, *v46;
    uint8_t local_98[40];
    uint64_t local_70;
    uint8_t local_68[7];
    uint8_t local_50[16];

    v1 = a3->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = (uint64_t)(((uint32_t)v1 + 7) >> 3) + 2;
        if (*(uint8_t *)&g_149e4ff30 != 1) {
            v2 = (void *)sub_144d9c140(2, v3);
        } else {
            v4 = *(uint64_u *)&g_149e4ff20;
            *(ptr_u *)&local_98[32] = a2;
            v5 = (v4 + 1) & 0xfffffffffffffffe;
            v6 = v5 - v4;
            if (v5 + v3 > *(uint64_u *)&g_149e4ff28) {
                __trap("bp");
            }
            v2 = (void *)(v5 + *(uint64_u *)&g_149e4ff18);
            sub_144ec6720();
            v7 = *(uint32_u *)&g_149e4ff10;
            v8 = *(ptr_u *)&g_149e4ff08;
            v9 = v6 + v3;
            if ((uint32_t)v7 != *(uint32_u *)&g_149e4ff14) {
                v10 = (uint32_t)v7;
            } else {
                *(ptr_u *)&local_98[24] = a1;
                v11 = v7 + 16;
                if (v7 == -16) {
                    *(uint64_u *)&local_98[8] = 0;
                    v12 = NULL;
                } else {
                    *(uint64_u *)&local_98[8] = v11;
                    v12 = (void *)sub_144d9c140(8, ((int64_t)v11 << 3) + ((int64_t)v11 << 4));
                }
                *(ptr_u *)&local_98[16] = v8;
                v13 = ((int64_t)v7 << 3) + ((int64_t)v7 << 4);
                memcpy(v12, v8, v13);
                v14 = *(uint64_u *)&local_98[8];
                v15 = (v14 << 3) + (v14 << 4);
                do {
                    v16 = ((char *)(v12)) + v13;
                    if (v16 != NULL) {
                        *(uint128_u *)v16 = 0;
                        *(uint8_t *)(((char *)(v16)) + 16) = 0;
                    }
                    v13 = v13 + 24;
                } while (v15 != v13);
                v17 = *(uint64_u *)&local_98[16];
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)&g_149e4ff14 = v11;
                *(ptr_u *)&g_149e4ff08 = v12;
                v10 = *(uint32_u *)&g_149e4ff10;
                v8 = v12;
                a1 = *(ptr_u *)&local_98[24];
            }
            *(uint32_u *)&g_149e4ff10 = v10 + 1;
            v18 = ((char *)(v8)) + (uint64_t)(uint32_t)v10 * 24;
            *(ptr_u *)v18 = v2;
            *(uint64_u *)(((char *)(v18)) + 8) = v9;
            *(uint8_t *)(((char *)(v18)) + 16) = 1;
            v19 = *(uint32_u *)local_68;
            v20 = *(uint32_u *)&local_68[3];
            *(uint32_u *)(((char *)(v18)) + 17) = v19;
            *(uint32_u *)(((char *)(v18)) + 20) = v20;
            ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v19, (uint8_t)v20);
            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v9;
            a2 = *(ptr_u *)&local_98[32];
        }
        memset(v2, 0, v3);
    }
    *(uint64_u *)local_98 = 1;
    sub_145177060(local_98, v2);
    v21 = *(uint64_u *)local_98;
    if (v21 != 1) {
        *(uint16_u *)(local_98 + v21) = v1;
    }
    if (a3->f0x8_16 != 0) {
        v22 = 0;
        do {
            v23 = (uint32_t)(uint16_t)v22 >> 3;
            v24 = 1 << ((uint8_t)v22 & 7);
            if (*(uint8_t *)(((char *)((void *)a3)) + a3->f0x10_32 * v22 + 40) != 1) {
                v25 = *(uint64_u *)local_98;
                v26 = (v25 != 1 ? v25 + (uint64_t)local_98 : 0) + v23 + 2;
                *(uint8_t *)v26 = *(uint8_t *)v26 & ~v24;
            } else {
                v27 = *(uint64_u *)local_98;
                v28 = (v27 != 1 ? v27 + (uint64_t)local_98 : 0) + v23 + 2;
                *(uint8_t *)v28 = *(uint8_t *)v28 | v24;
            }
            v29 = v22 + 1;
            v22 = v29;
        } while (a3->f0x8_16 > v22);
    }
    sub_143ed93d0(&local_70, local_98);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v30);
    sub_144090b10(((struct s_1402a6b50_0 *)(local_68)), (uint32_t)v30, 5);
    sub_140ee6ee0(local_50, &local_70);
    v31 = local_70;
    v32 = v31 + (uint64_t)&local_70;
    if (__builtin_expect(!!(((v32 == 0) | (v31 == 1)) == 0), 1)) {
        v33 = *(uint64_u *)&g_149e4ff18;
        if (((v33 <= v32) & (v33 != 0) & (v33 + 0x1000000 > v32)) == 0) {
            sub_144d9c130(v32);
        } else {
            v34 = *(uint32_u *)&g_149e4ff10;
            if (v34 != 0) {
                v35 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
                v36 = v35;
                v37 = ((uint64_t)(uint32_t)v34 << 3) + ((uint64_t)(uint32_t)v34 << 4);
                for (;;) {
                    if (v36->f0x0_64 == v32) {
                        v36->f0x10_8 = 0;
                        break;
                    }
                    if (v37 == 24) break;
                    v36 = ((struct s_14000d780_32 *)(((char *)((void *)v36)) + 24));
                    v37 = v37 - 24;
                }
                if (v34 >= 1) {
                    v38 = v34 - 1;
                    v39 = ((char *)((void *)v35)) + (uint64_t)v38 * 24;
                    if (__builtin_expect(!!(*(uint64_u *)v39 == v32), 0)) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v39)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v38;
                    }
                }
            }
        }
    }
    sub_140194af0(&local_70);
    v40 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1);
    sub_14408efb0(v40, ((struct s_140765990_1 *)(local_68)));
    sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_68)));
    v41 = *(uint64_u *)local_98;
    v42 = (uint64_t)local_98 + v41;
    if (((v42 == 0) | (v41 == 1)) != 0) {
        return;
    }
    v43 = *(uint64_u *)&g_149e4ff18;
    if (__builtin_expect(!!(((v43 <= v42) & (v43 != 0) & (v43 + 0x1000000 > v42)) == 0), 0)) {
        sub_144d9c130(v42);
    } else {
        v44 = *(uint32_u *)&g_149e4ff10;
        if (v44 == 0) {
            return;
        }
        v45 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
        v46 = v45;
        v47 = ((uint64_t)(uint32_t)v44 << 3) + ((uint64_t)(uint32_t)v44 << 4);
        do {
            if (v46->f0x0_64 == v42) {
                v46->f0x10_8 = 0;
                break;
            }
            v46 = ((struct s_14000d780_32 *)(((char *)((void *)v46)) + 24));
            v47 = v47 - 24;
        } while (v47 != 0);
        if (v44 >= 1) {
            v48 = v44 - 1;
            v49 = ((char *)((void *)v45)) + (uint64_t)v48 * 24;
            if (__builtin_expect(!!(*(uint64_u *)v49 == v42), 0)) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v49)) + 8);
                *(uint32_u *)&g_149e4ff10 = v48;
            }
        }
    }
    return;
}

void *sub_143ed93d0(void *a1, void *a2)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v15, v16, v17, v20;
    void *v3, *v10, *v14, *v18, *v19, *v21;
    uint16_t v4;
    uint32_t v9, v13;
    uint64_t local_58;
    uint64_t local_48;

    v1 = __undef64();
    v2 = *(uint64_u *)a2;
    if (v2 == 1) {
        v3 = NULL;
    } else {
        v4 = *(uint16_u *)(((char *)(a2)) + v2);
        if (v4 == 0) {
            v3 = NULL;
        } else {
            v5 = (uint64_t)(((uint32_t)v4 + 7) >> 3) + 2;
            if (*(uint8_t *)&g_149e4ff30 != 1) {
                v3 = (void *)sub_144d9c140(2, v5);
            } else {
                v6 = *(uint64_u *)&g_149e4ff20;
                v7 = (v6 + 1) & 0xfffffffffffffffe;
                v8 = v7 - v6;
                if (v7 + v5 > *(uint64_u *)&g_149e4ff28) {
                    __trap("bp");
                }
                v3 = (void *)(v7 + *(uint64_u *)&g_149e4ff18);
                sub_144ec6720();
                v9 = *(uint32_u *)&g_149e4ff10;
                v10 = *(ptr_u *)&g_149e4ff08;
                v11 = v8 + v5;
                if ((uint32_t)v9 != *(uint32_u *)&g_149e4ff14) {
                    v12 = (uint32_t)v9;
                } else {
                    v13 = v9 + 16;
                    if (v9 == -16) {
                        local_58 = 0;
                        v14 = NULL;
                        v15 = 0;
                    } else {
                        local_58 = v13;
                        v14 = (void *)sub_144d9c140(8, ((int64_t)v13 << 3) + ((int64_t)v13 << 4));
                        v15 = v13;
                    }
                    local_48 = (uint64_t)v10;
                    v16 = ((int64_t)v9 << 3) + ((int64_t)v9 << 4);
                    memcpy(v14, v10, v16);
                    v17 = (v15 << 3) + (v15 << 4);
                    do {
                        v18 = ((char *)(v14)) + v16;
                        if (__builtin_expect(!!(v18 != NULL), 0)) {
                            *(uint128_u *)v18 = 0;
                            *(uint8_t *)(((char *)(v18)) + 16) = 0;
                        }
                        v16 = v16 + 24;
                    } while (v17 != v16);
                    if (v10 != NULL) {
                        sub_144d9c130(((uint64_t)(v10)));
                    }
                    *(uint32_u *)&g_149e4ff14 = v13;
                    *(ptr_u *)&g_149e4ff08 = v14;
                    v12 = *(uint32_u *)&g_149e4ff10;
                    v10 = v14;
                }
                *(uint32_u *)&g_149e4ff10 = v12 + 1;
                v19 = ((char *)(v10)) + (uint64_t)(uint32_t)v12 * 24;
                *(ptr_u *)v19 = v3;
                *(uint64_u *)(((char *)(v19)) + 8) = v11;
                *(uint8_t *)(((char *)(v19)) + 16) = 1;
                *(uint32_u *)(((char *)(v19)) + 17) = v1;
                *(uint32_u *)(((char *)(v19)) + 20) = (uint32_t)(v1 >> 24);
                ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v11;
            }
            memset(v3, 0, v5);
        }
    }
    *(uint64_u *)a1 = 1;
    sub_145177060(a1, v3);
    v20 = *(uint64_u *)a1;
    if (v20 != 1) {
        v21 = ((char *)(a2)) + *(uint64_u *)a2;
        memcpy(((char *)(a1)) + v20, v21, (uint64_t)(((uint32_t)*(uint16_u *)v21 + 7) >> 3) + 2);
    }
    return a1;
}

void sub_143ed95d0(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_14408efb0_0 *v2;
    uint8_t local_48[32];

    sub_1402a6b20(((struct s_140150ab0_32 *)(local_48)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_48, (uint32_t)v1);
    *(uint128_t *)&local_48[16] = *(uint128_t *)a3;
    v2 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1, (uint32_t)v1);
    sub_14408efb0(v2, ((struct s_140765990_1 *)(local_48)));
    sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_48)));
    return;
}

void sub_143ed9640(void *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4;
    v256_t v2;
    struct s_14408efb0_0 *v5;
    uint8_t local_48[32];

    sub_1402a6b20(((struct s_140150ab0_32 *)(local_48)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_48, (uint32_t)v1);
    v2 = *(v256_u *)a3;
    v3 = *(uint64_u *)&local_48[24];
    v4 = v3 != 1 ? v3 + (uint64_t)local_48 + 24 : 0;
    *(v256_u *)(v4 + 32) = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)v4 = v2;
    v5 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1, (uint32_t)v1);
    sub_14408efb0(v5, ((struct s_140765990_1 *)(local_48)));
    sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_48)));
    return;
}

void sub_143ed96d0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;
    struct s_14408efb0_0 *v4;
    uint8_t local_48[32];

    sub_1402a6b20(((struct s_140150ab0_32 *)(local_48)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_48, (uint32_t)v1);
    v2 = *(uint64_u *)&local_48[24];
    *(uint128_t *)(v2 == 1 ? 0 : v2 + (uint64_t)local_48 + 24) = *(uint128_t *)a3;
    v3 = *(uint64_u *)&local_48[24];
    *(uint128_t *)((v3 == 1 ? 0 : v3 + (uint64_t)local_48 + 24) + 16) = *(uint128_t *)(((char *)(a3)) + 16);
    v4 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1, (uint32_t)v1);
    sub_14408efb0(v4, ((struct s_140765990_1 *)(local_48)));
    sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_48)));
    return;
}

uint64_t sub_143ed9770(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_14408efb0_0 *v3;
    uint8_t local_2c[12];

    sub_145176470(((struct s_142fd10f0_32 *)(local_2c)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_2c, (uint32_t)v1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a3,   &v2);
    *(uint32_u *)&local_2c[8] = v2;
    v3 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1);
    return sub_14408efb0(v3, ((struct s_140765990_1 *)(local_2c)));
}

void *sub_143ed97d0(void *a1, void *a2)
{
    uint64_t v1, v4, v7;
    struct s_14408efb0_0 *v2;
    struct s_143ed97d0_32 *v3;
    void *v5, *v6;
    uint64_t local_50;
    uint8_t local_48[40];

    sub_1402a6b20(((struct s_140150ab0_32 *)(local_48)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_48, (uint32_t)v1);
    v2 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1, (uint32_t)v1);
    v3 = (struct s_143ed97d0_32 *)sub_14408efb0(v2, ((struct s_140765990_1 *)(local_48)));
    v4 = v3->f0x18_64;
    v5 = (void *)(v4 != 1 ? v4 + (uint64_t)v3 + 24 : 0);
    sub_1402a5ca0(&local_50, ((struct s_1400bd5f0_0 *)(&g_1498fa370)));
    v6 = (void *)local_50;
    if (v6 == NULL) {
        ((struct class_14655e138 *)((struct class_14655e138 *)8))->ctor_2(v5);
    } else {
        v7 = sub_145171ec0(((uint64_t)(v6)));
        ((struct class_14655e138 *)((struct class_14655e138 *)((uint64_t)v6 + 8)))->ctor_2(v5);
        sub_145171ef0((uint32_t)v7);
    }
    sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_48)));
    return v6;
}

void sub_143ed9890(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_14408efb0_0 *v2;
    uint8_t local_48[32];

    sub_1402a6b20(((struct s_140150ab0_32 *)(local_48)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_48, (uint32_t)v1);
    *(uint128_t *)&local_48[16] = *(uint128_u *)a3;
    v2 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1, (uint32_t)v1);
    sub_14408efb0(v2, ((struct s_140765990_1 *)(local_48)));
    sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_48)));
    return;
}

void sub_143ed9900(void *a1, void *a2, void *a3)
{
    int64_t v1, v6, v10, v11, v12, v13, v17, v21, v22, v23, v25, v26;
    struct s_143ed9900_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v18;
    void *v8, *v19, *v20, *v24;
    uint32_t v14;
    struct s_143ed9900_33 *v15, *v16;
    struct s_14408efb0_0 *v27;
    uint8_t local_68[24];
    uint64_t local_50;

    sub_1402a6b20(((struct s_140150ab0_32 *)(local_68)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_68, (uint32_t)v1);
    v2 = ((struct s_14020a340_34 *)(*(ptr_u *)a3));
    v3 = v2->f0x10_32 * v2->f0x8_32;
    if (v3 != 0) {
        v4 = *(uint32_u *)&local_68[20];
        v5 = v4 + v3;
        if (v5 <= *(uint32_u *)&local_68[16]) {
            v6 = local_50;
            v7 = v4;
        } else {
            v8 = (void *)sub_143ed9b30(v5);
            v9 = *(uint32_u *)&local_68[20];
            if (v9 != 0) {
                v10 = local_50;
                memcpy(v8, ((void *)(v10 != 1 ? v10 + (uint64_t)&local_50 : 0)), v9);
            }
            v11 = local_50;
            v12 = v11 + (uint64_t)&local_50;
            if (__builtin_expect(!!(((v12 == 0) | (v11 == 1)) == 0), 1)) {
                v13 = *(uint64_u *)&g_149e4ff18;
                if (((v13 <= v12) & (v13 != 0) & (v13 + 0x1000000 > v12)) == 0) {
                    sub_144d9c130(v12);
                } else {
                    v14 = *(uint32_u *)&g_149e4ff10;
                    if (v14 != 0) {
                        v15 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
                        v16 = v15;
                        v17 = ((uint64_t)(uint32_t)v14 << 3) + ((uint64_t)(uint32_t)v14 << 4);
                        for (;;) {
                            if (__builtin_expect(!!(v16->f0x0_64 == v12), 1)) {
                                v16->f0x10_8 = 0;
                                break;
                            }
                            if (v17 == 24) break;
                            v16 = ((struct s_14000d780_32 *)(((char *)((void *)v16)) + 24));
                            v17 = v17 - 24;
                        }
                        if (v14 >= 1) {
                            v18 = v14 - 1;
                            v19 = ((char *)((void *)v15)) + (uint64_t)v18 * 24;
                            if (*(uint64_u *)v19 == v12) {
                                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v19)) + 8);
                                *(uint32_u *)&g_149e4ff10 = v18;
                            }
                        }
                    }
                }
            }
            sub_1402a6d50(&local_50, v8);
            *(uint32_u *)&local_68[16] = v5;
            v6 = local_50;
            v7 = *(uint32_u *)&local_68[20];
        }
        v20 = ((char *)((void *)v2)) + 40;
        v21 = v7;
        v22 = v6 != 1 ? (uint64_t)&local_50 + v6 : 0;
        v23 = v22 + v21;
        if (v4 == 0) {
            v24 = v20;
            v25 = v3;
        } else if (v7 >= v3) {
            v26 = v23 - v3;
            memcpy(((void *)(v23)), ((void *)(v26)), v3);
            memmove(((void *)(v22 + v3)), ((void *)(v22)), v26 - v22);
            v23 = v22;
            v24 = v20;
            v25 = v3;
        } else {
            memcpy(((void *)(v23 + v3 - v21)), ((void *)(v22)), v21);
            v24 = ((char *)(v20)) + v21;
            memcpy(((void *)(v22)), v20, v21);
            v25 = v3 - v21;
        }
        memcpy(((void *)(v23)), v24, v25);
        *(uint32_u *)&local_68[20] = *(uint32_u *)&local_68[20] + v3;
    }
    v27 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1);
    sub_14408efb0(v27, ((struct s_140765990_1 *)(local_68)));
    sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_68)));
    return;
}

void *sub_143ed9b30(uint64_t a1)
{
    uint64_t v1, v2, v6, v9, v10, v11;
    void *v3, *v5, *v8, *v12, *v13;
    uint32_t v4, v7;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(1, a1)));
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    if (v2 + a1 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v3 = (void *)(v2 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v4 = *(uint32_u *)&g_149e4ff10;
    v5 = *(ptr_u *)&g_149e4ff08;
    if ((uint32_t)v4 != *(uint32_u *)&g_149e4ff14) {
        v6 = (uint32_t)v4;
    } else {
        v7 = v4 + 16;
        if (v4 == -16) {
            v8 = NULL;
            v9 = 0;
        } else {
            v8 = (void *)sub_144d9c140(8, ((int64_t)v7 << 3) + ((int64_t)v7 << 4));
            v9 = v7;
        }
        v10 = ((int64_t)v4 << 3) + ((int64_t)v4 << 4);
        memcpy(v8, v5, v10);
        v11 = (v9 << 3) + (v9 << 4);
        do {
            v12 = ((char *)(v8)) + v10;
            if (v12 != NULL) {
                *(uint128_u *)v12 = 0;
                *(uint8_t *)(((char *)(v12)) + 16) = 0;
            }
            v10 = v10 + 24;
        } while (v11 != v10);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        *(uint32_u *)&g_149e4ff14 = v7;
        *(ptr_u *)&g_149e4ff08 = v8;
        v6 = *(uint32_u *)&g_149e4ff10;
        v5 = v8;
    }
    *(uint32_u *)&g_149e4ff10 = v6 + 1;
    v13 = ((char *)(v5)) + (uint64_t)(uint32_t)v6 * 24;
    *(ptr_u *)v13 = v3;
    *(uint64_u *)(((char *)(v13)) + 8) = a1;
    *(uint8_t *)(((char *)(v13)) + 16) = 1;
    *(uint32_u *)(((char *)(v13)) + 17) = v1;
    *(uint32_u *)(((char *)(v13)) + 20) = (uint32_t)(v1 >> 24);
    ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + a1;
    return v3;
}

void sub_143ed9c80(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_14408efb0_0 *v2;
    uint8_t local_48[24];

    sub_1402a6b20(((struct s_140150ab0_32 *)(local_48)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_48, (uint32_t)v1);
    *(uint64_u *)&local_48[16] = *(uint64_u *)a3;
    v2 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1, (uint32_t)v1);
    sub_14408efb0(v2, ((struct s_140765990_1 *)(local_48)));
    sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_48)));
    return;
}

void sub_143ed9cf0(void *a1, void *a2, double a3)
{
    uint64_t v1;
    struct s_14408efb0_0 *v2;
    uint8_t local_48[24];

    sub_1402a6b20(((struct s_140150ab0_32 *)(local_48)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_48, (uint32_t)v1);
    *(double_u *)&local_48[16] = a3;
    v2 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1, (uint32_t)v1);
    sub_14408efb0(v2, ((struct s_140765990_1 *)(local_48)));
    sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_48)));
    return;
}

void sub_143ed9d60(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_14408efb0_0 *v2;
    uint8_t local_48[24];

    sub_1402a6b20(((struct s_140150ab0_32 *)(local_48)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_48, (uint32_t)v1);
    *(uint64_u *)&local_48[16] = a3;
    v2 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1, (uint32_t)v1);
    sub_14408efb0(v2, ((struct s_140765990_1 *)(local_48)));
    sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_48)));
    return;
}

uint64_t sub_143ed9dc0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_14408efb0_0 *v3;
    uint8_t local_2c[12];

    sub_145176470(((struct s_142fd10f0_32 *)(local_2c)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_2c, (uint32_t)v1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, a3,   &v2);
    *(uint32_u *)&local_2c[8] = v2;
    v3 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1);
    return sub_14408efb0(v3, ((struct s_140765990_1 *)(local_2c)));
}

uint64_t sub_143ed9e30(void *a1, void *a2)
{
    uint64_t v1;
    struct s_14408efb0_0 *v2;
    uint8_t local_24[12];

    sub_145176470(((struct s_142fd10f0_32 *)(local_24)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    sub_1404610e0(local_24, (uint32_t)v1);
    v2 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1, (uint32_t)v1);
    return sub_14408efb0(v2, ((struct s_140765990_1 *)(local_24)));
}

void sub_143ed9e80(void *a1, void *a2, uint128_t a3, uint128_t a4)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_143ed9e80_32 *v3;
    struct s_14408efb0_0 *v6;
    uint8_t local_68[32];

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    v3 = (struct s_143ed9e80_32 *)sub_144d9e2e0(v1, (uint32_t)v2);
    if (v3 == NULL) {
        sub_144090b10(((struct s_1402a6b50_0 *)(local_68)), 1, 11);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v4);
        sub_1404610e0(local_68, (uint32_t)v4);
        v5 = *(uint64_u *)&local_68[24];
        sub_1440ad170(((struct class_1465a2830 *)(v5 != 1 ? v5 + (uint64_t)local_68 + 24 : 0)), a3, a4);
        v6 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1);
        sub_14408efb0(v6, ((struct s_140765990_1 *)(local_68)));
        sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_68)));
        return;
    }
    v7 = v3->f0x18_64;
    sub_1440ad170(((struct class_1465a2830 *)(v7 != 1 ? v7 + (uint64_t)v3 + 24 : 0)), a3, a4); return;
}

void sub_143ed9f80(void *a1, void *a2, uint128_t a3, void *a4)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_143ed9f80_32 *v3;
    struct s_14408efb0_0 *v6;
    uint8_t local_58[32];

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    v3 = (struct s_143ed9f80_32 *)sub_144d9e2e0(v1, (uint32_t)v2);
    if (v3 == NULL) {
        sub_144090b10(((struct s_1402a6b50_0 *)(local_58)), 6, 11);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v4);
        sub_1404610e0(local_58, (uint32_t)v4);
        v5 = *(uint64_u *)&local_58[24];
        sub_1440ad400(((struct class_1465a2830 *)(v5 != 1 ? v5 + (uint64_t)local_58 + 24 : 0)), a3, a4);
        v6 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1);
        sub_14408efb0(v6, ((struct s_140765990_1 *)(local_58)));
        sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_58)));
        return;
    }
    v7 = v3->f0x18_64;
    sub_1440ad400(((struct class_1465a2830 *)(v7 != 1 ? v7 + (uint64_t)v3 + 24 : 0)), a3, a4); return;
}

void sub_143eda070(void *a1, void *a2, uint128_t a3, void *a4)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v4, v5, v8;
    struct s_143eda070_32 *v3;
    struct s_14408efb0_0 *v6;
    struct s_14408efb0_0 *v7;
    uint8_t local_58[32];

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    v3 = (struct s_143eda070_32 *)sub_144d9e2e0(v1, (uint32_t)v2);
    if (v3 == NULL) {
        sub_144090b10(((struct s_1402a6b50_0 *)(local_58)), 7, 11);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v4);
        sub_1404610e0(local_58, (uint32_t)v4);
        v5 = *(uint64_u *)&local_58[24];
        sub_1440ad5e0(((struct class_1465a2830 *)(v5 != 1 ? v5 + (uint64_t)local_58 + 24 : 0)), a3, a4);
        v6 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1);
        sub_14408efb0(v6, ((struct s_140765990_1 *)(local_58)));
        v7 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1);
        sub_14408efb0(v7, ((struct s_140765990_1 *)(local_58)));
        sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_58)));
        return;
    }
    v8 = v3->f0x18_64;
    sub_1440ad5e0(((struct class_1465a2830 *)(v8 != 1 ? v8 + (uint64_t)v3 + 24 : 0)), a3, a4); return;
}

void sub_143eda170(void *a1, void *a2, uint128_t a3, void *a4)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v4, v5, v8;
    struct s_143eda170_32 *v3;
    struct s_14408efb0_0 *v6;
    struct s_14408efb0_0 *v7;
    uint8_t local_58[32];

    v1 = (struct s_144d9e2f0_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    v3 = (struct s_143eda170_32 *)sub_144d9e2e0(v1, (uint32_t)v2);
    if (v3 == NULL) {
        sub_144090b10(((struct s_1402a6b50_0 *)(local_58)), 8, 11);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v4);
        sub_1404610e0(local_58, (uint32_t)v4);
        v5 = *(uint64_u *)&local_58[24];
        sub_1440ad7c0(((struct class_1465a2830 *)(v5 != 1 ? v5 + (uint64_t)local_58 + 24 : 0)), a3, a4);
        v6 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1);
        sub_14408efb0(v6, ((struct s_140765990_1 *)(local_58)));
        v7 = (struct s_14408efb0_0 *)VCALL(a1, 0)(a1);
        sub_14408efb0(v7, ((struct s_140765990_1 *)(local_58)));
        sub_14504dbc0(((struct s_1402a6fc0_1 *)(local_58)));
        return;
    }
    v8 = v3->f0x18_64;
    sub_1440ad7c0(((struct class_1465a2830 *)(v8 != 1 ? v8 + (uint64_t)v3 + 24 : 0)), a3, a4); return;
}

uint64_t sub_143eda270(void *a1, void *a2)
{
    struct s_14408f020_0 *v1;
    uint64_t v2;

    v1 = (struct s_14408f020_0 *)VCALL(a1, 0)(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v2);
    return sub_14408f020(v1, (uint32_t)v2);
}

int32_t sub_143eda2a0(void *a1)
{
    struct s_14504d8e0_0 *v1;

    v1 = (struct s_14504d8e0_0 *)VCALL(a1, 0)(a1);
    return sub_14504d8e0(v1);
}

void sub_143eda2c0(struct s_143eda2c0_0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_18[16];

    v1 = *(uint32_u *)&g_149930748;
    *(uint64_u *)local_18 = a1->f0x0_64;
    *(uint64_u *)&local_18[8] = a1->f0x8_64;
    sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_1498fa2d0)), 0x6c38c1a3a8431684, 0x31c683c6, local_18, 2, 24, 8, 0x80000000000000c1, v1);
    v2 = *(uint32_u *)&g_1498fa2ec;
    *(uint8_t *)&g_1498fa33c = *(uint8_t *)&g_1498fa33c | 0x80;
    *(uint32_u *)&g_149930748 = v2;
    return;
}

int32_t sub_143eda340(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v5, v6, v7, v11, v12, v13, v17, v18, v19, v23, v24, v25, v29, v30, v31, v35, v36, v37,
        v41, v42, v43, v47, v48, v49, v53, v54, v55, v59, v60, v61, v65, v66, v67, v71, v72, v73, v77,
        v78, v79, v83, v84, v85, v89, v90, v91, v95, v96, v97, v101, v102, v103, v107, v108, v109, v113,
        v114, v115, v119, v120, v121, v125, v126, v127, v131, v132, v133, v137, v138, v139, v143, v144,
        v145, v149, v150, v151, v155, v156, v157, v161, v162, v163, v167, v168, v169, v173, v174, v175,
        v179, v180, v181, v185, v186, v187, v191, v192, v193, v197, v198, v199, v203, v204, v205, v209,
        v210, v211, v215, v216, v217, v221, v222, v223, v227, v228, v229, v233, v234, v235, v239, v240,
        v241, v245, v246, v247, v251, v252, v253, v257, v258, v259, v263, v264, v265, v269, v270, v271,
        v275, v276, v277, v281, v282, v283, v287, v288, v289, v293, v294, v295, v299, v300, v301, v305,
        v306, v307, v311, v312, v313, v317, v318, v319, v323, v324, v325, v329, v330, v331, v335, v336,
        v337, v341, v342, v343, v344, v347, v348;
    uint32_t v2, v4, v8, v10, v14, v16, v20, v22, v26, v28, v32, v34, v38, v40, v44, v46, v50, v52, v56,
        v58, v62, v64, v68, v70, v74, v76, v80, v82, v86, v88, v92, v94, v98, v100, v104, v106, v110,
        v112, v116, v118, v122, v124, v128, v130, v134, v136, v140, v142, v146, v148, v152, v154, v158,
        v160, v164, v166, v170, v172, v176, v178, v182, v184, v188, v190, v194, v196, v200, v202, v206,
        v208, v212, v214, v218, v220, v224, v226, v230, v232, v236, v238, v242, v244, v248, v250, v254,
        v256, v260, v262, v266, v268, v272, v274, v278, v280, v284, v286, v290, v292, v296, v298, v302,
        v304, v308, v310, v314, v316, v320, v322, v326, v328, v332, v334, v338, v340, v346;
    struct s_143eda340_32 *v3;
    struct s_143eda340_33 *v9;
    struct s_143eda340_34 *v15;
    struct s_143eda340_35 *v21;
    struct s_143eda340_36 *v27;
    struct s_143eda340_37 *v33;
    struct s_143eda340_38 *v39;
    struct s_143eda340_39 *v45;
    struct s_143eda340_40 *v51;
    struct s_143eda340_41 *v57;
    struct s_143eda340_42 *v63;
    struct s_143eda340_43 *v69;
    struct s_143eda340_44 *v75;
    struct s_143eda340_45 *v81;
    struct s_143eda340_46 *v87;
    struct s_143eda340_47 *v93;
    struct s_143eda340_48 *v99;
    struct s_143eda340_49 *v105;
    struct s_143eda340_50 *v111;
    struct s_143eda340_51 *v117;
    struct s_143eda340_52 *v123;
    struct s_143eda340_53 *v129;
    struct s_143eda340_54 *v135;
    struct s_143eda340_55 *v141;
    struct s_143eda340_56 *v147;
    struct s_143eda340_57 *v153;
    struct s_143eda340_58 *v159;
    struct s_143eda340_59 *v165;
    struct s_143eda340_60 *v171;
    struct s_143eda340_61 *v177;
    struct s_143eda340_62 *v183;
    struct s_143eda340_63 *v189;
    struct s_143eda340_64 *v195;
    struct s_143eda340_65 *v201;
    struct s_143eda340_66 *v207;
    struct s_143eda340_67 *v213;
    struct s_143eda340_68 *v219;
    struct s_143eda340_69 *v225;
    struct s_143eda340_70 *v231;
    struct s_143eda340_71 *v237;
    struct s_143eda340_72 *v243;
    struct s_143eda340_73 *v249;
    struct s_143eda340_74 *v255;
    struct s_143eda340_75 *v261;
    struct s_143eda340_76 *v267;
    struct s_143eda340_77 *v273;
    struct s_143eda340_78 *v279;
    struct s_143eda340_79 *v285;
    struct s_143eda340_80 *v291;
    struct s_143eda340_81 *v297;
    struct s_143eda340_82 *v303;
    struct s_143eda340_83 *v309;
    struct s_143eda340_84 *v315;
    struct s_143eda340_85 *v321;
    struct s_143eda340_86 *v327;
    struct s_143eda340_87 *v333;
    struct s_143eda340_88 *v339;
    struct s_143eda340_89 *v345;
    uint64_t local_30;
    uint64_t local_28;

    v1 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 54;
    v2 = (uint32_t)sub_1412879e0(a1, 0xabc79a58, &local_30, &local_28);
    if (__builtin_expect(!!(((v2 == -1) | ((uint32_t)v1 == -1)) == 0), 1)) {
        v3 = (struct s_143eda340_32 *)local_28;
        v4 = v2 + (uint32_t)v1;
        v5 = v3->f0x18_32;
        local_30 = 54;
        v6 = sub_14165d4b0(((uint64_t)(sub_142bbcfe0)), v3->f0x0_32, &local_30, v5, 1, 1, 20, ((uint64_t)(&g_1498fa2d0)), v4);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
    }
    v7 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 49;
    v8 = (uint32_t)sub_1412879e0(a1, 0xb338e83a, &local_30, &local_28);
    if (__builtin_expect(!!(((v8 == -1) | ((uint32_t)v7 == -1)) == 0), 1)) {
        v9 = (struct s_143eda340_33 *)local_28;
        v10 = v8 + (uint32_t)v7;
        v11 = v9->f0x18_32;
        local_30 = 49;
        v12 = sub_14165d4b0(((uint64_t)(sub_143edc970)), v9->f0x0_32, &local_30, v11, 1, 1, 20, ((uint64_t)(&g_1498fa2d0)), v10);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
    }
    v13 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2673;
    v14 = (uint32_t)sub_1412879e0(a1, 0x99e26e67, &local_30, &local_28);
    if (__builtin_expect(!!(((v14 == -1) | ((uint32_t)v13 == -1)) == 0), 1)) {
        v15 = (struct s_143eda340_34 *)local_28;
        v16 = v14 + (uint32_t)v13;
        v17 = v15->f0x18_32;
        local_30 = 2673;
        v18 = sub_14165d4b0(((uint64_t)(sub_143edc9f0)), v15->f0x0_32, &local_30, v17, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v16);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
    }
    v19 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 113;
    v20 = (uint32_t)sub_1412879e0(a1, 0x825271de, &local_30, &local_28);
    if (__builtin_expect(!!(((v20 == -1) | ((uint32_t)v19 == -1)) == 0), 1)) {
        v21 = (struct s_143eda340_35 *)local_28;
        v22 = v20 + (uint32_t)v19;
        v23 = v21->f0x18_32;
        local_30 = 113;
        v24 = sub_14165d4b0(((uint64_t)(sub_143edca80)), v21->f0x0_32, &local_30, v23, 2, 1, 20, ((uint64_t)(&g_1498fa2d0)), v22);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
    }
    v25 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 49;
    v26 = (uint32_t)sub_1412879e0(a1, 0xb222ec25, &local_30, &local_28);
    if (__builtin_expect(!!(((v26 == -1) | ((uint32_t)v25 == -1)) == 0), 1)) {
        v27 = (struct s_143eda340_36 *)local_28;
        v28 = v26 + (uint32_t)v25;
        v29 = v27->f0x18_32;
        local_30 = 49;
        v30 = sub_14165d4b0(((uint64_t)(sub_143edcb10)), v27->f0x0_32, &local_30, v29, 1, 1, 20, ((uint64_t)(&g_1498fa2d0)), v28);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
    }
    v31 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v32 = (uint32_t)sub_1412879e0(a1, 0x44293574, &local_30, &local_28);
    if (__builtin_expect(!!(((v32 == -1) | ((uint32_t)v31 == -1)) == 0), 1)) {
        v33 = (struct s_143eda340_37 *)local_28;
        v34 = v32 + (uint32_t)v31;
        v35 = v33->f0x18_32;
        local_30 = 2993;
        v36 = sub_14165d4b0(((uint64_t)(sub_143edcb90)), v33->f0x0_32, &local_30, v35, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v34);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
    }
    v37 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v38 = (uint32_t)sub_1412879e0(a1, 0x990ac877, &local_30, &local_28);
    if (__builtin_expect(!!(((v38 == -1) | ((uint32_t)v37 == -1)) == 0), 1)) {
        v39 = (struct s_143eda340_38 *)local_28;
        v40 = v38 + (uint32_t)v37;
        v41 = v39->f0x18_32;
        local_30 = 2993;
        v42 = sub_14165d4b0(((uint64_t)(sub_143edcc40)), v39->f0x0_32, &local_30, v41, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v40);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
    }
    v43 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v44 = (uint32_t)sub_1412879e0(a1, 0xb1f0b127, &local_30, &local_28);
    if (__builtin_expect(!!(((v44 == -1) | ((uint32_t)v43 == -1)) == 0), 1)) {
        v45 = (struct s_143eda340_39 *)local_28;
        v46 = v44 + (uint32_t)v43;
        v47 = v45->f0x18_32;
        local_30 = 2993;
        v48 = sub_14165d4b0(((uint64_t)(sub_143edccf0)), v45->f0x0_32, &local_30, v47, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v46);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
    }
    v49 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v50 = (uint32_t)sub_1412879e0(a1, 0x2c63acb4, &local_30, &local_28);
    if (__builtin_expect(!!(((v50 == -1) | ((uint32_t)v49 == -1)) == 0), 1)) {
        v51 = (struct s_143eda340_40 *)local_28;
        v52 = v50 + (uint32_t)v49;
        v53 = v51->f0x18_32;
        local_30 = 2993;
        v54 = sub_14165d4b0(((uint64_t)(sub_143edcda0)), v51->f0x0_32, &local_30, v53, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v52);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
    }
    v55 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v56 = (uint32_t)sub_1412879e0(a1, 0xa1c2b155, &local_30, &local_28);
    if (__builtin_expect(!!(((v56 == -1) | ((uint32_t)v55 == -1)) == 0), 1)) {
        v57 = (struct s_143eda340_41 *)local_28;
        v58 = v56 + (uint32_t)v55;
        v59 = v57->f0x18_32;
        local_30 = 2993;
        v60 = sub_14165d4b0(((uint64_t)(sub_143edce50)), v57->f0x0_32, &local_30, v59, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v58);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
    }
    v61 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v62 = (uint32_t)sub_1412879e0(a1, 0x6fbec9b9, &local_30, &local_28);
    if (__builtin_expect(!!(((v62 == -1) | ((uint32_t)v61 == -1)) == 0), 1)) {
        v63 = (struct s_143eda340_42 *)local_28;
        v64 = v62 + (uint32_t)v61;
        v65 = v63->f0x18_32;
        local_30 = 2993;
        v66 = sub_14165d4b0(((uint64_t)(sub_143edcf00)), v63->f0x0_32, &local_30, v65, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v64);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
    }
    v67 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v68 = (uint32_t)sub_1412879e0(a1, 0x2101ac3c, &local_30, &local_28);
    if (__builtin_expect(!!(((v68 == -1) | ((uint32_t)v67 == -1)) == 0), 1)) {
        v69 = (struct s_143eda340_43 *)local_28;
        v70 = v68 + (uint32_t)v67;
        v71 = v69->f0x18_32;
        local_30 = 2993;
        v72 = sub_14165d4b0(((uint64_t)(sub_143edcfb0)), v69->f0x0_32, &local_30, v71, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v70);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v70, (uint64_t)(uint32_t)v72 | 0xff00080000);
    }
    v73 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v74 = (uint32_t)sub_1412879e0(a1, 0xfab38b0b, &local_30, &local_28);
    if (__builtin_expect(!!(((v74 == -1) | ((uint32_t)v73 == -1)) == 0), 1)) {
        v75 = (struct s_143eda340_44 *)local_28;
        v76 = v74 + (uint32_t)v73;
        v77 = v75->f0x18_32;
        local_30 = 2993;
        v78 = sub_14165d4b0(((uint64_t)(sub_143edd060)), v75->f0x0_32, &local_30, v77, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v76);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v76, (uint64_t)(uint32_t)v78 | 0xff00080000);
    }
    v79 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v80 = (uint32_t)sub_1412879e0(a1, 0x92a4165, &local_30, &local_28);
    if (__builtin_expect(!!(((v80 == -1) | ((uint32_t)v79 == -1)) == 0), 1)) {
        v81 = (struct s_143eda340_45 *)local_28;
        v82 = v80 + (uint32_t)v79;
        v83 = v81->f0x18_32;
        local_30 = 2993;
        v84 = sub_14165d4b0(((uint64_t)(sub_143edd110)), v81->f0x0_32, &local_30, v83, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v82);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v82, (uint64_t)(uint32_t)v84 | 0xff00080000);
    }
    v85 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v86 = (uint32_t)sub_1412879e0(a1, 0x2a2bc0b2, &local_30, &local_28);
    if (__builtin_expect(!!(((v86 == -1) | ((uint32_t)v85 == -1)) == 0), 1)) {
        v87 = (struct s_143eda340_46 *)local_28;
        v88 = v86 + (uint32_t)v85;
        v89 = v87->f0x18_32;
        local_30 = 2993;
        v90 = sub_14165d4b0(((uint64_t)(sub_143edd1c0)), v87->f0x0_32, &local_30, v89, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v88);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v88, (uint64_t)(uint32_t)v90 | 0xff00080000);
    }
    v91 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v92 = (uint32_t)sub_1412879e0(a1, 0xd654ae60, &local_30, &local_28);
    if (__builtin_expect(!!(((v92 == -1) | ((uint32_t)v91 == -1)) == 0), 1)) {
        v93 = (struct s_143eda340_47 *)local_28;
        v94 = v92 + (uint32_t)v91;
        v95 = v93->f0x18_32;
        local_30 = 2993;
        v96 = sub_14165d4b0(((uint64_t)(sub_142bbcfe0)), v93->f0x0_32, &local_30, v95, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v94);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v94, (uint64_t)(uint32_t)v96 | 0xff00080000);
    }
    v97 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v98 = (uint32_t)sub_1412879e0(a1, 0x31572347, &local_30, &local_28);
    if (__builtin_expect(!!(((v98 == -1) | ((uint32_t)v97 == -1)) == 0), 1)) {
        v99 = (struct s_143eda340_48 *)local_28;
        v100 = v98 + (uint32_t)v97;
        v101 = v99->f0x18_32;
        local_30 = 2993;
        v102 = sub_14165d4b0(((uint64_t)(sub_143edd270)), v99->f0x0_32, &local_30, v101, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v100);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v100, (uint64_t)(uint32_t)v102 | 0xff00080000);
    }
    v103 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2673;
    v104 = (uint32_t)sub_1412879e0(a1, 0x7774b23e, &local_30, &local_28);
    if (__builtin_expect(!!(((v104 == -1) | ((uint32_t)v103 == -1)) == 0), 1)) {
        v105 = (struct s_143eda340_49 *)local_28;
        v106 = v104 + (uint32_t)v103;
        v107 = v105->f0x18_32;
        local_30 = 2673;
        v108 = sub_14165d4b0(((uint64_t)(sub_143edd320)), v105->f0x0_32, &local_30, v107, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v106);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v106, (uint64_t)(uint32_t)v108 | 0xff00080000);
    }
    v109 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 438;
    v110 = (uint32_t)sub_1412879e0(a1, 0xe44f8e2b, &local_30, &local_28);
    if (__builtin_expect(!!(((v110 == -1) | ((uint32_t)v109 == -1)) == 0), 1)) {
        v111 = (struct s_143eda340_50 *)local_28;
        v112 = v110 + (uint32_t)v109;
        v113 = v111->f0x18_32;
        local_30 = 438;
        v114 = sub_14165d4b0(((uint64_t)(sub_143edd3b0)), v111->f0x0_32, &local_30, v113, 2, 1, 20, ((uint64_t)(&g_1498fa2d0)), v112);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v112, (uint64_t)(uint32_t)v114 | 0xff00080000);
    }
    v115 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v116 = (uint32_t)sub_1412879e0(a1, 0xeaaf0981, &local_30, &local_28);
    if (__builtin_expect(!!(((v116 == -1) | ((uint32_t)v115 == -1)) == 0), 1)) {
        v117 = (struct s_143eda340_51 *)local_28;
        v118 = v116 + (uint32_t)v115;
        v119 = v117->f0x18_32;
        local_30 = 2993;
        v120 = sub_14165d4b0(((uint64_t)(sub_143edd450)), v117->f0x0_32, &local_30, v119, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v118);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v118, (uint64_t)(uint32_t)v120 | 0xff00080000);
    }
    v121 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v122 = (uint32_t)sub_1412879e0(a1, 0x8d7fbdae, &local_30, &local_28);
    if (__builtin_expect(!!(((v122 == -1) | ((uint32_t)v121 == -1)) == 0), 1)) {
        v123 = (struct s_143eda340_52 *)local_28;
        v124 = v122 + (uint32_t)v121;
        v125 = v123->f0x18_32;
        local_30 = 2993;
        v126 = sub_14165d4b0(((uint64_t)(sub_143edd500)), v123->f0x0_32, &local_30, v125, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v124);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v124, (uint64_t)(uint32_t)v126 | 0xff00080000);
    }
    v127 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v128 = (uint32_t)sub_1412879e0(a1, 0x46c477c1, &local_30, &local_28);
    if (__builtin_expect(!!(((v128 == -1) | ((uint32_t)v127 == -1)) == 0), 1)) {
        v129 = (struct s_143eda340_53 *)local_28;
        v130 = v128 + (uint32_t)v127;
        v131 = v129->f0x18_32;
        local_30 = 2993;
        v132 = sub_14165d4b0(((uint64_t)(sub_143edd5b0)), v129->f0x0_32, &local_30, v131, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v130);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v130, (uint64_t)(uint32_t)v132 | 0xff00080000);
    }
    v133 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v134 = (uint32_t)sub_1412879e0(a1, 0x61404a1d, &local_30, &local_28);
    if (__builtin_expect(!!(((v134 == -1) | ((uint32_t)v133 == -1)) == 0), 1)) {
        v135 = (struct s_143eda340_54 *)local_28;
        v136 = v134 + (uint32_t)v133;
        v137 = v135->f0x18_32;
        local_30 = 2993;
        v138 = sub_14165d4b0(((uint64_t)(sub_143edd660)), v135->f0x0_32, &local_30, v137, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v136);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v136, (uint64_t)(uint32_t)v138 | 0xff00080000);
    }
    v139 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v140 = (uint32_t)sub_1412879e0(a1, 0x9ce084cb, &local_30, &local_28);
    if (__builtin_expect(!!(((v140 == -1) | ((uint32_t)v139 == -1)) == 0), 1)) {
        v141 = (struct s_143eda340_55 *)local_28;
        v142 = v140 + (uint32_t)v139;
        v143 = v141->f0x18_32;
        local_30 = 2993;
        v144 = sub_14165d4b0(((uint64_t)(sub_143edd710)), v141->f0x0_32, &local_30, v143, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v142);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v142, (uint64_t)(uint32_t)v144 | 0xff00080000);
    }
    v145 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v146 = (uint32_t)sub_1412879e0(a1, 0xc9151b08, &local_30, &local_28);
    if (__builtin_expect(!!(((v146 == -1) | ((uint32_t)v145 == -1)) == 0), 1)) {
        v147 = (struct s_143eda340_56 *)local_28;
        v148 = v146 + (uint32_t)v145;
        v149 = v147->f0x18_32;
        local_30 = 2993;
        v150 = sub_14165d4b0(((uint64_t)(sub_142bbcfe0)), v147->f0x0_32, &local_30, v149, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v148);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v148, (uint64_t)(uint32_t)v150 | 0xff00080000);
    }
    v151 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v152 = (uint32_t)sub_1412879e0(a1, 0xb958a1e7, &local_30, &local_28);
    if (__builtin_expect(!!(((v152 == -1) | ((uint32_t)v151 == -1)) == 0), 1)) {
        v153 = (struct s_143eda340_57 *)local_28;
        v154 = v152 + (uint32_t)v151;
        v155 = v153->f0x18_32;
        local_30 = 2993;
        v156 = sub_14165d4b0(((uint64_t)(sub_143edd7c0)), v153->f0x0_32, &local_30, v155, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v154);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v154, (uint64_t)(uint32_t)v156 | 0xff00080000);
    }
    v157 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2993;
    v158 = (uint32_t)sub_1412879e0(a1, 0xf3bb015e, &local_30, &local_28);
    if (__builtin_expect(!!(((v158 == -1) | ((uint32_t)v157 == -1)) == 0), 1)) {
        v159 = (struct s_143eda340_58 *)local_28;
        v160 = v158 + (uint32_t)v157;
        v161 = v159->f0x18_32;
        local_30 = 2993;
        v162 = sub_14165d4b0(((uint64_t)(sub_143edd870)), v159->f0x0_32, &local_30, v161, 3, 1, 20, ((uint64_t)(&g_1498fa2d0)), v160);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v160, (uint64_t)(uint32_t)v162 | 0xff00080000);
    }
    v163 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 433;
    v164 = (uint32_t)sub_1412879e0(a1, 0xd0ca51cf, &local_30, &local_28);
    if (__builtin_expect(!!(((v164 == -1) | ((uint32_t)v163 == -1)) == 0), 1)) {
        v165 = (struct s_143eda340_59 *)local_28;
        v166 = v164 + (uint32_t)v163;
        v167 = v165->f0x18_32;
        local_30 = 433;
        v168 = sub_14165d4b0(((uint64_t)(sub_143edd920)), v165->f0x0_32, &local_30, v167, 2, 1, 20, ((uint64_t)(&g_1498fa2d0)), v166);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v166, (uint64_t)(uint32_t)v168 | 0xff00080000);
    }
    v169 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 0x57b1;
    v170 = (uint32_t)sub_1412879e0(a1, 0xfc44e94f, &local_30, &local_28);
    if (__builtin_expect(!!(((v170 == -1) | ((uint32_t)v169 == -1)) == 0), 1)) {
        v171 = (struct s_143eda340_60 *)local_28;
        v172 = v170 + (uint32_t)v169;
        v173 = v171->f0x18_32;
        local_30 = 0x57b1;
        v174 = sub_14165d4b0(((uint64_t)(sub_143edd9d0)), v171->f0x0_32, &local_30, v173, 4, 1, 20, ((uint64_t)(&g_1498fa2d0)), v172);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v172, (uint64_t)(uint32_t)v174 | 0xff00080000);
    }
    v175 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 0x57b1;
    v176 = (uint32_t)sub_1412879e0(a1, 0xe314814d, &local_30, &local_28);
    if (__builtin_expect(!!(((v176 == -1) | ((uint32_t)v175 == -1)) == 0), 1)) {
        v177 = (struct s_143eda340_61 *)local_28;
        v178 = v176 + (uint32_t)v175;
        v179 = v177->f0x18_32;
        local_30 = 0x57b1;
        v180 = sub_14165d4b0(((uint64_t)(sub_143edda80)), v177->f0x0_32, &local_30, v179, 4, 1, 20, ((uint64_t)(&g_1498fa2d0)), v178);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v178, (uint64_t)(uint32_t)v180 | 0xff00080000);
    }
    v181 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 0x57b1;
    v182 = (uint32_t)sub_1412879e0(a1, 0x1a0be65, &local_30, &local_28);
    if (__builtin_expect(!!(((v182 == -1) | ((uint32_t)v181 == -1)) == 0), 1)) {
        v183 = (struct s_143eda340_62 *)local_28;
        v184 = v182 + (uint32_t)v181;
        v185 = v183->f0x18_32;
        local_30 = 0x57b1;
        v186 = sub_14165d4b0(((uint64_t)(sub_143eddb30)), v183->f0x0_32, &local_30, v185, 4, 1, 20, ((uint64_t)(&g_1498fa2d0)), v184);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v184, (uint64_t)(uint32_t)v186 | 0xff00080000);
    }
    v187 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 0x57b1;
    v188 = (uint32_t)sub_1412879e0(a1, 0x9c383e7f, &local_30, &local_28);
    if (__builtin_expect(!!(((v188 == -1) | ((uint32_t)v187 == -1)) == 0), 1)) {
        v189 = (struct s_143eda340_63 *)local_28;
        v190 = v188 + (uint32_t)v187;
        v191 = v189->f0x18_32;
        local_30 = 0x57b1;
        v192 = sub_14165d4b0(((uint64_t)(sub_143eddbe0)), v189->f0x0_32, &local_30, v191, 4, 1, 20, ((uint64_t)(&g_1498fa2d0)), v190);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v190, (uint64_t)(uint32_t)v192 | 0xff00080000);
    }
    v193 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 1968;
    v194 = (uint32_t)sub_1412879e0(a1, 0x95bff61e, &local_30, &local_28);
    if (__builtin_expect(!!(((v194 == -1) | ((uint32_t)v193 == -1)) == 0), 1)) {
        v195 = (struct s_143eda340_64 *)local_28;
        v196 = v194 + (uint32_t)v193;
        v197 = v195->f0x18_32;
        local_30 = 1968;
        v198 = sub_14165d4b0(((uint64_t)(sub_143eddc90)), v195->f0x0_32, &local_30, v197, 3, 0, 20, ((uint64_t)(&g_1498fa2d0)), v196);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v196, (uint64_t)(uint32_t)v198 | 0xff00080000);
    }
    v199 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 944;
    v200 = (uint32_t)sub_1412879e0(a1, 0x17202ab2, &local_30, &local_28);
    if (__builtin_expect(!!(((v200 == -1) | ((uint32_t)v199 == -1)) == 0), 1)) {
        v201 = (struct s_143eda340_65 *)local_28;
        v202 = v200 + (uint32_t)v199;
        v203 = v201->f0x18_32;
        local_30 = 944;
        v204 = sub_14165d4b0(((uint64_t)(sub_143eddd30)), v201->f0x0_32, &local_30, v203, 3, 0, 20, ((uint64_t)(&g_1498fa2d0)), v202);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v202, (uint64_t)(uint32_t)v204 | 0xff00080000);
    }
    v205 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 944;
    v206 = (uint32_t)sub_1412879e0(a1, 0x2d246e3, &local_30, &local_28);
    if (__builtin_expect(!!(((v206 == -1) | ((uint32_t)v205 == -1)) == 0), 1)) {
        v207 = (struct s_143eda340_66 *)local_28;
        v208 = v206 + (uint32_t)v205;
        v209 = v207->f0x18_32;
        local_30 = 944;
        v210 = sub_14165d4b0(((uint64_t)(sub_143edddd0)), v207->f0x0_32, &local_30, v209, 3, 0, 20, ((uint64_t)(&g_1498fa2d0)), v208);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v208, (uint64_t)(uint32_t)v210 | 0xff00080000);
    }
    v211 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 3504;
    v212 = (uint32_t)sub_1412879e0(a1, 0x97ca0faa, &local_30, &local_28);
    if (__builtin_expect(!!(((v212 == -1) | ((uint32_t)v211 == -1)) == 0), 1)) {
        v213 = (struct s_143eda340_67 *)local_28;
        v214 = v212 + (uint32_t)v211;
        v215 = v213->f0x18_32;
        local_30 = 3504;
        v216 = sub_14165d4b0(((uint64_t)(sub_143edde80)), v213->f0x0_32, &local_30, v215, 3, 0, 20, ((uint64_t)(&g_1498fa2d0)), v214);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v214, (uint64_t)(uint32_t)v216 | 0xff00080000);
    }
    v217 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 3504;
    v218 = (uint32_t)sub_1412879e0(a1, 0x9d298e69, &local_30, &local_28);
    if (__builtin_expect(!!(((v218 == -1) | ((uint32_t)v217 == -1)) == 0), 1)) {
        v219 = (struct s_143eda340_68 *)local_28;
        v220 = v218 + (uint32_t)v217;
        v221 = v219->f0x18_32;
        local_30 = 3504;
        v222 = sub_14165d4b0(((uint64_t)(sub_143eddf40)), v219->f0x0_32, &local_30, v221, 3, 0, 20, ((uint64_t)(&g_1498fa2d0)), v220);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v220, (uint64_t)(uint32_t)v222 | 0xff00080000);
    }
    v223 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 4016;
    v224 = (uint32_t)sub_1412879e0(a1, 0xf0fcb500, &local_30, &local_28);
    if (__builtin_expect(!!(((v224 == -1) | ((uint32_t)v223 == -1)) == 0), 1)) {
        v225 = (struct s_143eda340_69 *)local_28;
        v226 = v224 + (uint32_t)v223;
        v227 = v225->f0x18_32;
        local_30 = 4016;
        v228 = sub_14165d4b0(((uint64_t)(sub_143eddfe0)), v225->f0x0_32, &local_30, v227, 4, 0, 20, ((uint64_t)(&g_1498fa2d0)), v226);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v226, (uint64_t)(uint32_t)v228 | 0xff00080000);
    }
    v229 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 4016;
    v230 = (uint32_t)sub_1412879e0(a1, 0xbf65d1d3, &local_30, &local_28);
    if (__builtin_expect(!!(((v230 == -1) | ((uint32_t)v229 == -1)) == 0), 1)) {
        v231 = (struct s_143eda340_70 *)local_28;
        v232 = v230 + (uint32_t)v229;
        v233 = v231->f0x18_32;
        local_30 = 4016;
        v234 = sub_14165d4b0(((uint64_t)(sub_143eddfe0)), v231->f0x0_32, &local_30, v233, 4, 0, 20, ((uint64_t)(&g_1498fa2d0)), v232);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v232, (uint64_t)(uint32_t)v234 | 0xff00080000);
    }
    v235 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 4016;
    v236 = (uint32_t)sub_1412879e0(a1, 0x83d9e247, &local_30, &local_28);
    if (__builtin_expect(!!(((v236 == -1) | ((uint32_t)v235 == -1)) == 0), 1)) {
        v237 = (struct s_143eda340_71 *)local_28;
        v238 = v236 + (uint32_t)v235;
        v239 = v237->f0x18_32;
        local_30 = 4016;
        v240 = sub_14165d4b0(((uint64_t)(sub_143eddfe0)), v237->f0x0_32, &local_30, v239, 4, 0, 20, ((uint64_t)(&g_1498fa2d0)), v238);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v238, (uint64_t)(uint32_t)v240 | 0xff00080000);
    }
    v241 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 4016;
    v242 = (uint32_t)sub_1412879e0(a1, 0x148309ea, &local_30, &local_28);
    if (__builtin_expect(!!(((v242 == -1) | ((uint32_t)v241 == -1)) == 0), 1)) {
        v243 = (struct s_143eda340_72 *)local_28;
        v244 = v242 + (uint32_t)v241;
        v245 = v243->f0x18_32;
        local_30 = 4016;
        v246 = sub_14165d4b0(((uint64_t)(sub_143ede090)), v243->f0x0_32, &local_30, v245, 10, 0, 20, ((uint64_t)(&g_1498fa2d0)), v244);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v244, (uint64_t)(uint32_t)v246 | 0xff00080000);
    }
    v247 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 4016;
    v248 = (uint32_t)sub_1412879e0(a1, 0x9728e723, &local_30, &local_28);
    if (__builtin_expect(!!(((v248 == -1) | ((uint32_t)v247 == -1)) == 0), 1)) {
        v249 = (struct s_143eda340_73 *)local_28;
        v250 = v248 + (uint32_t)v247;
        v251 = v249->f0x18_32;
        local_30 = 4016;
        v252 = sub_14165d4b0(((uint64_t)(sub_143ede150)), v249->f0x0_32, &local_30, v251, 6, 0, 20, ((uint64_t)(&g_1498fa2d0)), v250);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v250, (uint64_t)(uint32_t)v252 | 0xff00080000);
    }
    v253 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 3504;
    v254 = (uint32_t)sub_1412879e0(a1, 0xc1cf5c3d, &local_30, &local_28);
    if (__builtin_expect(!!(((v254 == -1) | ((uint32_t)v253 == -1)) == 0), 1)) {
        v255 = (struct s_143eda340_74 *)local_28;
        v256 = v254 + (uint32_t)v253;
        v257 = v255->f0x18_32;
        local_30 = 3504;
        v258 = sub_14165d4b0(((uint64_t)(sub_143ede200)), v255->f0x0_32, &local_30, v257, 3, 0, 20, ((uint64_t)(&g_1498fa2d0)), v256);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v256, (uint64_t)(uint32_t)v258 | 0xff00080000);
    }
    v259 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 438;
    v260 = (uint32_t)sub_1412879e0(a1, 0x8ebd8f89, &local_30, &local_28);
    if (__builtin_expect(!!(((v260 == -1) | ((uint32_t)v259 == -1)) == 0), 1)) {
        v261 = (struct s_143eda340_75 *)local_28;
        v262 = v260 + (uint32_t)v259;
        v263 = v261->f0x18_32;
        local_30 = 438;
        v264 = sub_14165d4b0(((uint64_t)(sub_143ede2c0)), v261->f0x0_32, &local_30, v263, 2, 1, 20, ((uint64_t)(&g_1498fa2d0)), v262);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v262, (uint64_t)(uint32_t)v264 | 0xff00080000);
    }
    v265 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2992;
    v266 = (uint32_t)sub_1412879e0(a1, 0x87935d37, &local_30, &local_28);
    if (__builtin_expect(!!(((v266 == -1) | ((uint32_t)v265 == -1)) == 0), 1)) {
        v267 = (struct s_143eda340_76 *)local_28;
        v268 = v266 + (uint32_t)v265;
        v269 = v267->f0x18_32;
        local_30 = 2992;
        v270 = sub_14165d4b0(((uint64_t)(sub_143ede360)), v267->f0x0_32, &local_30, v269, 3, 0, 20, ((uint64_t)(&g_1498fa2d0)), v268);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v268, (uint64_t)(uint32_t)v270 | 0xff00080000);
    }
    v271 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 4016;
    v272 = (uint32_t)sub_1412879e0(a1, 0xd794dfdb, &local_30, &local_28);
    if (__builtin_expect(!!(((v272 == -1) | ((uint32_t)v271 == -1)) == 0), 1)) {
        v273 = (struct s_143eda340_77 *)local_28;
        v274 = v272 + (uint32_t)v271;
        v275 = v273->f0x18_32;
        local_30 = 4016;
        v276 = sub_14165d4b0(((uint64_t)(sub_143ede400)), v273->f0x0_32, &local_30, v275, 4, 0, 20, ((uint64_t)(&g_1498fa2d0)), v274);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v274, (uint64_t)(uint32_t)v276 | 0xff00080000);
    }
    v277 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 4016;
    v278 = (uint32_t)sub_1412879e0(a1, 0xb2e038c8, &local_30, &local_28);
    if (__builtin_expect(!!(((v278 == -1) | ((uint32_t)v277 == -1)) == 0), 1)) {
        v279 = (struct s_143eda340_78 *)local_28;
        v280 = v278 + (uint32_t)v277;
        v281 = v279->f0x18_32;
        local_30 = 4016;
        v282 = sub_14165d4b0(((uint64_t)(sub_143ede4b0)), v279->f0x0_32, &local_30, v281, 3, 0, 20, ((uint64_t)(&g_1498fa2d0)), v280);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v280, (uint64_t)(uint32_t)v282 | 0xff00080000);
    }
    v283 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 2480;
    v284 = (uint32_t)sub_1412879e0(a1, 0x43b7d0a9, &local_30, &local_28);
    if (__builtin_expect(!!(((v284 == -1) | ((uint32_t)v283 == -1)) == 0), 1)) {
        v285 = (struct s_143eda340_79 *)local_28;
        v286 = v284 + (uint32_t)v283;
        v287 = v285->f0x18_32;
        local_30 = 2480;
        v288 = sub_14165d4b0(((uint64_t)(sub_143ede560)), v285->f0x0_32, &local_30, v287, 3, 0, 20, ((uint64_t)(&g_1498fa2d0)), v286);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v286, (uint64_t)(uint32_t)v288 | 0xff00080000);
    }
    v289 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 1456;
    v290 = (uint32_t)sub_1412879e0(a1, 0xf6424ba6, &local_30, &local_28);
    if (__builtin_expect(!!(((v290 == -1) | ((uint32_t)v289 == -1)) == 0), 1)) {
        v291 = (struct s_143eda340_80 *)local_28;
        v292 = v290 + (uint32_t)v289;
        v293 = v291->f0x18_32;
        local_30 = 1456;
        v294 = sub_14165d4b0(((uint64_t)(sub_143ede600)), v291->f0x0_32, &local_30, v293, 3, 0, 20, ((uint64_t)(&g_1498fa2d0)), v292);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v292, (uint64_t)(uint32_t)v294 | 0xff00080000);
    }
    v295 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 3504;
    v296 = (uint32_t)sub_1412879e0(a1, 0x662b137c, &local_30, &local_28);
    if (__builtin_expect(!!(((v296 == -1) | ((uint32_t)v295 == -1)) == 0), 1)) {
        v297 = (struct s_143eda340_81 *)local_28;
        v298 = v296 + (uint32_t)v295;
        v299 = v297->f0x18_32;
        local_30 = 3504;
        v300 = sub_14165d4b0(((uint64_t)(sub_143ede6a0)), v297->f0x0_32, &local_30, v299, 3, 0, 20, ((uint64_t)(&g_1498fa2d0)), v298);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v298, (uint64_t)(uint32_t)v300 | 0xff00080000);
    }
    v301 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 1456;
    v302 = (uint32_t)sub_1412879e0(a1, 0x3bbe18a5, &local_30, &local_28);
    if (__builtin_expect(!!(((v302 == -1) | ((uint32_t)v301 == -1)) == 0), 1)) {
        v303 = (struct s_143eda340_82 *)local_28;
        v304 = v302 + (uint32_t)v301;
        v305 = v303->f0x18_32;
        local_30 = 1456;
        v306 = sub_14165d4b0(((uint64_t)(sub_143ede600)), v303->f0x0_32, &local_30, v305, 3, 0, 20, ((uint64_t)(&g_1498fa2d0)), v304);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v304, (uint64_t)(uint32_t)v306 | 0xff00080000);
    }
    v307 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 432;
    v308 = (uint32_t)sub_1412879e0(a1, 0xb7f0bebd, &local_30, &local_28);
    if (__builtin_expect(!!(((v308 == -1) | ((uint32_t)v307 == -1)) == 0), 1)) {
        v309 = (struct s_143eda340_83 *)local_28;
        v310 = v308 + (uint32_t)v307;
        v311 = v309->f0x18_32;
        local_30 = 432;
        v312 = sub_14165d4b0(((uint64_t)(sub_143ede760)), v309->f0x0_32, &local_30, v311, 2, 0, 20, ((uint64_t)(&g_1498fa2d0)), v310);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v310, (uint64_t)(uint32_t)v312 | 0xff00080000);
    }
    v313 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 0x37b0;
    v314 = (uint32_t)sub_1412879e0(a1, 0x20216829, &local_30, &local_28);
    if (__builtin_expect(!!(((v314 == -1) | ((uint32_t)v313 == -1)) == 0), 1)) {
        v315 = (struct s_143eda340_84 *)local_28;
        v316 = v314 + (uint32_t)v313;
        v317 = v315->f0x18_32;
        local_30 = 0x37b0;
        v318 = sub_14165d4b0(((uint64_t)(sub_143ede800)), v315->f0x0_32, &local_30, v317, 4, 0, 20, ((uint64_t)(&g_1498fa2d0)), v316);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v316, (uint64_t)(uint32_t)v318 | 0xff00080000);
    }
    v319 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 0x77b0;
    v320 = (uint32_t)sub_1412879e0(a1, 0x5891ef10, &local_30, &local_28);
    if (__builtin_expect(!!(((v320 == -1) | ((uint32_t)v319 == -1)) == 0), 1)) {
        v321 = (struct s_143eda340_85 *)local_28;
        v322 = v320 + (uint32_t)v319;
        v323 = v321->f0x18_32;
        local_30 = 0x77b0;
        v324 = sub_14165d4b0(((uint64_t)(sub_143ede8b0)), v321->f0x0_32, &local_30, v323, 5, 0, 20, ((uint64_t)(&g_1498fa2d0)), v322);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v322, (uint64_t)(uint32_t)v324 | 0xff00080000);
    }
    v325 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 0x77b0;
    v326 = (uint32_t)sub_1412879e0(a1, 0x4b50d48e, &local_30, &local_28);
    if (__builtin_expect(!!(((v326 == -1) | ((uint32_t)v325 == -1)) == 0), 1)) {
        v327 = (struct s_143eda340_86 *)local_28;
        v328 = v326 + (uint32_t)v325;
        v329 = v327->f0x18_32;
        local_30 = 0x77b0;
        v330 = sub_14165d4b0(((uint64_t)(sub_143ede960)), v327->f0x0_32, &local_30, v329, 5, 0, 20, ((uint64_t)(&g_1498fa2d0)), v328);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v328, (uint64_t)(uint32_t)v330 | 0xff00080000);
    }
    v331 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 0x77b0;
    v332 = (uint32_t)sub_1412879e0(a1, 0xf26cec3f, &local_30, &local_28);
    if (__builtin_expect(!!(((v332 == -1) | ((uint32_t)v331 == -1)) == 0), 1)) {
        v333 = (struct s_143eda340_87 *)local_28;
        v334 = v332 + (uint32_t)v331;
        v335 = v333->f0x18_32;
        local_30 = 0x77b0;
        v336 = sub_14165d4b0(((uint64_t)(sub_143edea10)), v333->f0x0_32, &local_30, v335, 5, 0, 20, ((uint64_t)(&g_1498fa2d0)), v334);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v334, (uint64_t)(uint32_t)v336 | 0xff00080000);
    }
    v337 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 432;
    v338 = (uint32_t)sub_1412879e0(a1, 0xff83cdac, &local_30, &local_28);
    if (__builtin_expect(!!(((v338 == -1) | ((uint32_t)v337 == -1)) == 0), 1)) {
        v339 = (struct s_143eda340_88 *)local_28;
        v340 = v338 + (uint32_t)v337;
        v341 = v339->f0x18_32;
        local_30 = 432;
        v342 = sub_14165d4b0(((uint64_t)(sub_143edeac0)), v339->f0x0_32, &local_30, v341, 2, 0, 20, ((uint64_t)(&g_1498fa2d0)), v340);
        sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v340, (uint64_t)(uint32_t)v342 | 0xff00080000);
    }
    v343 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1498fa2d0)), ((struct s_1407c6060_32 *)(a1)), 0);
    local_28 = 0;
    local_30 = 48;
    v344 = sub_1412879e0(a1, 0x162159b4, &local_30, &local_28);
    if ((((uint32_t)v344 == -1) | ((uint32_t)v343 == -1)) == 0) {
        v345 = (struct s_143eda340_89 *)local_28;
        v346 = (uint32_t)v344 + (uint32_t)v343;
        v347 = v345->f0x18_32;
        local_30 = 48;
        v348 = sub_14165d4b0(((uint64_t)(sub_143edeb60)), v345->f0x0_32, &local_30, v347, 1, 0, 20, ((uint64_t)(&g_1498fa2d0)), v346);
        v344 = sub_140a10490(((void *)(*(uint64_u *)&g_1498fa328)), v346, (uint64_t)(uint32_t)v348 | 0xff00080000);
    }
    return v344;
}

int32_t sub_143edc970(struct s_143edc970_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143ed7dc0(((void *)(v1 + 8)));
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v5;
    return v5;
}

int8_t sub_143edc9f0(struct s_143edc9f0_0 *a1)
{
    struct s_143edc9f0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143edc9f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edc9f0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ed7e20(((void *)(v3 + 8)), v1->f0x8_32, ((void *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143edca80(struct s_143edca80_0 *a1)
{
    struct s_143edca80_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143edca80_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edca80_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ed7e60(((void *)(v3 + 8)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int32_t sub_143edcb10(struct s_143edcb10_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    int64_t v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143ed7e90(((void *)(v1 + 8)));
    *(uint64_u *)a1->f0x8_64 = (int32_t)v5;
    return v5;
}

int8_t sub_143edcb90(struct s_143edcb90_0 *a1)
{
    struct s_143edcb90_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edcb90_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edcb90_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edcb90_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edcb90_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed7eb0(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edcc40(struct s_143edcc40_0 *a1)
{
    struct s_143edcc40_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edcc40_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edcc40_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edcc40_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edcc40_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed7f00(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edccf0(struct s_143edccf0_0 *a1)
{
    struct s_143edccf0_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edccf0_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edccf0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edccf0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edccf0_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed7f50(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edcda0(struct s_143edcda0_0 *a1)
{
    struct s_143edcda0_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edcda0_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edcda0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edcda0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edcda0_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed7fa0(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edce50(struct s_143edce50_0 *a1)
{
    struct s_143edce50_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edce50_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edce50_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edce50_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edce50_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed8140(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edcf00(struct s_143edcf00_0 *a1)
{
    struct s_143edcf00_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edcf00_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edcf00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edcf00_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edcf00_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed82e0(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edcfb0(struct s_143edcfb0_0 *a1)
{
    struct s_143edcfb0_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edcfb0_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edcfb0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edcfb0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edcfb0_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed8330(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edd060(struct s_143edd060_0 *a1)
{
    struct s_143edd060_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edd060_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edd060_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd060_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edd060_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed8380(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edd110(struct s_143edd110_0 *a1)
{
    struct s_143edd110_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edd110_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edd110_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd110_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edd110_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed83d0(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edd1c0(struct s_143edd1c0_0 *a1)
{
    struct s_143edd1c0_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edd1c0_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edd1c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd1c0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edd1c0_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed84a0(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edd270(struct s_143edd270_0 *a1)
{
    struct s_143edd270_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edd270_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edd270_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd270_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edd270_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed8560(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edd320(struct s_143edd320_0 *a1)
{
    struct s_143edd320_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143edd320_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd320_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_14197e1f0(((void *)(v3 + 8)), v1->f0x8_32, ((void *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

uint64_t sub_143edd3b0(struct s_143edd3b0_0 *a1)
{
    struct s_143edd3b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    struct s_143edd3b0_33 *v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_143edd3b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd3b0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edd3b0_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    v8 = sub_143ed85c0(((void *)(v3 + 8)), v7);
    *(uint64_u *)a1->f0x8_64 = v8;
    return v8;
}

int8_t sub_143edd450(struct s_143edd450_0 *a1)
{
    struct s_143edd450_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edd450_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edd450_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd450_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edd450_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed8660(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edd500(struct s_143edd500_0 *a1)
{
    struct s_143edd500_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edd500_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edd500_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd500_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edd500_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed8730(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edd5b0(struct s_143edd5b0_0 *a1)
{
    struct s_143edd5b0_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edd5b0_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edd5b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd5b0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edd5b0_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed8830(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edd660(struct s_143edd660_0 *a1)
{
    struct s_143edd660_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edd660_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edd660_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd660_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edd660_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed88e0(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edd710(struct s_143edd710_0 *a1)
{
    struct s_143edd710_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edd710_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edd710_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd710_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edd710_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed8990(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edd7c0(struct s_143edd7c0_0 *a1)
{
    struct s_143edd7c0_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edd7c0_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edd7c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd7c0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edd7c0_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed89e0(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edd870(struct s_143edd870_0 *a1)
{
    struct s_143edd870_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    struct s_143edd870_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143edd870_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd870_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edd870_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    v9 = sub_143ed8a70(((void *)(v3 + 8)), v8, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

int8_t sub_143edd920(struct s_143edd920_0 *a1)
{
    struct s_143edd920_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    struct s_143edd920_33 *v6;
    void *v7;
    uint64_t local_10;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_143edd920_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd920_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143edd920_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    v8 = sub_143ed8b40(((void *)(v3 + 8)), v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return v8;
}

int8_t sub_143edd9d0(struct s_143edd9d0_0 *a1)
{
    struct s_143edd9d0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v10;
    uint128_t v6;
    struct s_143edd9d0_33 *v8;
    void *v9;
    uint64_t local_10;

    v1 = (struct s_143edd9d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edd9d0_32 *)a1->f0x0_64;
        }
    }
    v6 = v1->f0x10_32;
    v7 = v1->f0x18_64;
    v8 = (struct s_143edd9d0_33 *)v1->f0x8_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else if ((v8->f0x14_8 & 4) == 0) {
        v9 = ((char *)((void *)v8)) + 40;
    } else {
        v9 = (void *)v8->f0x28_64;
    }
    v10 = sub_143ed8b80(((void *)(v3 + 8)), v9, v6, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return v10;
}

int8_t sub_143edda80(struct s_143edda80_0 *a1)
{
    struct s_143edda80_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v10;
    uint128_t v6;
    struct s_143edda80_33 *v8;
    void *v9;
    uint64_t local_10;

    v1 = (struct s_143edda80_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143edda80_32 *)a1->f0x0_64;
        }
    }
    v6 = v1->f0x10_32;
    v7 = v1->f0x18_64;
    v8 = (struct s_143edda80_33 *)v1->f0x8_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else if ((v8->f0x14_8 & 4) == 0) {
        v9 = ((char *)((void *)v8)) + 40;
    } else {
        v9 = (void *)v8->f0x28_64;
    }
    v10 = sub_143ed8be0(((void *)(v3 + 8)), v9, v6, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return v10;
}

int8_t sub_143eddb30(struct s_143eddb30_0 *a1)
{
    struct s_143eddb30_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v10;
    uint128_t v6;
    struct s_143eddb30_33 *v8;
    void *v9;
    uint64_t local_10;

    v1 = (struct s_143eddb30_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143eddb30_32 *)a1->f0x0_64;
        }
    }
    v6 = v1->f0x10_32;
    v7 = v1->f0x18_64;
    v8 = (struct s_143eddb30_33 *)v1->f0x8_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else if ((v8->f0x14_8 & 4) == 0) {
        v9 = ((char *)((void *)v8)) + 40;
    } else {
        v9 = (void *)v8->f0x28_64;
    }
    v10 = sub_143ed8ca0(((void *)(v3 + 8)), v9, v6, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return v10;
}

int8_t sub_143eddbe0(struct s_143eddbe0_0 *a1)
{
    struct s_143eddbe0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v10;
    uint128_t v6;
    struct s_143eddbe0_33 *v8;
    void *v9;
    uint64_t local_10;

    v1 = (struct s_143eddbe0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143eddbe0_32 *)a1->f0x0_64;
        }
    }
    v6 = v1->f0x10_32;
    v7 = v1->f0x18_64;
    v8 = (struct s_143eddbe0_33 *)v1->f0x8_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else if ((v8->f0x14_8 & 4) == 0) {
        v9 = ((char *)((void *)v8)) + 40;
    } else {
        v9 = (void *)v8->f0x28_64;
    }
    v10 = sub_143ed8d60(((void *)(v3 + 8)), v9, v6, v7);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return v10;
}

uint64_t sub_143eddc90(void *a1)
{
    struct s_143eddc90_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    struct s_143eddc90_33 *v7;
    void *v8;
    uint64_t local_8;

    v1 = ((struct s_143eddc90_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143eddc90_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    v6 = v1->f0x10_32;
    v7 = (struct s_143eddc90_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v7)) + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    return sub_143ed8e20(((void *)(v3 + 8)), v8, v6);
}

uint64_t sub_143eddd30(void *a1)
{
    struct s_143eddd30_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    struct s_143eddd30_33 *v7;
    void *v8;
    uint64_t local_8;

    v1 = ((struct s_143eddd30_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143eddd30_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    v6 = v1->f0x10_32;
    v7 = (struct s_143eddd30_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v7)) + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    return sub_143ed8e80(((void *)(v3 + 8)), v8, v6);
}

uint64_t sub_143edddd0(void *a1)
{
    struct s_143edddd0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;
    struct s_143edddd0_33 *v7;
    void *v8;
    uint64_t local_8;

    v1 = ((struct s_143edddd0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143edddd0_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    v6 = v1->f0x10_32;
    v7 = (struct s_143edddd0_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v7)) + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    return sub_143ed8ee0(((void *)(v3 + 8)), v8, ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v6 != 0));
}

void sub_143edde80(void *a1)
{
    struct s_143edde80_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_143edde80_33 *v6;
    void *v7, *v9;
    struct s_143edde80_34 *v8;
    uint64_t local_8;

    v1 = ((struct s_143edde80_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143edde80_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    v6 = (struct s_143edde80_33 *)v1->f0x10_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    v8 = (struct s_143edde80_34 *)v1->f0x8_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else if ((v8->f0x14_8 & 4) == 0) {
        v9 = ((char *)((void *)v8)) + 40;
    } else {
        v9 = (void *)v8->f0x28_64;
    }
    sub_143ed8f40(((void *)(v3 + 8)), v9, v7);
    return;
}

void sub_143eddf40(void *a1)
{
    struct s_143eddf40_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_143eddf40_33 *v6;
    struct s_143ed8fb0_2 *v7;
    void *v8;
    uint64_t local_8;

    v1 = ((struct s_143eddf40_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143eddf40_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    v6 = (struct s_143eddf40_33 *)v1->f0x8_64;
    v7 = (struct s_143ed8fb0_2 *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    sub_143ed8fb0(((void *)(v3 + 8)), v8, v7);
    return;
}

void sub_143eddfe0(void *a1)
{
    struct s_143eddfe0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_143eddfe0_33 *v6;
    void *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_143eddfe0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143eddfe0_32 *)(*(ptr_u *)a1));
            v3 = local_20;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    v6 = (struct s_143eddfe0_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    sub_143ed95d0(((void *)(v3 + 8)), v7, &local_18);
    return;
}

void sub_143ede090(void *a1)
{
    struct s_143ede090_32 *v1;
    uint64_t v2, v3, v4, v5;
    v256_t v6;
    struct s_143ede090_33 *v7;
    void *v8;
    uint64_t local_50;
    uint8_t local_48[64];

    v1 = ((struct s_143ede090_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_50 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_50 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_50 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ede090_32 *)(*(ptr_u *)a1));
            v3 = local_50;
        }
    }
    v6 = *(v256_u *)(((char *)((void *)v1)) + 48);
    *(v256_u *)local_48 = *(v256_u *)(((char *)((void *)v1)) + 16);
    *(v256_u *)&local_48[32] = v6;
    v7 = (struct s_143ede090_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v7)) + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    sub_143ed9640(((void *)(v3 + 8)), v8, local_48);
    return;
}

void sub_143ede150(void *a1)
{
    struct s_143ede150_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_143ede150_33 *v6;
    void *v7;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = ((struct s_143ede150_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ede150_32 *)(*(ptr_u *)a1));
            v3 = local_30;
        }
    }
    *(v256_u *)local_28 = *(v256_u *)(((char *)((void *)v1)) + 16);
    v6 = (struct s_143ede150_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    sub_143ed96d0(((void *)(v3 + 8)), v7, local_28);
    return;
}

uint64_t sub_143ede200(void *a1)
{
    struct s_143ede200_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_143ede200_33 *v6;
    void *v7, *v9;
    struct s_143ede200_34 *v8;
    uint64_t local_8;

    v1 = ((struct s_143ede200_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ede200_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    v6 = (struct s_143ede200_33 *)v1->f0x10_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    v8 = (struct s_143ede200_34 *)v1->f0x8_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else if ((v8->f0x14_8 & 4) == 0) {
        v9 = ((char *)((void *)v8)) + 40;
    } else {
        v9 = (void *)v8->f0x28_64;
    }
    return sub_143ed9770(((void *)(v3 + 8)), v9, v7);
}

void *sub_143ede2c0(struct s_143ede2c0_0 *a1)
{
    struct s_143ede2c0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_143ede2c0_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143ede2c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143ede2c0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143ede2c0_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    v8 = (void *)sub_143ed97d0(((void *)(v3 + 8)), v7);
    *(ptr_u *)a1->f0x8_64 = v8;
    return v8;
}

void sub_143ede360(void *a1)
{
    struct s_143ede360_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_143ede360_33 *v6;
    void *v7, *v8;
    uint64_t local_8;

    v1 = ((struct s_143ede360_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ede360_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    v6 = (struct s_143ede360_33 *)v1->f0x8_64;
    v7 = (void *)v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    sub_143ed9900(((void *)(v3 + 8)), v8, v7);
    return;
}

void sub_143ede400(void *a1)
{
    struct s_143ede400_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_143ede400_33 *v6;
    void *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_143ede400_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ede400_32 *)(*(ptr_u *)a1));
            v3 = local_20;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    v6 = (struct s_143ede400_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    sub_143ed9890(((void *)(v3 + 8)), v7, &local_18);
    return;
}

void sub_143ede4b0(void *a1)
{
    struct s_143ede4b0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_143ede4b0_33 *v6;
    void *v7;
    uint64_t local_10;
    uint64_t local_8;

    v1 = ((struct s_143ede4b0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ede4b0_32 *)(*(ptr_u *)a1));
            v3 = local_10;
        }
    }
    local_8 = v1->f0x10_64;
    v6 = (struct s_143ede4b0_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    sub_143ed9c80(((void *)(v3 + 8)), v7, &local_8);
    return;
}

void sub_143ede560(void *a1)
{
    struct s_143ede560_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    struct s_143ede560_33 *v7;
    void *v8;
    uint64_t local_8;

    v1 = ((struct s_143ede560_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ede560_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    v6 = v1->f0x10_64;
    v7 = (struct s_143ede560_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v7)) + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    sub_143ed9cf0(((void *)(v3 + 8)), v8, v6);
    return;
}

void sub_143ede600(void *a1)
{
    struct s_143ede600_32 *v1;
    uint64_t v2, v3, v4, v5, v7;
    struct s_143ede600_33 *v6;
    void *v8;
    uint64_t local_8;

    v1 = ((struct s_143ede600_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ede600_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    v6 = (struct s_143ede600_33 *)v1->f0x8_64;
    v7 = v1->f0x10_64;
    if (v6 == NULL) {
        v8 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v6)) + 40;
    } else {
        v8 = (void *)v6->f0x28_64;
    }
    sub_143ed9d60(((void *)(v3 + 8)), v8, v7);
    return;
}

uint64_t sub_143ede6a0(void *a1)
{
    struct s_143ede6a0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_143ede6a0_33 *v6;
    void *v7, *v9;
    struct s_143ede6a0_34 *v8;
    uint64_t local_8;

    v1 = ((struct s_143ede6a0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ede6a0_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    v6 = (struct s_143ede6a0_33 *)v1->f0x10_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    v8 = (struct s_143ede6a0_34 *)v1->f0x8_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else if ((v8->f0x14_8 & 4) == 0) {
        v9 = ((char *)((void *)v8)) + 40;
    } else {
        v9 = (void *)v8->f0x28_64;
    }
    return sub_143ed9dc0(((void *)(v3 + 8)), v9, v7);
}

uint64_t sub_143ede760(void *a1)
{
    struct s_143ede760_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_143ede760_33 *v6;
    void *v7;
    uint64_t local_8;

    v1 = ((struct s_143ede760_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ede760_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    v6 = (struct s_143ede760_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    return sub_143ed9e30(((void *)(v3 + 8)), v7);
}

void sub_143ede800(void *a1)
{
    struct s_143ede800_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6, v7;
    struct s_143ede800_33 *v8;
    void *v9;
    uint64_t local_8;

    v1 = ((struct s_143ede800_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ede800_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    v6 = v1->f0x18_32;
    v7 = v1->f0x10_32;
    v8 = (struct s_143ede800_33 *)v1->f0x8_64;
    if (v8 == NULL) {
        v9 = NULL;
    } else if ((v8->f0x14_8 & 4) == 0) {
        v9 = ((char *)((void *)v8)) + 40;
    } else {
        v9 = (void *)v8->f0x28_64;
    }
    sub_143ed9e80(((void *)(v3 + 8)), v9, v7, v6);
    return;
}

void sub_143ede8b0(void *a1)
{
    struct s_143ede8b0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    struct s_143ede8b0_33 *v7;
    void *v8;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_143ede8b0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ede8b0_32 *)(*(ptr_u *)a1));
            v3 = local_20;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    v6 = v1->f0x10_32;
    v7 = (struct s_143ede8b0_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v7)) + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    sub_143ed9f80(((void *)(v3 + 8)), v8, v6, &local_18);
    return;
}

void sub_143ede960(void *a1)
{
    struct s_143ede960_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    struct s_143ede960_33 *v7;
    void *v8;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_143ede960_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ede960_32 *)(*(ptr_u *)a1));
            v3 = local_20;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    v6 = v1->f0x10_32;
    v7 = (struct s_143ede960_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v7)) + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    sub_143eda070(((void *)(v3 + 8)), v8, v6, &local_18);
    return;
}

void sub_143edea10(void *a1)
{
    struct s_143edea10_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    struct s_143edea10_33 *v7;
    void *v8;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_143edea10_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143edea10_32 *)(*(ptr_u *)a1));
            v3 = local_20;
        }
    }
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    v6 = v1->f0x10_32;
    v7 = (struct s_143edea10_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = ((char *)((void *)v7)) + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    sub_143eda170(((void *)(v3 + 8)), v8, v6, &local_18);
    return;
}

uint64_t sub_143edeac0(void *a1)
{
    struct s_143edeac0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_143edeac0_33 *v6;
    void *v7;
    uint64_t local_8;

    v1 = ((struct s_143edeac0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143edeac0_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    v6 = (struct s_143edeac0_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    return sub_143eda270(((void *)(v3 + 8)), v7);
}

int32_t sub_143edeb60(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    return sub_143eda2a0(((void *)(v1 + 8)));
}
