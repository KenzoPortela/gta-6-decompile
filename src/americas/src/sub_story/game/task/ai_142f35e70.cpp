#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142f35e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/network/network_1406cd090.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/animation/animation_14136d040.h"
#include "americas/src/sub_story/game/weapons/weapons_141925980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae4c20.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/network/network_142f38090.h"
#include "americas/src/sub_story/game/renderer/renderer_143538350.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/task/ai_143a92810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/streaming/streaming_145722e80.h"
#include "americas/src/sub_story/game/task/ai_14572a310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573d950.h"
#include "americas/src/sub_story/game/animation/animation_145baa010.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc6d20.h"

struct class_146398670 *class_146398670::deleting_dtor(uint32_t a2)
{
    sub_142f36500(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

float sub_142f35ea0(uint32_t a1)
{
    struct s_142f35ea0_32 *v1;
    uint64_t v2;
    struct s_142f35ea0_33 *v3;
    struct s_142f35ea0_34 *v4;
    float v5, v6, v7, v9;
    uint128_t v8, v10;

    v1 = (struct s_142f35ea0_32 *)sub_140f371e0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_142f364e0(((struct s_1401648f0_34 *)(v1->f0x2aa8_64))) != 0) {
            return 1.0f;
        }
        if (v1->f0x2b58_32 == 1) {
            v2 = sub_144fd53c0();
            if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v1->f0xb180_32, (uint32_t)v2) > 0x240c83ff), 0)) {
                return *(float_u *)&g_14a020678;
            }
        }
    }
    v3 = (struct s_142f35ea0_33 *)sub_140f37130(a1);
    if (v3 == NULL) {
        return 0.25f;
    }
    v4 = (struct s_142f35ea0_34 *)sub_144f68b80(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0.25f;
    }
    v5 = v4->f0x56e4_f32;
    v6 = *(float_u *)&g_14a020674;
    v7 = *(float_u *)&g_14a020668;
    v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), (uint128_t)as_u32(v5), (uint128_t)v4->f0x56e8_32);
    v9 = *(float_u *)&g_14a020670;
    v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v9), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v6, as_f32((uint32_t)v8))));
    return (as_f32((uint32_t)v10) - v9) * (*(float_u *)&g_14a02066c - v7) / (v6 - v9) + v7;
}

void sub_142f35fb0(uint32_t a1, void *a2, void *a3, struct s_142f35fb0_3 *a4)
{
    struct s_142f35fb0_32 *v1;
    struct s_142f35fb0_33 *v2;
    struct s_142f35fb0_34 *v3;
    uint128_t v4, v6;
    float v5;
    uint64_t v7;
    uint128_t local_48;

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    v1 = (struct s_142f35fb0_32 *)sub_140f37130(a4->f0x3fac_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142f35fb0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1409a56d0(a4, a1) == 0) {
        return;
    }
    if ((uint8_t)sub_1402fad60(a4->f0x3f38_16) == 0) {
        return;
    }
    v3 = (struct s_142f35fb0_34 *)sub_140f371e0(a4->f0x3fac_32);
    if (v3 != NULL && v3->f0x2b58_32 == 1 && (v3->f0xaca8_8 & 1) != 0) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_48);
        v4 = local_48;
        v5 = *(float_u *)&g_14a020e74;
        v6 = v_fmul32x4(v4, v4);
        if (!(v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
            v7 = sub_142f36430(a4->f0x3f38_32);
            *(uint8_t *)a2 = 0;
            *(uint8_t *)a3 = (uint8_t)sub_142f364a0(v3, (uint8_t)v7);
        }
    }
    return;
}

int32_t sub_142f360b0(struct s_142f36100_0 *a1, uint32_t a2, struct class_146398cb0 *a3, struct s_142f36100_3 *a4)
{
    struct s_142f360b0_32 *v1;

    v1 = (struct s_142f360b0_32 *)sub_144e929d0(a2);
    if (v1 == NULL || (v1->f0x99_8 & 7) != 5) {
        return 0;
    }
    return sub_142f36100(a1, v1, a3, a4);
}

int32_t sub_142f36100(struct s_142f36100_0 *a1, void *a2, struct class_146398cb0 *a3, struct s_142f36100_3 *a4)
{
    uint32_t v1, v5, v12, v16, v26;
    uint64_t v2, v11, v13;
    struct s_142f36100_32 *v3;
    uint16_t v4, v15;
    bool v6, v17;
    uint8_t v7, v18;
    void *v8, *v9, *v10, *v19, *v24;
    struct s_142f36100_33 *v14;
    uint128_t v20, v21, v22, v23;
    struct s_142f36100_3 *v25;
    struct class_146398cb0 *v27;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[39];
    uint128_t local_88;

    v1 = a1->f0x3f38_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (__builtin_expect(!!(v5 >= v4), 0)) {
        return 0;
    }
    if ((v6 | v7) == 0) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = ((char *)((void *)a1)) + 9840;
    local_d0 = (uint64_t)a3;
    local_c8 = (uint64_t)a2;
    v10 = ((char *)(v8)) + (uint64_t)v5 * 52;
    local_c0 = (uint64_t)v10;
    v11 = 0;
    do {
        v12 = *(uint32_u *)(((char *)((void *)a1)) + v11 + 9872);
        v13 = (uint64_t)v12 & 0xffff;
        if (v13 == 0xffff || (uint32_t)v13 > 4799) goto continue_b20;
        v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v13 << 3) + 3120)));
        if (v14 == NULL) goto continue_b20;
        v15 = v14->f0x8_16;
        v16 = v12 >> 16;
        v17 = v15 != 0;
        v18 = v14->f0x48_16 != 0;
        if (v16 >= v15 || (v17 | v18) == 0) goto continue_b20;
        v19 = (void *)v14->f0x0_64;
        if (v19 == NULL) goto continue_b20;
        v20 = *(uint128_u *)(((char *)(v19)) + (uint64_t)v16 * 52);
        v21 = v_fsub32x4(v20, *(uint128_u *)v10);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) & 7) != 0) goto continue_b20;
        v24 = ((char *)(v9)) + v11;
        *(uint128_t *)local_b8 = 0;
        *(uint64_u *)&local_b8[16] = 0;
        *(uint32_u *)&local_b8[24] = 0xbf800000;
        *(uint16_u *)&local_b8[28] = 257;
        *(uint8_t *)&local_b8[30] = 1;
        *(uint64_u *)&local_b8[31] = 0;
        if (a4 == NULL) {
            sub_142f363d0(a1, ((struct s_140003730_35 *)(local_b8)), 0);
            local_d8 = 0;
            v25 = NULL;
        } else {
            sub_142f363d0(a1, ((struct s_140003730_35 *)(local_b8)), ((struct s_14034fa30_0 *)(a4->f0x20_64)));
            local_d8 = 0;
            v25 = a4;
        }
        if ((uint8_t)sub_1409a68d0(a1, ((struct class_146398cb0 *)(v24)), ((struct s_1409a68d0_2 *)(local_b8)), v25, local_d8) != 0) {
            v26 = *(uint32_u *)(local_c8 + 44);
            local_88 = v20;
            if ((uint8_t)sub_141ae4c60(&local_88, v26, 1) != 0) {
                v27 = (struct class_146398cb0 *)local_d0;
                sub_1409a7130(v27, ((struct class_146398cb0 *)(v24)));
                return sub_1409a6020(v27);
            }
        }
        v10 = (void *)local_c0;
    continue_b20:
        v11 = v11 + 80;
    } while (v11 != 480);
    return 0;
}

void sub_142f363d0(struct s_142f363d0_0 *a1, struct s_142f363d0_1 *a2, struct s_1409a5640_2 *a3)
{
    struct s_142f363d0_32 *v1;
    uint64_t v2;

    sub_1409a5640(a1, ((struct s_1409a55f0_1 *)(a2)), a3);
    v1 = (struct s_142f363d0_32 *)sub_140f371e0(a1->f0x3fac_32);
    if (v1 != NULL && v1->f0x2b58_32 == 1) {
        v2 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v1->f0xb180_32, (uint32_t)v2) >= 0x240c8400) {
            a2->f0x18_32 = *(uint32_u *)&g_147ed60dc;
        }
    }
    return;
}

int8_t sub_142f36430(uint32_t a1)
{
    uint32_t v1, v4;
    struct s_142f36430_32 *v2;
    uint16_t v3;
    bool v5, v6;
    uint8_t v7;
    void *v8;

    v1 = a1 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return 0;
    }
    v2 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_16;
    v4 = a1 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3 || (v5 | v6) == 0) {
        v7 = 0;
    } else {
        v8 = (void *)v2->f0x0_64;
        if (v8 == NULL) {
            return 0;
        }
        v7 = *(uint8_t *)(((char *)(v8)) + (uint64_t)v4 * 52 + 43) < 2;
    }
    return v7;
}

int32_t sub_142f364a0(struct s_142f364a0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142f364a0_32 *v2;

    if (a2 != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0x2b58_32 != 1) {
            return v1;
        }
        v2 = (struct s_142f364a0_32 *)sub_140f4dbb0(a1->f0xaca0_32);
        if (v2 == NULL || v2->f0x14_32 != 0) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_142f364e0(struct s_142f364e0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x84_8 & 4) >> 2;
}

void sub_142f36500(struct class_146398670 *a1)
{
    ((struct class_1463985b0 *)((struct class_1463985b0 *)a1))->dtor(); return;
}

void sub_142f36510(void)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14;

    v1 = *(ptr_u *)&g_14a9515b8;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        *(uint64_u *)&g_14a9515b8 = 0;
    }
    v2 = *(ptr_u *)&g_14a9515c0;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        *(uint64_u *)&g_14a9515c0 = 0;
    }
    v3 = *(ptr_u *)&g_14a9515c8;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        *(uint64_u *)&g_14a9515c8 = 0;
    }
    v4 = *(ptr_u *)&g_14a9515d0;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        *(uint64_u *)&g_14a9515d0 = 0;
    }
    v5 = *(ptr_u *)&g_14a9515d8;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        *(uint64_u *)&g_14a9515d8 = 0;
    }
    v6 = *(ptr_u *)&g_14a9515e0;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
        *(uint64_u *)&g_14a9515e0 = 0;
    }
    v7 = *(ptr_u *)&g_14a9515e8;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
        *(uint64_u *)&g_14a9515e8 = 0;
    }
    v8 = *(ptr_u *)&g_14a9515f0;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1);
        *(uint64_u *)&g_14a9515f0 = 0;
    }
    v9 = *(ptr_u *)&g_14a9515f8;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
        *(uint64_u *)&g_14a9515f8 = 0;
    }
    v10 = *(ptr_u *)&g_14a951600;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
        *(uint64_u *)&g_14a951600 = 0;
    }
    v11 = *(ptr_u *)&g_14a951608;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
        *(uint64_u *)&g_14a951608 = 0;
    }
    v12 = *(ptr_u *)&g_14a951610;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1);
        *(uint64_u *)&g_14a951610 = 0;
    }
    v13 = *(ptr_u *)&g_14a951618;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1);
        *(uint64_u *)&g_14a951618 = 0;
    }
    v14 = *(ptr_u *)&g_14a951620;
    if (v14 != NULL) {
        VCALL(v14, 0)(v14, 1);
        *(uint64_u *)&g_14a951620 = 0;
    }
    sub_145baa0e0(); return;
}

void sub_142f366f0(struct s_142f366f0_0 *a1)
{
    uint16_t v1;
    bool v2;

    v1 = a1->f0x3fa8_16;
    v2 = a1->f0x4015_8 != 3;
    if (v2) {
        if (v1 != 0xffff) {
            sub_142f37bc0(a1);
        }
    } else {
        sub_142f379a0(a1);
    }
    if (a1->f0x3f38_16 == 0xffff) {
        return;
    }
    if (((v1 == 0xffff) & v2) == 0) {
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 8560))) != 0 && a1->f0x4016_8 != 2) {
            return;
        }
    }
    if (a1->f0x4015_8 == 0) {
        sub_142f37da0(a1); return;
    }
    a1->f0x4010_8 = a1->f0x4010_8 & 0x7f;
    return;
}

void sub_142f36780(struct s_142f36780_0 *a1, uint128_t a2)
{
    struct s_142f36780_32 *v1;
    struct s_142f36780_33 *v2;
    struct s_142f36780_34 *v3;
    void *v4, *v9, *v15, *v16, *v24, *v27;
    uint32_t v5, v8, v20, v21, v22, v23, v26;
    uint8_t v6;
    struct s_142f36780_35 *v7;
    uint128_t v10, v11, v13;
    float v12;
    uint16_t v14;
    uint64_t v17, v19, v25;
    int32_t v18;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_142f36780_32 *)sub_140f371e0(a1->f0x3fac_32);
    if (v1 == NULL) {
        a1->f0x4012_8 = a1->f0x4012_8 & 0xfd;
        return;
    }
    if (v1->f0x2b58_32 == 1) {
        v2 = (struct s_142f36780_33 *)sub_140655950(v1->f0xb1f8_32);
        if (v2 != NULL) {
            v3 = (struct s_142f36780_34 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 68);
            if (v3 != NULL) {
                v4 = ((char *)((void *)v1)) + 0x2b60;
                v5 = v2->f0x14_32;
                v6 = 1;
                goto L_b7;
            }
        }
    }
    if ((uint8_t)sub_144d9d7a0(v1->f0x2b60_16, v1->f0x2b62_16) == 0) {
        a1->f0x4012_8 = a1->f0x4012_8 & 0xfd;
        return;
    }
    v4 = ((char *)((void *)v1)) + 0x2b60;
    v5 = 0;
    v6 = 0;
    v3 = NULL;
L_b7:
    v7 = (struct s_142f36780_35 *)sub_140f37130(a1->f0x3fac_32);
    if (v7 == NULL) {
        a1->f0x4012_8 = a1->f0x4012_8 & 0xfd;
        return;
    }
    v8 = v7->f0xa0_32;
    if (v8 != *(uint32_u *)v4) {
        a1->f0x4012_8 = a1->f0x4012_8 & 0xfd;
        return;
    }
    local_78 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    sub_144dc3790(&local_78, &local_b8);
    v9 = ((char *)((void *)a1)) + 0x3ee0;
    v10 = v_fsub32x4(local_b8, *(uint128_u *)v9);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = *(float_u *)&g_147ed60b0;
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v12 * v12 || v8 != a1->f0x3fc8_32 || v5 != a1->f0x3fdc_32) {
        a1->f0x4012_8 = a1->f0x4012_8 & 0xfd;
        sub_145bc83c0(a1);
        a1->f0x3fdc_32 = v5;
        if (v6 != 0) {
            v14 = v3->f0x10_16;
            if (v14 != 0) {
                v15 = (void *)v3->f0x8_64;
                v16 = ((char *)((void *)a1)) + 0x2a30;
                v17 = (uint32_t)v14 << 4;
                v18 = 0;
                v19 = 0;
                do {
                    if (__builtin_expect(!!(v18 < 16), 0)) {
                        local_88 = *(uint128_t *)(((char *)(v15)) + v19);
                        sub_145722e80(((struct class_146398cb0 *)(((char *)(v16)) + (int64_t)v18 * 80)), &local_88);
                        v18 = v18 + 1;
                    }
                    v19 = v19 + 16;
                } while (v17 != v19);
            }
        }
        v20 = *(uint32_u *)v4;
        a1->f0x3fc8_32 = v20;
        *(uint128_t *)v9 = local_b8;
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v20, v20 >> 16) != 0), 0)) {
            local_68 = local_b8;
            sub_14572a310(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 704)), v20, &local_68);
        } else {
            a1->f0x4012_8 = a1->f0x4012_8 | 4;
        }
    }
    v21 = a1->f0x4010_32;
    if ((v21 >> 18) & 1) {
        v22 = v21;
    } else {
        sub_1453085b0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 704)), a2);
        v23 = a1->f0x4010_32;
        if (a1->f0x2c8_32 != 3) {
            v22 = v23;
        } else {
            v24 = ((char *)((void *)a1)) + 0x2a30;
            a1->f0x4010_32 = v23 | 0x40000;
            v25 = 0;
            v26 = 0;
            for (;;) {
                v27 = ((char *)(v24)) + (int64_t)(int32_t)v25 * 80;
                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v27))) != 0) goto continue_b30;
                if (v26 >= a1->f0x694_32) break;
                local_98 = *(uint128_t *)(a1->f0x6a0_64 + ((uint64_t)v26 << 4));
                sub_143a92810(((struct s_14005d3e0_0 *)(&local_c8)), &local_98);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_c8)) & 7) != 0) {
                    local_a8 = local_c8;
                    sub_145722e80(((struct class_146398cb0 *)(v27)), &local_a8);
                } else {
                    v25 = (uint32_t)v25 - 1;
                }
                v26 = v26 + 1;
            continue_b30:
                if ((int32_t)v25 >= 15) break;
                v25 = (uint32_t)(v25 + 1);
            }
            v22 = a1->f0x4010_32;
        }
    }
    if (!((v22 >> 19) & 1)) {
        sub_142f37590(a1);
        v22 = a1->f0x4010_32;
    }
    if ((~v22 & 0xc0000) != 0) {
        return;
    }
    a1->f0x4010_32 = v22 | 0x20000;
    return;
}

void sub_142f36ad0(struct s_142f36ad0_0 *a1)
{
    struct s_142f36ad0_32 *v1;
    uint32_t v2, v8, v9, v10, v27;
    struct s_142f36ad0_34 *v3;
    struct s_142f36ad0_33 *v4;
    uint128_t v5, v6, v7;
    int32_t v11, v18, v22;
    uint16_t v12;
    void *v13, *v14, *v17, *v19, *v23;
    uint64_t v15, v16, v20, v24, v25;
    int64_t v21;
    struct s_140f38560_0 *v26;
    uint32_t local_48c;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[28];
    uint8_t local_438[956];

    v1 = (struct s_142f36ad0_32 *)sub_140f371e0(a1->f0x3fac_32);
    if (v1 == NULL) {
        v2 = 0;
        v3 = NULL;
    } else if (v1->f0x2b58_32 != 1) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = (struct s_142f36ad0_33 *)sub_140655950(v1->f0xb1f8_32);
        if (v4 == NULL) {
            v2 = 0;
            v3 = NULL;
        } else {
            v3 = (struct s_142f36ad0_34 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 68);
            if (v3 == NULL) {
                v2 = 0;
                v3 = NULL;
            } else {
                v2 = v4->f0x14_32;
            }
        }
    }
    if (a1->f0x2b0_8 != 1) {
        sub_140f37030(a1->f0x3fac_32, local_458);
        if (__builtin_expect(!!(v2 == a1->f0x3fe0_32), 0)) {
            v5 = v_fsub32x4(*(uint128_t *)local_458, *(uint128_u *)(((char *)((void *)a1)) + 0x3f00));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                return;
            }
        }
        *(uint128_t *)(((char *)((void *)a1)) + 0x3f00) = *(uint128_t *)local_458;
        v8 = *(uint32_u *)&g_149e446dc;
        v9 = *(uint32_u *)&g_149e446d0;
        v10 = *(uint32_u *)&g_149e446d4;
        local_468 = *(uint128_t *)local_458;
        sub_140b8fe90(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 688)), &local_468, 60.0f, 0x5c480d, 0x3f800000, 0x3f800000, v8, 0, 0, 16, 0xbf800000, 0xbf800000, 0, v10, 0x40000000, v9, 0);
    } else {
        *(uint32_u *)local_458 = 0x1ffff;
        *(uint64_u *)&local_458[16] = 0xffffffffffff;
        *(uint32_u *)&local_458[24] = 0;
        *(uint64_u *)&local_438[48] = 0xffffffffffff;
        *(uint32_u *)&local_438[56] = 0;
        *(uint64_u *)&local_438[112] = 0xffffffffffff;
        *(uint32_u *)&local_438[120] = 0;
        *(uint64_u *)&local_438[176] = 0xffffffffffff;
        *(uint32_u *)&local_438[184] = 0;
        *(uint64_u *)&local_438[240] = 0xffffffffffff;
        *(uint32_u *)&local_438[248] = 0;
        *(uint64_u *)&local_438[304] = 0xffffffffffff;
        *(uint32_u *)&local_438[312] = 0;
        *(uint64_u *)&local_438[368] = 0xffffffffffff;
        *(uint32_u *)&local_438[376] = 0;
        *(uint64_u *)&local_438[432] = 0xffffffffffff;
        *(uint32_u *)&local_438[440] = 0;
        *(uint64_u *)&local_438[496] = 0xffffffffffff;
        *(uint32_u *)&local_438[504] = 0;
        *(uint64_u *)&local_438[560] = 0xffffffffffff;
        *(uint32_u *)&local_438[568] = 0;
        *(uint64_u *)&local_438[624] = 0xffffffffffff;
        *(uint32_u *)&local_438[632] = 0;
        *(uint64_u *)&local_438[688] = 0xffffffffffff;
        *(uint32_u *)&local_438[696] = 0;
        *(uint64_u *)&local_438[752] = 0xffffffffffff;
        *(uint32_u *)&local_438[760] = 0;
        *(uint64_u *)&local_438[816] = 0xffffffffffff;
        *(uint32_u *)&local_438[824] = 0;
        *(uint64_u *)&local_438[880] = 0xffffffffffff;
        *(uint32_u *)&local_438[888] = 0;
        *(uint64_u *)&local_438[944] = 0xffffffffffff;
        *(uint32_u *)&local_438[952] = 0;
        if ((uint8_t)sub_140b8fdf0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 688)), &local_48c, ((struct s_140005030_32 *)(local_458))) == 0) {
            return;
        }
        a1->f0x4012_8 = a1->f0x4012_8 | 0x10;
        a1->f0x3fe0_32 = v2;
        if (v3 == NULL) {
            v11 = 0;
        } else {
            v12 = v3->f0x20_16;
            if (v12 == 0) {
                v11 = 0;
            } else {
                v13 = (void *)v3->f0x18_64;
                v14 = ((char *)((void *)a1)) + 0x2f30;
                v15 = (uint32_t)v12 << 4;
                v11 = 0;
                v16 = 0;
                do {
                    if (__builtin_expect(!!(v11 < 16), 0)) {
                        v17 = ((char *)(v14)) + (int64_t)v11 * 80;
                        local_478 = *(uint128_t *)(((char *)(v13)) + v16);
                        sub_145722e80(((struct class_146398cb0 *)(v17)), &local_478);
                        *(uint32_u *)(((char *)(v17)) + 68) = 0x461c4000;
                        v11 = v11 + 1;
                    }
                    v16 = v16 + 16;
                } while (v15 != v16);
            }
        }
        if (local_48c == 1) {
            v18 = *(uint32_u *)&local_458[4];
            if (v18 >= 1) {
                v19 = ((char *)((void *)a1)) + 0x2f30;
                v20 = (uint64_t)local_438;
                v21 = 0;
                v22 = v18;
                do {
                    if (__builtin_expect(!!(v11 < 16), 0)) {
                        v23 = ((char *)(v19)) + (int64_t)v11 * 80;
                        local_488 = *(uint128_t *)v20;
                        sub_145722e80(((struct class_146398cb0 *)(v23)), &local_488);
                        *(uint32_u *)(((char *)(v23)) + 68) = 0;
                        v22 = *(uint32_u *)&local_458[4];
                        v11 = v11 + 1;
                    }
                    v21 = v21 + 1;
                    v20 = v20 + 64;
                } while (v21 < v22);
            }
        }
        if (v11 <= 15) {
            v24 = v11;
            v25 = v24 + 1;
            v26 = ((struct class_146398cb0 *)(((char *)((void *)a1)) + v24 * 80 + 0x2f30));
            v27 = v25;
            for (;;) {
                sub_140f38560(v26);
                v25 = v25 + 1;
                if (v27 != 16) {
                    v26 = ((struct class_146398cb0 *)(((char *)((void *)v26)) + 80));
                    v27 = v25;
                } else {
                    break;
                }
            }
        }
    }
    return;
}

void sub_142f36eb0(struct s_142f36eb0_0 *a1)
{
    uint64_t v1, v3, v5, v11, v12, v14, v15;
    uint32_t v2, v17;
    struct s_142f36eb0_32 *v4;
    uint128_t v6, v7, v8;
    int32_t v9, v10;
    struct s_145722e80_0 *v13;
    struct s_140f38560_0 *v16;
    uint8_t local_298[32];
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[516];

    sub_142f37380(((struct s_142f37380_0 *)(a1)));
    v1 = (uint64_t)a1 + 0x3ed0;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3430)));
        sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3480)));
        sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x34d0)));
        sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3520)));
        sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3570)));
        sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x35c0)));
        sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3610)));
        sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3660)));
        sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x36b0)));
        sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3700)));
        sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3750)));
        sub_140f38560(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x37a0))); return;
    }
    v2 = (uint32_t)sub_140255b50(a1->f0x3fcc_32);
    if (!(v2 == 2)) {
        if (v2 != 1) {
            return;
        }
        *(uint32_u *)&local_258[512] = 0;
        sub_14573d960(a1->f0x3fcc_32, local_258);
        a1->f0x3fcc_32 = 0;
        v9 = *(uint32_u *)&local_258[512];
        if (v9 == 0) {
            v10 = 0;
        } else {
            v11 = (uint64_t)(uint32_t)v9 << 4;
            v12 = 0;
            v13 = ((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3430));
            do {
                local_278 = *(uint128_t *)(local_298 + v12 + 64);
                sub_145722e80(v13, &local_278);
                v12 = v12 + 16;
                v13 = ((struct class_146398cb0 *)(((char *)((void *)v13)) + 80));
            } while (v11 != v12);
            if (v9 > 11) {
                return;
            }
            v10 = v9;
        }
        v14 = v10;
        v15 = v14 + 1;
        v16 = ((struct class_146398cb0 *)(((char *)((void *)a1)) + v14 * 80 + 0x3430));
        v17 = v15;
        for (;;) {
            sub_140f38560(v16);
            v15 = v15 + 1;
            if (v17 != 12) {
                v16 = ((struct class_146398cb0 *)(((char *)((void *)v16)) + 80));
                v17 = v15;
            } else {
                break;
            }
        }
    } else {
        v3 = sub_144fd53c0();
        if (__builtin_expect(!!((uint32_t)sub_144dc06d0(a1->f0x3ffc_32, (uint32_t)v3) > 999), 0)) {
            a1->f0x3ffc_32 = (uint32_t)sub_144fd53c0();
            sub_144f2b0e0(&local_268);
            v4 = ((struct s_140f91de0_33 *)(*(ptr_u *)&g_14a9e8898));
            v5 = sub_141244f50(v4->f0x10_32, ((void *)(v4->f0x88_64)), *(uint32_u *)&g_146bf46f8);
            v6 = sub_1409a5e60(a1, 6);
            ((__regs_t (*)(FD_ANYARGS))sub_140f37f60)(a1->f0x3fac_32, 6, 0,   &v7);
            *(uint64_u *)local_258 = 0;
            *(uint128_t *)&local_258[16] = *(uint128_t *)v1;
            *(uint32_u *)&local_258[32] = v7;
            *(uint128_u *)&local_258[36] = 0;
            v8 = v_fcmp_oeq32x4(0, local_268);
            *(uint32_u *)&local_258[52] = 0xffffffff;
            *(uint16_u *)&local_258[56] = 0xffc7;
            *(uint32_u *)&local_258[80] = v6;
            *(uint64_u *)&local_258[84] = 0xbf80000000000000;
            *(uint8_t *)&local_258[92] = 0;
            *(uint32_u *)&local_258[96] = 12;
            *(uint8_t *)&local_258[100] = 0;
            *(uint32_u *)&local_258[104] = v5;
            *(uint128_t *)&local_258[64] = *(uint128_t *)((~(uint8_t)movemask32x4(v8) & 7) == 0 ? v1 : (uint64_t)&local_268);
            a1->f0x3fcc_32 = (uint32_t)sub_14573d950(((struct s_14573d970_0 *)(local_258)));
        }
    }
    return;
}

void sub_142f37170(struct s_142f37170_0 *a1)
{
    uint32_t v1, v15;
    uint64_t v2, v9, v10, v12, v13;
    uint128_t v3, v4, v5, v6;
    int32_t v7, v8;
    struct s_145722e80_0 *v11;
    struct s_140f38560_0 *v14;
    uint8_t local_2b8[32];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[516];

    v1 = (uint32_t)sub_140255b50(a1->f0x3fd8_32);
    if (!(v1 == 2)) {
        if (v1 != 1) {
            return;
        }
        *(uint32_u *)&local_268[512] = 0;
        sub_14573d960(a1->f0x3fd8_32, local_268);
        a1->f0x3fd8_32 = 0;
        v7 = *(uint32_u *)&local_268[512];
        a1->f0x4010_32 = ((uint32_t)(v7 != 0) << 23) | (a1->f0x4010_32 & 0xff7fffff);
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = (uint64_t)(uint32_t)v7 << 4;
            v10 = 0;
            v11 = ((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x37f0));
            do {
                local_298 = *(uint128_t *)(local_2b8 + v10 + 80);
                sub_145722e80(v11, &local_298);
                v10 = v10 + 16;
                v11 = ((struct class_146398cb0 *)(((char *)((void *)v11)) + 80));
            } while (v9 != v10);
            if (v7 > 11) {
                return;
            }
            v8 = v7;
        }
        v12 = v8;
        v13 = v12 + 1;
        v14 = ((struct class_146398cb0 *)(((char *)((void *)a1)) + v12 * 80 + 0x37f0));
        v15 = v13;
        for (;;) {
            sub_140f38560(v14);
            v13 = v13 + 1;
            if (v15 != 12) {
                v14 = ((struct class_146398cb0 *)(((char *)((void *)v14)) + 80));
                v15 = v13;
            } else {
                break;
            }
        }
    } else {
        v2 = sub_144fd53c0();
        if (__builtin_expect(!!((uint32_t)sub_144dc06d0(a1->f0x3ff4_32, (uint32_t)v2) > 999), 0)) {
            a1->f0x3ff4_32 = (uint32_t)sub_144fd53c0();
            sub_144f2b0e0(&local_278);
            v3 = sub_1409a5e60(a1, 3);
            ((__regs_t (*)(FD_ANYARGS))sub_140f37f60)(a1->f0x3fac_32, 3, 0,   &v4);
            sub_140f37030(a1->f0x3fac_32, &local_288);
            v5 = local_288;
            *(uint64_u *)local_268 = 0;
            *(uint128_t *)&local_268[16] = v5;
            *(uint32_u *)&local_268[32] = v4;
            *(uint128_u *)&local_268[36] = 0;
            v6 = v_fcmp_oeq32x4(0, local_278);
            *(uint32_u *)&local_268[52] = 0xffffffff;
            *(uint16_u *)&local_268[56] = 0xffc7;
            *(uint32_u *)&local_268[80] = v3;
            *(uint8_t *)&local_268[92] = 0;
            *(uint32_u *)&local_268[96] = 12;
            *(uint8_t *)&local_268[100] = 4;
            *(uint32_u *)&local_268[104] = 0xffffffff;
            *(uint128_t *)&local_268[64] = *(uint128_t *)((~(uint8_t)movemask32x4(v6) & 7) == 0 ? (uint64_t)&local_288 : (uint64_t)&local_278);
            *(uint64_u *)&local_268[84] = 0x441c400000000000;
            a1->f0x3fd8_32 = (uint32_t)sub_14573d950(((struct s_14573d970_0 *)(local_268)));
        }
    }
    return;
}

void sub_142f37380(struct s_142f37380_0 *a1)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;
    struct s_142f37380_32 *v4;
    uint8_t local_428[988];

    v1 = (uint32_t)sub_140255b50(a1->f0x3fd0_32);
    if (v1 == 1) {
        *(uint32_u *)local_428 = 0x1ffff;
        *(uint64_u *)&local_428[16] = 0xffffffffffff;
        *(uint32_u *)&local_428[24] = 0;
        *(uint64_u *)&local_428[80] = 0xffffffffffff;
        *(uint32_u *)&local_428[88] = 0;
        *(uint64_u *)&local_428[144] = 0xffffffffffff;
        *(uint32_u *)&local_428[152] = 0;
        *(uint64_u *)&local_428[208] = 0xffffffffffff;
        *(uint32_u *)&local_428[216] = 0;
        *(uint64_u *)&local_428[272] = 0xffffffffffff;
        *(uint32_u *)&local_428[280] = 0;
        *(uint64_u *)&local_428[336] = 0xffffffffffff;
        *(uint32_u *)&local_428[344] = 0;
        *(uint64_u *)&local_428[400] = 0xffffffffffff;
        *(uint32_u *)&local_428[408] = 0;
        *(uint64_u *)&local_428[464] = 0xffffffffffff;
        *(uint32_u *)&local_428[472] = 0;
        *(uint64_u *)&local_428[528] = 0xffffffffffff;
        *(uint32_u *)&local_428[536] = 0;
        *(uint64_u *)&local_428[592] = 0xffffffffffff;
        *(uint32_u *)&local_428[600] = 0;
        *(uint64_u *)&local_428[656] = 0xffffffffffff;
        *(uint32_u *)&local_428[664] = 0;
        *(uint64_u *)&local_428[720] = 0xffffffffffff;
        *(uint32_u *)&local_428[728] = 0;
        *(uint64_u *)&local_428[784] = 0xffffffffffff;
        *(uint32_u *)&local_428[792] = 0;
        *(uint64_u *)&local_428[848] = 0xffffffffffff;
        *(uint32_u *)&local_428[856] = 0;
        *(uint64_u *)&local_428[912] = 0xffffffffffff;
        *(uint32_u *)&local_428[920] = 0;
        *(uint64_u *)&local_428[976] = 0xffffffffffff;
        *(uint32_u *)&local_428[984] = 0;
        sub_140b8fe80(a1->f0x3fd0_32, ((struct s_140005030_32 *)(local_428)));
        a1->f0x3fd0_32 = 0;
        if (*(int32_u *)&local_428[4] > 0) {
            v2 = *(uint128_t *)&local_428[32];
        } else {
            v2 = 0;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 0x3ed0) = v2;
    } else if (v1 == 2) {
        v3 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(a1->f0x4000_32, (uint32_t)v3) >= 1000) {
            a1->f0x4000_32 = (uint32_t)sub_144fd53c0();
            *(uint128_t *)local_428 = 0;
            *(uint64_u *)&local_428[24] = 0x3f8000003f800000;
            *(uint128_t *)&local_428[32] = 0;
            *(uint64_u *)&local_428[56] = 0;
            *(uint32_u *)&local_428[64] = 0;
            *(uint64_u *)&local_428[68] = 0xbf800000bf800000;
            *(uint64_u *)&local_428[80] = 0;
            *(uint64_u *)&local_428[92] = 0xbf800000bf800000;
            *(uint32_u *)&local_428[100] = 0xbf800000;
            *(uint32_u *)&local_428[616] = 0;
            sub_144f2b0e0(local_428);
            v4 = ((struct s_140f91de0_33 *)(*(ptr_u *)&g_14a9e8898));
            *(uint32_u *)&local_428[88] = (uint32_t)sub_141244f50(v4->f0x10_32, ((void *)(v4->f0x88_64)), *(uint32_u *)&g_146bf46f8);
            *(uint64_u *)&local_428[16] = 0x443160000;
            *(uint32_u *)&local_428[48] = 1;
            a1->f0x3fd0_32 = (uint32_t)sub_140b90220(((struct s_140b91770_0 *)(local_428)));
        }
    }
    return;
}

void sub_142f37590(struct s_142f37590_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v6;
    int32_t v4;
    uint64_t v5;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_3c[4];
    uint128_t local_38;
    uint128_t local_28;

    if ((a1->f0x4012_8 & 4) == 0) {
        return;
    }
    v1 = a1->f0x3fc4_32;
    if (v1 != -1) {
        v2 = v1;
    } else {
        a1->f0x3fc4_32 = 0;
        if ((uint8_t)sub_1409a6040(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x2a30)), &local_58) == 0) {
            v2 = 0;
        } else {
            local_28 = local_58;
            sub_14136d080(((struct class_146657060 *)(((char *)((void *)a1)) + 464)), &local_28);
            v2 = a1->f0x3fc4_32;
        }
    }
    if ((int32_t)v2 > 15) {
        a1->f0x4012_8 = a1->f0x4012_8 | 8;
        return;
    }
    if ((int32_t)v2 >= 0) {
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + (uint64_t)v2 * 80 + 0x2a30))) == 0) {
            a1->f0x4012_8 = a1->f0x4012_8 | 8;
            return;
        }
    }
    v3 = ((char *)((void *)a1)) + 464;
    sub_1453085a0(((struct s_14012eab0_0 *)(v3)));
    local_5c = 0xffffffff;
    if ((uint8_t)sub_1435ee8e0(((struct class_146657060 *)(v3)), local_3c, &local_5c) == 0) {
        return;
    }
    a1->f0x2aa_8 = 0;
    sub_142f376f0(a1->f0x3fac_32, ((struct s_14000c2f0_35 *)(((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0x3fc4_32 * 80 + 0x2a30)), &local_5c);
    v4 = a1->f0x3fc4_32;
    v5 = (int64_t)v4 + 1;
    a1->f0x3fc4_32 = v5;
    if (v4 <= 14) {
        v6 = ((char *)((void *)a1)) + 0x2a30 + v5 * 80;
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v6))) != 0) {
            if ((uint8_t)sub_1409a6040(((struct class_146398cb0 *)(v6)), &local_58) == 0) {
                return;
            }
            local_38 = local_58;
            sub_14136d080(((struct class_146657060 *)(v3)), &local_38);
            return;
        }
    }
    a1->f0x4012_8 = a1->f0x4012_8 | 8;
    return;
}

void sub_142f376f0(uint32_t a1, struct s_142f376f0_1 *a2, void *a3)
{
    uint32_t v1, v6, v13, v17, v28, v30, v31, v40;
    uint64_t v2, v15, v16;
    void *v3, *v9, *v10, *v11, *v14, *v18, *v19, *v21, *v27, *v32, *v33;
    struct s_142f376f0_32 *v4;
    uint16_t v5;
    bool v7, v39;
    uint8_t v8, v12, v22, v23;
    struct s_142f376f0_33 *v20, *v29, *v34;
    uint128_t v24, v25, v26, v35, v36, v37, v38;
    uint8_t local_88[32];

    v1 = *(uint32_u *)a3;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v2 << 3) + 3120)));
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return;
    }
    if ((v7 | v8) == 0) {
        return;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = ((char *)(v9)) + (uint64_t)v6 * 52;
    v11 = (void *)sub_140f371e0(a1);
    if (v11 == NULL) {
        v12 = *(uint8_t *)(((char *)(v10)) + 44);
        if (v12 == 0) {
            v13 = 0xffffffff;
        } else {
            v14 = *(ptr_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint16_u *)(((char *)(v10)) + 20) << 3) + 3120) + 16);
            v15 = *(int16_u *)(((char *)(v10)) + 38);
            v16 = v12;
            do {
                v17 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v15 << 5) + 4);
                v18 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v17 << 3) + 3120);
                if (v18 == NULL) goto continue_142f378fa;
                v19 = *(ptr_u *)v18;
                if (v19 == NULL) goto continue_142f378fa;
                v20 = ((struct s_140050480_35 *)(((char *)(v19)) + (uint64_t)(v17 >> 16) * 52));
                v13 = v20->f0x14_32;
                goto L_b25;
            continue_142f378fa:
                v15 = v15 + 1;
                v16 = v16 - 1;
            } while (v16 != 0);
            v13 = 0xffffffff;
        }
    } else {
        sub_140d141e0(v11, local_88);
        v21 = ((char *)(v10)) + 44;
        v22 = *(uint8_t *)v21;
        v23 = v22;
        if (v22 == 0) {
            v13 = 0xffffffff;
        } else {
            *(ptr_u *)&local_88[24] = a2;
            v24 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)v10);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = *(ptr_u *)&g_14a9e88c0;
            v28 = 0;
            v29 = NULL;
            v30 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            do {
                v31 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint16_u *)(((char *)(v10)) + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(((char *)(v10)) + 38) + v28) << 5) + 4);
                v32 = *(ptr_u *)(((char *)(v27)) + ((uint64_t)(uint16_t)v31 << 3) + 3120);
                if (v32 == NULL) goto continue_b14;
                v33 = *(ptr_u *)v32;
                if (v33 == NULL) goto continue_b14;
                v34 = ((struct s_140050480_35 *)(((char *)(v33)) + (uint64_t)(v31 >> 16) * 52));
                sub_140d141e0(v11, local_88);
                v35 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)v34);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = ((as_f32((uint32_t)v38) > as_f32(v30)) | (v29 == NULL)) != 0;
                if (!v39) {
                    v38 = v30;
                }
                v23 = *(uint8_t *)v21;
                v27 = *(ptr_u *)&g_14a9e88c0;
                v29 = v39 ? v34 : v29;
                v30 = v38;
            continue_b14:
                v40 = v28 + 1;
                v28 = v40;
            } while (v28 < v23);
            a2 = ((struct s_14000c2f0_35 *)(*(ptr_u *)&local_88[24]));
            if (v29 != NULL) {
                v13 = v29->f0x14_32;
            } else {
                v13 = 0xffffffff;
            }
        }
    }
L_b25:
    a2->f0x20_32 = *(uint32_u *)a3;
    a2->f0x24_32 = v13;
    return;
}

void sub_142f37940(struct s_142f37940_0 *a1)
{
    void *v1;
    uint32_t local_18;
    uint8_t local_14[4];

    v1 = ((char *)((void *)a1)) + 240;
    sub_1453085a0(((struct s_14012eab0_0 *)(v1)));
    local_18 = 0xffffffff;
    if ((uint8_t)sub_1435ee8e0(((struct class_146657060 *)(v1)), local_14, &local_18) != 0) {
        a1->f0x1ca_8 = 0;
        a1->f0x3f3c_32 = local_18;
        a1->f0x4011_8 = a1->f0x4011_8 | 0x10;
    }
    return;
}

void sub_142f379a0(struct s_142f379a0_0 *a1)
{
    uint32_t v1, v16;
    uint64_t v2, v10, v11, v13, v14;
    uint128_t v3, v4, v5, v6;
    float v7;
    int32_t v8, v9;
    struct s_145722e80_0 *v12;
    struct s_140f38560_0 *v15;
    uint8_t local_2b8[32];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[516];

    v1 = (uint32_t)sub_140255b50(a1->f0x3fd4_32);
    if (!(v1 == 2)) {
        if (v1 != 1) {
            return;
        }
        *(uint32_u *)&local_268[512] = 0;
        sub_14573d960(a1->f0x3fd4_32, local_268);
        a1->f0x3fd4_32 = 0;
        v8 = *(uint32_u *)&local_268[512];
        if (v8 == 0) {
            if (a1->f0x4016_8 == 2) {
                return;
            }
            v9 = 0;
        } else {
            a1->f0x4016_8 = 3;
            a1->f0x4010_8 = a1->f0x4010_8 | 0x80;
            v10 = (uint64_t)(uint32_t)v8 << 4;
            v11 = 0;
            v12 = ((struct class_146398cb0 *)(((char *)((void *)a1)) + 8560));
            do {
                local_298 = *(uint128_t *)(local_2b8 + v11 + 80);
                sub_145722e80(v12, &local_298);
                v11 = v11 + 16;
                v12 = ((struct class_146398cb0 *)(((char *)((void *)v12)) + 80));
            } while (v10 != v11);
            if (v8 > 15) {
                return;
            }
            v9 = v8;
        }
        v13 = v9;
        v14 = v13 + 1;
        v15 = ((struct class_146398cb0 *)(((char *)((void *)a1)) + v13 * 80 + 8560));
        v16 = v14;
        for (;;) {
            sub_140f38560(v15);
            v14 = v14 + 1;
            if (v16 != 16) {
                v15 = ((struct class_146398cb0 *)(((char *)((void *)v15)) + 80));
                v16 = v14;
            } else {
                break;
            }
        }
    } else {
        v2 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(a1->f0x3ff0_32, (uint32_t)v2) > 999) {
            a1->f0x3ff0_32 = (uint32_t)sub_144fd53c0();
            v3 = sub_1409a5e60(a1, 3);
            sub_144f2b0e0(&local_278);
            ((__regs_t (*)(FD_ANYARGS))sub_140f37f60)(a1->f0x3fac_32, 3, 0,   &v4);
            sub_140f37030(a1->f0x3fac_32, &local_288);
            v5 = local_288;
            *(uint64_u *)local_268 = 0;
            *(uint128_t *)&local_268[16] = v5;
            *(uint32_u *)&local_268[32] = v4;
            *(uint128_u *)&local_268[36] = 0;
            v6 = v_fcmp_oeq32x4(0, local_278);
            *(uint32_u *)&local_268[52] = 0xffffffff;
            *(uint8_t *)&local_268[57] = 255;
            *(uint32_u *)&local_268[80] = v3;
            *(uint32_u *)&local_268[84] = 0;
            *(uint32_u *)&local_268[96] = 16;
            *(uint8_t *)&local_268[100] = 6;
            *(uint32_u *)&local_268[104] = 0xffffffff;
            *(uint128_t *)&local_268[64] = *(uint128_t *)((~(uint8_t)movemask32x4(v6) & 7) == 0 ? (uint64_t)&local_288 : (uint64_t)&local_278);
            v7 = as_f32((uint32_t)v3) * 0.2857143f;
            *(uint8_t *)&local_268[56] = 231;
            *(float_u *)&local_268[88] = v7 * v7;
            *(uint8_t *)&local_268[92] = 1;
            a1->f0x3fd4_32 = (uint32_t)sub_14573d950(((struct s_14573d970_0 *)(local_268)));
        }
    }
    return;
}

void sub_142f37bc0(struct s_142f37bc0_0 *a1)
{
    uint64_t v1, v7, v8, v17;
    uint128_t v2;
    uint8_t v3;
    float v4;
    uint32_t v5, v10, v19;
    void *v6, *v11;
    struct s_142f37bc0_32 *v9;
    int32_t v12, v16;
    int64_t v13, v14;
    struct s_145722e80_0 *v15;
    struct s_140f38560_0 *v18;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[44];

    v1 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a1->f0x3ff8_32, (uint32_t)v1) < 1000) {
        return;
    }
    a1->f0x3ff8_32 = (uint32_t)sub_144fd53c0();
    v2 = sub_1409a5e60(a1, 3);
    v3 = a1->f0x4015_8;
    if (__builtin_expect(!!(v3 == 2), 0)) {
        v4 = 30.0f;
    } else if (v3 == 1) {
        v4 = 50.0f;
    } else {
        v4 = as_f32((uint32_t)v2) + 20.0f;
    }
    v5 = a1->f0x3fa8_32;
    v6 = *(ptr_u *)&g_14ab7f678;
    v7 = (uint64_t)v5 & 0xffff;
    if (v7 == 0xffff) {
        v8 = 0;
    } else if ((uint32_t)v7 > 4799) {
        v8 = 0;
    } else {
        v9 = ((struct s_140038110_0 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3) + 32)));
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = v5 >> 16;
            if (v10 >= v9->f0x8_16) {
                v8 = 0;
            } else {
                v8 = (v10 << 6) + v9->f0x0_64;
            }
        }
    }
    v11 = ((char *)((void *)a1)) + 2528;
    *(uint64_u *)&local_68[36] = 0;
    *(ptr_u *)&local_68[16] = v11;
    *(uint64_u *)&local_68[24] = v8;
    *(float_u *)&local_68[32] = v4;
    *(ptr_u *)local_68 = (void *)sub_140004380;
    *(ptr_u *)&local_68[8] = (void *)sub_142f38090;
    a1->f0xa78_32 = 0;
    a1->f0x9f4_32 = 16;
    a1->f0x9f0_32 = v2;
    sub_144f2b0e0(&local_78);
    *(uint128_t *)v11 = local_78;
    if ((uint8_t)sub_143538ed0(v6, ((struct s_143538ee0_1 *)(local_68))) == 0) {
        return;
    }
    v12 = a1->f0xa78_32;
    if (v12 < 1) {
        if (a1->f0x4016_8 == 2) {
            return;
        }
        v13 = v12;
    } else {
        a1->f0x4016_8 = 1;
        a1->f0x4010_8 = a1->f0x4010_8 | 0x80;
        v14 = 0;
        v15 = ((struct class_146398cb0 *)(((char *)((void *)a1)) + 8560));
        do {
            local_88 = *(uint128_t *)(*(uint64_u *)(((char *)((void *)a1)) + (v14 << 3) + 2552) + 32);
            sub_145722e80(v15, &local_88);
            v16 = a1->f0xa78_32;
            v14 = v14 + 1;
            v15 = ((struct class_146398cb0 *)(((char *)((void *)v15)) + 80));
        } while (v14 < v16);
        if (v16 >= 16) {
            return;
        }
        v13 = v16;
    }
    v17 = v13 + 1;
    v18 = ((struct class_146398cb0 *)(((char *)((void *)a1)) + v13 * 80 + 8560));
    v19 = v17;
    for (;;) {
        sub_140f38560(v18);
        v17 = v17 + 1;
        if (v19 != 16) {
            v18 = ((struct class_146398cb0 *)(((char *)((void *)v18)) + 80));
            v19 = v17;
        } else {
            break;
        }
    }
    return;
}

void sub_142f37da0(struct s_142f37da0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x3fc0_32;
    if (v1 >= 0) {
        v2 = (int64_t)v1 * 3680;
        v3 = ((char *)((void *)&g_147ed6188)) + v2;
        v4 = ((char *)((void *)&g_147ed6160)) + v2;
        if ((uint8_t)sub_14116e0d0(*(uint32_u *)(g_147ed6190 + v2), *(uint8_t *)(g_147ed6194 + v2)) != 0) {
            a1->f0x4016_8 = 2;
        }
        sub_140f398f0(a1, ((struct s_140f398f0_1 *)(v4)), ((struct s_140cf2580_0 *)(v3)), ((struct s_1403930b0_47 *)(((char *)((void *)a1)) + 8560)), ((uint64_t)(((char *)((void *)a1)) + 0x3fb8)), 128);
    }
    return;
}
