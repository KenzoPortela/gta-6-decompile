#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434510e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14042b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/physics/physics_14082f0d0.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/renderer/renderer_140986260.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/network/network_1412248d0.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f230.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f3b70.h"
#include "americas/src/sub_story/game/text/text_1418910e0.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/audio/audio_1419eb700.h"
#include "americas/src/sub_story/game/audio/audio_1419ebec0.h"
#include "americas/src/sub_story/game/task/ai_141ee5670.h"
#include "americas/src/sub_story/game/peds/peds_142caa3a0.h"
#include "americas/src/sub_story/game/task/ai_142d06d00.h"
#include "americas/src/sub_story/game/task/ai_142d07310.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/peds/peds_14304cce0.h"
#include "americas/src/sub_story/game/task/ai_143450f30.h"
#include "americas/src/sub_story/game/task/ai_143450f50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f5b0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145544670.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88000.h"
#include "americas/src/sub_story/game/task/ai_145d595b0.h"
#include "americas/src/sub_story/game/task/ai_145d59700.h"

void sub_1434510e0(struct class_1464036a0 *a1)
{
    uint64_t v1, v4, v6, v7, v8, v9, v12;
    float v2, v3;
    struct s_1434510e0_32 *v5;
    bool v10;
    uint32_t v11;
    void *v13, *v14;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(float_u *)&g_1490900d8;
    v3 = *(float_u *)&g_1490900d4;
    v4 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x174_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v2 - v3) * 3.051851e-5f, v3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1465379f0 *)((struct class_1465379f0 *)v14))->ctor(0, 1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0); return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_1434511e0(struct class_1464036a0 *a1)
{
    uint32_t v1;

    if (a1->f0xd4_f32 > a1->f0x174_f32) {
        v1 = 2;
    } else {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            sub_1419ebb20(a1);
            sub_143452830(a1); return;
        }
        v1 = 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_1419ebb20(a1);
    sub_143452830(a1); return;
}

void sub_143451230(struct class_1464036a0 *a1)
{
    uint64_t v1, v4, v6;
    struct s_143451230_33 *v2;
    float v3, v5;
    void *v7;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_143451230_33 *)sub_144fab120(*(uint32_u *)v1);
    if (v2 != NULL) {
        v2->f0xf7_8 = 1;
    }
    a1->f0x184_8 = 1;
    v3 = *(float_u *)&g_1490900dc;
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (*(float_u *)&g_1490900e0 - v3) * 3.051851e-5f;
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    a1->f0x178_f32 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), v5, v3);
    a1->f0x182_8 = 1;
    v7 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)v1))) + 8144);
    sub_140bd3520(((struct s_140030170_0 *)(v7)));
    a1->f0x18c_16 = 0;
    sub_141224ce0(v7, ((uint64_t)(sub_143450f30)), a1); return;
}

void sub_1434512f0(struct class_1464036a0 *a1)
{
    struct s_1434512f0_32 *v1;
    uint32_t v2, v4, v13;
    struct s_1434512f0_33 *v3;
    struct s_1434512f0_34 *v5;
    struct s_1434512f0_35 *v6;
    uint64_t v7, v10, v12, v14;
    bool v8;
    struct s_140079270_0 *v9;
    float v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1434512f0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1434512f0_33 *)sub_144fab120(v2);
    if (a1->f0x18d_8 != 1) {
        v4 = v2;
    } else {
        v5 = (struct s_1434512f0_34 *)sub_144d9f7c0(v2);
        v6 = (struct s_1434512f0_35 *)v5->f0x2688_64;
        if (v6 == NULL || v6->f0x30_32 == 4) {
            v4 = v2;
        } else {
            a1->f0x18c_8 = 1;
            sub_140986260(((struct s_140030170_0 *)(((char *)((void *)v5)) + 8144)), ((uint64_t)(sub_143450f30)), a1);
            v4 = v1->f0x9c_32;
        }
    }
    v7 = sub_144f3aef0(v4);
    if (v7 != 0) {
        sub_145478af0(((void *)(v7 + 16)), 16, *(uint32_u *)&g_14abbef40);
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), &local_58);
    v8 = v3 == NULL;
    if (!v8) {
        if (v3->f0xf7_8 == 1) {
            v9 = (struct s_140079270_0 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v9 != NULL) {
                if ((uint8_t)sub_144eea730(v9, 1, 0) == 0) {
                    v10 = sub_144dc06c0(v3->f0xfc_32);
                    if ((float)(int64_t)(uint64_t)(uint32_t)v10 * 0.001f > *(float_u *)&g_1490900f4) {
                        v3->f0xf7_8 = 0;
                    }
                }
            }
        }
    }
    if (a1->f0x185_8 != 1) {
        if ((((uint8_t)sub_143451e10(a1) ^ 1) | v8) == 0) {
            v11 = *(float_u *)&g_1490900d0 + 5.0f;
            local_48 = local_58;
            if ((uint8_t)sub_143451ba0(v1, &local_48, v11) == 0) {
                a1->f0x188_32 = *(uint32_u *)&g_14abbef40;
                a1->f0x185_8 = 1;
                v3->f0xf7_8 = 0;
                return;
            }
            v12 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12); return;
        }
        v13 = *(uint32_u *)&g_1490900c0;
        local_38 = local_58;
        v14 = sub_143451ba0(v1, &local_38, v13);
        if (!v8 && (uint8_t)v14 == 0) {
            a1->f0x182_8 = 0;
            a1->f0x188_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x185_8 = 1;
            v3->f0xf7_8 = 0;
            return;
        }
        if (!(a1->f0xd4_f32 > a1->f0x178_f32)) {
            return;
        }
        a1->f0x182_8 = 0;
    } else if (*(uint32_u *)&g_14abbef40 - a1->f0x188_32 <= *(uint32_u *)&g_1490900ec) {
        return;
    }
    v12 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12); return;
}

void sub_143451500(struct class_1464036a0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_143451500_33 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    v3 = (struct s_143451500_33 *)sub_144fab120(v1);
    sub_140986260(((struct s_140030170_0 *)(v2 + 8144)), ((uint64_t)(sub_143450f30)), a1);
    if (v3 != NULL) {
        if (a1->f0x181_8 == 0) {
            v3->f0xf7_8 = 0;
        }
    }
    a1->f0x188_32 = 0xffffffff;
    a1->f0x185_8 = 0;
    a1->f0x18c_16 = 0;
    sub_144ecf9b0(); return;
}

void sub_143451590(struct class_1464036a0 *a1)
{
    struct s_143451590_32 *v1;
    struct s_142d47510_0 *v2;
    uint32_t v3, v5;
    uint64_t v4, v8, v10;
    void *v6;
    float v7, v9;

    v1 = (struct s_143451590_32 *)a1->f0x10_64;
    v2 = (struct s_142d47510_0 *)sub_144f200a0(a1->f0x158_32);
    if (((v1 == NULL) | (v2 == NULL)) == 0) {
        sub_142d47510(v2, ((struct class_1462e6510 *)(v1)));
    }
    a1->f0x182_16 = 256;
    v3 = v1->f0x9c_32;
    v4 = ((uint64_t)(sub_144fab120(v3)));
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = (void *)(v4 + 247);
        if (*(uint8_t *)v6 == 1) {
            *(uint8_t *)v6 = 0;
        }
        *(uint8_t *)(v4 + 248) = 1;
        v5 = v1->f0x9c_32;
    }
    sub_140439150(((struct class_146302ea0 *)(sub_144eda820(v5))), 1, 1, -1.0f, 1);
    v7 = *(float_u *)&g_1490900e4;
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = (*(float_u *)&g_1490900e8 - v7) * 3.051851e-5f;
    v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    a1->f0x17c_f32 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), v9, v7);
    return;
}

void sub_143451680(struct class_1464036a0 *a1)
{
    struct s_143451680_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_1406b8d70_0 *v5;
    struct s_140cb95f0_0 *v6;
    uint128_t v7;
    float v8;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_143451680_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144f3aef0(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_145478af0(((void *)(v3 + 16)), 16, *(uint32_u *)&g_14abbef40);
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_1406b8d70_0 *)sub_144fab120(v4);
    if (v5 == NULL) {
        sub_144ecf9b0(); return;
    }
    v6 = (struct s_140cb95f0_0 *)sub_1406b8d70(v5);
    ((void (*)(FD_ANYARGS))sub_142d073d0)(v6, v1, sub_144f200a0(a1->f0x158_32),   &v7);
    if ((uint8_t)sub_143450f50(a1, v7, 1) == 0) {
        v8 = *(float_u *)&g_1490900d0 + 5.0f;
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), &local_38);
        local_48 = local_38;
        if ((uint8_t)sub_143451ba0(v1, &local_48, v8) != 0) {
            if (!(a1->f0xd4_f32 > a1->f0x17c_f32)) {
                sub_144ecf9b0(); return;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0(); return;
}

void sub_143451790(struct s_143451790_0 *a1)
{
    uint32_t v1, v3;
    struct s_143451790_32 *v2;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143451790_32 *)sub_144fab120(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0xf8_8 = 0;
        v3 = a1->f0x9c_32;
    }
    sub_140439150(((struct class_146302ea0 *)(sub_144eda820(v3))), 0, 1, -1.0f, 0);
    return;
}

void sub_1434517f0(uint32_t a1)
{
    struct s_14529f360_0 *v1;
    uint8_t local_400[144];
    uint8_t local_370[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a1);
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->ctor_4(6, 0xffffffff, 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_400)), ((struct class_14641c458 *)(local_370)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->dtor();
    }
    return;
}

void sub_143451850(struct class_1464036a0 *a1)
{
    sub_1419ebb20(a1); return;
}

void sub_143451860(struct class_1464036a0 *a1)
{
    struct s_143451860_33 *v1;
    void *v2, *v11, *v12;
    struct s_143451860_34 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_143451860_33 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && v1->f0xc8_64 != 0 && v1->f0xb8_64 != 0) {
        v1->f0xdc_32 = v1->f0xdc_32 + 1;
    }
    v2 = ((char *)((void *)a1)) + 304;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), local_28);
    sub_145d595b0(&local_48, local_28, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            local_38 = local_48;
            ((struct class_146404790 *)((struct class_146404790 *)v12))->ctor(((struct s_14048a690_39 *)(v2)), &local_38, 1, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_143451980(struct class_1464036a0 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 140) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

struct class_146404790 *class_146404790::vf4()
{
    struct s_1434519b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146404790 *v10;
    uint8_t v11, v12;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146404790 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x1c0_8;
            v12 = this->f0x1d8_8;
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 384);
            ((struct class_146404790 *)(v10))->ctor(((struct s_14048a690_39 *)(((char *)((void *)this)) + 304)), &local_28, v12, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146404790::vf87()
{
    struct s_143451a80_32 *v1;
    struct s_143451a80_35 *v2;
    uint32_t v3;

    v1 = (struct s_143451a80_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 403) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143451a80_32 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_143451a80_35 *)sub_144dd0bd0(this->f0x158_32);
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v3 = v2->f0x9c_32;
        v2 = (struct s_143451a80_35 *)sub_14082f0d0(*(uint64_u *)(((char *)((void *)v1)) + 8));
    }
    if ((this->f0xc1_8 & 0x40) != 0) {
        return sub_145544670(((struct s_140438b20_0 *)(((char *)((void *)v1)) + 848)), (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21), 0x6f175677, v3);
    }
    return (uint64_t)v2;
}

int32_t class_146404790::vf118(uint32_t a2, uint32_t a3)
{
    if (a3 != 1) {
        return this->vf27(a2, a3);
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0 && a2 != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
        if (((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
            this->f0xc0_8 = this->f0xc0_8 | 0x10;
            return 0;
        }
    }
    return this->vf27(a2, a3);
}

int8_t sub_143451ba0(void *a1, void *a2, float a3)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint128_t local_78;
    uint128_t local_68;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a2;
        local_78 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_78, &local_68);
        v3 = *(uint128_t *)(((char *)(a1)) + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fsub32x4(v2, local_68);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8);
        v15 = v_fmul32x4(v9, v9);
        v16 = v_fmul32x4(v14, v14);
        v17 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v14, v9);
        v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7))));
        v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v25 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24);
        v26 = rsqrtps(v25);
        v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        v28 = v_fmul32x4(v23, v23);
        v29 = v_fmuladd32x4(v_fmul32x4(v28, v28), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v30 = v_select32x4(v23, v_fmuladd32x4(v_fneg32x4(v29), v27, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v29, v27));
        v31 = (uint128_t)as_u32(a3);
        v32 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(v_shuffle64x2(v22, v22, 1, 3), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000))) * 57.29578f);
        v1 = (v_fcmp_uge32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v31, v31, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v1;
}

int8_t sub_143451e10(struct class_1464036a0 *a1)
{
    struct s_143451e10_32 *v1;
    uint32_t v2, v10;
    uint8_t v3, v5, v6, v12;
    struct s_143451e10_33 *v4;
    struct s_143451e10_35 *v7;
    uint128_t v8;
    struct s_143451e10_36 *v9;
    void *v11;

    v1 = (struct s_143451e10_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_14529f5b0(v2) != 0) {
        return 0;
    }
    v3 = a1->f0x180_8;
    v4 = (struct s_143451e10_33 *)sub_144fab120(v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v3 ^ 1;
    v6 = v5;
    if (a1->f0x183_8 == 1) {
        if (a1->f0x182_8 == 0) {
            v6 = (uint8_t)sub_142d06d00(*(uint32_u *)(v4->f0x168_64 + 156)) == 0 ? (uint32_t)v5 : 1;
            v1 = (struct s_143451e10_32 *)a1->f0x10_64;
        }
    }
    v7 = (struct s_143451e10_35 *)sub_144f200a0(a1->f0x158_32);
    ((void (*)(FD_ANYARGS))sub_142d073d0)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v4))), v1, v7,   &v8);
    if (v7 != NULL) {
        if (v6 == 0) {
            if ((uint8_t)sub_143450f50(a1, v8, 0) != 0) {
                if (a1->f0x18e_8 == 0) {
                    a1->f0x190_32 = *(uint32_u *)&g_14abbef40;
                    a1->f0x18e_8 = 1;
                }
                v9 = (struct s_143451e10_36 *)sub_144d9f7c0(v7->f0x9c_32);
                if (v9 != NULL) {
                    v9 = (struct s_143451e10_36 *)sub_14097d2c0(v9->f0xf04_32);
                    if ((uint8_t)(uint64_t)v9 != 0) {
                        v10 = *(uint32_u *)&g_14abbef40 - a1->f0x190_32;
                        if (v10 <= *(uint32_u *)&g_1490900f0) {
                            return 0;
                        }
                        v9 = (struct s_143451e10_36 *)(uint64_t)v10;
                    }
                }
                a1->f0x190_32 = 0xffffffff;
                v11 = ((char *)((void *)a1)) + 398;
                v12 = 1;
                *(uint8_t *)v11 = 0;
                return v12;
            }
        }
    }
    a1->f0x190_32 = 0xffffffff;
    v11 = ((char *)((void *)a1)) + 398;
    v12 = 0;
    *(uint8_t *)v11 = 0;
    return v12;
}

int8_t sub_143451f60(struct s_143451f60_0 *a1, uint32_t a2, void *a3)
{
    struct s_143451f60_33 *v1;
    uint64_t v2, v18, v21, v26, v29, v31, v38, v41, v42, v43, v47, v48, v49, v50, v53, v54;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    float v17;
    uint32_t v19, v20, v23, v24, v25, v27, v30, v32, v34, v35, v36, v37, v39, v40, v44, v45, v46, v51,
        v52;
    uint8_t v22;
    bool v28, v33;
    uint8_t local_98[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143451f60_33 *)sub_144fab120(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v1))))) + 104) != 1 || (v1->f0xc8_64 != 0 && v1->f0xb8_64 != 0 && v1->f0xdc_32 > 2)) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f200a0(a2)));
    if (v2 == 0) {
        return 0;
    }
    local_68 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_68, &local_48);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    local_78 = v3;
    sub_144dc3790(&local_78, &local_58);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = local_58;
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v11 = v_fsub32x4(v_shuffle32x4(v9, local_48, 4, 5, 2, 7), v9);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(rsqrtps(v14), v11), v10), v10), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    local_88 = v3;
    sub_144dc3790(&local_88, local_98);
    if (*(int32_u *)&g_148764e94 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148764e94);
        if (*(uint32_u *)&g_148764e94 == -1) {
            *(uint32_u *)&g_148764e90 = 0x3dcccccd;
            sub_1455db934(&g_148764e94);
        }
    }
    v17 = *(float_u *)&g_148764e90;
    v18 = (int32_t)f32_to_i32_trunc(v17 * *(float_u *)&local_98[4]) + ((uint64_t)f32_to_i32_trunc(v17 * *(float_u *)local_98) << 32);
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764d28)));
    v19 = *(uint32_u *)&g_14abbef40;
    v20 = *(uint32_u *)g_148760a44;
    if (v19 == 0) {
        v21 = 36;
        v22 = v20 == 0;
        v23 = 0;
        v24 = 1;
        v25 = (*(uint64_u *)g_148760a38 == v18) & (v20 != 0);
        do {
            v26 = v21 + (uint64_t)g_148760a38;
            v27 = *(uint32_u *)v26;
            if (v27 == -1) {
                v25 = v25 + (*(uint64_u *)(g_148760a2c + v21) == v18);
            } else {
                if (v27 != 0) {
                    if (v27 > v19) {
                        v25 = v25 + (*(uint64_u *)(g_148760a2c + v21) == v18);
                        goto continue_b19;
                    }
                    *(uint32_u *)v26 = 0;
                    *(uint64_u *)(g_148760a2c + v21) = 0;
                }
                v28 = (v22 & 1) == 0;
                v22 = v28 ? 1 : (uint32_t)v22;
                v23 = v28 ? v24 : v23;
            }
        continue_b19:
            v21 = v21 + 24;
            v24 = v24 + 1;
        } while (v21 != 1548);
    } else {
        if (v20 == -1) {
            v22 = 0;
            v23 = 0;
            v25 = *(uint64_u *)g_148760a38 == v18;
        } else {
            v22 = 1;
            if (v20 != 0) {
                if (v20 <= v19) {
                    *(uint32_u *)g_148760a44 = 0;
                    *(uint64_u *)g_148760a38 = 0;
                    v23 = 0;
                    v25 = 0;
                } else {
                    v22 = 0;
                    v23 = 0;
                    v25 = *(uint64_u *)g_148760a38 == v18;
                }
            } else {
                v23 = v20;
                v25 = v20;
            }
        }
        v29 = 36;
        v30 = 1;
        do {
            v31 = v29 + (uint64_t)g_148760a38;
            v32 = *(uint32_u *)v31;
            if (v32 == -1) {
                v25 = v25 + (*(uint64_u *)(g_148760a2c + v29) == v18);
            } else {
                if (v32 != 0) {
                    if (v32 > v19) {
                        v25 = v25 + (*(uint64_u *)(g_148760a2c + v29) == v18);
                        goto continue_b31;
                    }
                    *(uint32_u *)v31 = 0;
                    *(uint64_u *)(g_148760a2c + v29) = 0;
                }
                v33 = (v22 & 1) == 0;
                v22 = v33 ? 1 : (uint32_t)v22;
                v23 = v33 ? v30 : v23;
            }
        continue_b31:
            v29 = v29 + 24;
            v30 = v30 + 1;
        } while (v29 != 1548);
    }
    if ((v22 & 1) == 0 || v25 != 0) {
        v34 = 0;
    } else {
        v35 = *(uint32_u *)&g_148761038;
        v36 = v35 + 1 + (v35 == -1);
        *(uint32_u *)&g_148761038 = v36;
        v37 = (v36 << 22) | v23;
        v38 = (uint64_t)v23 * 24;
        *(uint32_u *)(g_148760a44 + v38) = 0xffffffff;
        *(uint64_u *)(g_148760a38 + v38) = v18;
        *(uint32_u *)(g_148760a40 + v38) = v37;
        v34 = v37;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d28)));
    *(uint32_u *)a3 = v34;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764d28)));
    v39 = *(uint32_u *)a3;
    v40 = v39 & 0x3fffff;
    if (v40 <= 63) {
        v41 = (uint64_t)v40 * 24;
        v42 = v41 + (uint64_t)g_148760a38;
        v43 = v41 + (uint64_t)g_148760a44;
        v44 = *(uint32_u *)v43;
        if (v44 != -1) {
            if (v44 == 0) goto L_b50;
            if (v44 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v43 = 0;
                *(uint64_u *)v42 = 0;
                goto L_b50;
            }
        }
        if (*(uint32_u *)(g_148760a40 + v41) == v39) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d28)));
            v45 = *(uint32_u *)a3;
            v46 = v45 & 0x3fffff;
            if (v46 <= 63 && v45 != 0) {
                v47 = (uint64_t)v46 * 24;
                if (*(uint32_u *)(g_148760a40 + v47) == v45) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764d28)));
                    *(uint32_u *)(g_148760a44 + v47) = *(uint32_u *)&g_14abbef40 + 500;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d28)));
                }
            }
            v48 = *(uint64_u *)&g_146df5b88;
            v49 = v48 >> 32;
            v50 = (uint64_t)(uint32_t)v48 * 0x5cdcfaa7 + v49;
            *(uint64_u *)&g_146df5b88 = v50;
            if (!(0.5f > (float)(int32_t)((uint32_t)v50 & 0x7fff) * 3.051851e-5f)) {
                return 1;
            }
            v51 = *(uint32_u *)a3;
            v52 = v51 & 0x3fffff;
            if (v52 <= 63) {
                v53 = (uint64_t)v52 * 24;
                if (*(uint32_u *)(g_148760a40 + v53) == v51) {
                    v54 = v53 + (uint64_t)g_148760a38;
                    sub_140004b40(((struct s_140004b40_0 *)(&g_148764d28)));
                    *(uint128_u *)v54 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d28)));
                }
            }
            *(uint32_u *)a3 = 0;
            return 0;
        }
    }
L_b50:
    *(uint32_u *)a3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d28)));
    return 0;
}

void sub_143452450(struct class_1464036a0 *a1)
{
    struct s_140cb94f0_1 *v1;
    struct s_143452450_32 *v2;
    uint128_t v3, v5, v6, v11, v13, v15, v17, v23;
    struct s_1406b8d70_0 *v4;
    float v7, v8, v9, v18, v19, v20, v21, v22;
    bool v10;
    struct s_140cb95f0_0 *v12;
    struct s_140cb97b0_0 *v14;
    struct s_140cb95f0_0 *v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140cb94f0_1 *)sub_144f200a0(a1->f0x158_32);
    if (v1 == NULL) {
        return;
    }
    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304)), ((uint64_t)(&local_78)));
    v2 = (struct s_143452450_32 *)a1->f0x10_64;
    local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_98, &local_88);
    v3 = v_fsub32x4(local_78, local_88);
    v4 = (struct s_1406b8d70_0 *)sub_144fab120(v2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7;
    v10 = 1.1754944e-38f <= v7;
    ((uint64_t (*)(FD_ANYARGS))sub_1416f3b70)(sub_1406b8d70(v4), v2, v1,   &v11);
    v12 = (struct s_140cb95f0_0 *)sub_1406b8d70(v4);
    ((void (*)(FD_ANYARGS))sub_142d073d0)(v12, a1->f0x10_64, v1,   &v13);
    v14 = (struct s_140cb97b0_0 *)sub_1406b8d70(v4);
    v15 = sub_140cb97b0(v14, ((struct s_1400016d0_33 *)(a1->f0x10_64)), v1);
    v16 = (struct s_140cb95f0_0 *)sub_1406b8d70(v4);
    ((uint64_t (*)(FD_ANYARGS))sub_140cb94f0)(v16, a1->f0x10_64, v1,   &v17);
    v18 = as_f32((uint32_t)-(int32_t)v10 & as_u32(v9));
    if (!(v18 > as_f32((uint32_t)v13)) || !(as_f32((uint32_t)v15) >= v18)) {
        if (!(v18 > as_f32((uint32_t)v11)) || !(as_f32((uint32_t)v13) >= v18)) {
            if (!(as_f32((uint32_t)v11) >= v18)) {
                v15 = 0;
                v19 = 0.0f;
                v20 = 0.0f;
                v21 = 0.0f;
            } else {
                v15 = v11;
                v19 = 1.0f;
                v20 = 0.75f;
                v21 = as_f32((uint32_t)v17);
            }
        } else {
            v15 = v13;
            v19 = 0.75f;
            v20 = 0.5f;
            v21 = as_f32((uint32_t)v11);
        }
    } else {
        v19 = 0.5f;
        v20 = 0.3f;
        v21 = as_f32((uint32_t)v13);
    }
    v22 = (as_f32((uint32_t)v15) - v18) * (v19 - v20) / (as_f32((uint32_t)v15) - v21) + v20;
    v23 = ~insert128(v15, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32);
    sub_14123a7a0(((struct class_14653df10 *)(sub_140512920(*(uint32_u *)(a1->f0x10_64 + 156)))), 3, v23);
    return;
}

void sub_1434526a0(struct class_1464036a0 *a1)
{
    struct s_1434526a0_32 *v1;
    struct s_1434526a0_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_142caaa60(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        return;
    }
    v1 = (struct s_1434526a0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 173 && v1->f0x140_32 == 1) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            local_28 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_38 = 0;
            ((struct class_1463be8d0 *)((struct class_1463be8d0 *)v11))->ctor(1, 0, &local_38, 1, ((uint64_t)(&local_28)), 0x7f800000);
            *(uint8_t *)(((char *)(v11)) + 427) = 1;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t sub_1434527d0(struct s_1434527d0_0 *a1, uint32_t a2)
{
    struct s_1406b8d70_0 *v1;
    struct s_1434527d0_32 *v2;

    if (!(0.0f >= *(float_u *)&g_1490900d8)) {
        if ((uint8_t)sub_1419ebec0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32, a2) == 0) {
            v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
            if (v1 != NULL) {
                v2 = (struct s_1434527d0_32 *)sub_1406b8d70(v1);
                return v2->f0x55_8;
            }
        }
    }
    return 0;
}

void sub_143452830(struct class_1464036a0 *a1)
{
    struct s_143452830_32 *v1;
    struct s_140753860_0 *v2;
    struct s_143452830_33 *v3;
    int16_t v4;
    uint32_t v5, v9;
    struct s_143452830_34 *v6;
    struct s_143452830_35 *v7;
    struct s_143452830_36 *v8;
    uint8_t local_128[25];
    uint8_t local_108[72];
    uint8_t local_b8[25];
    uint8_t local_98[72];

    v1 = (struct s_143452830_32 *)a1->f0x10_64;
    v2 = (struct s_140753860_0 *)sub_14148f230(v1, 1);
    if (v2 == NULL) {
        return;
    }
    sub_1408a0d90(v2);
    *(uint32_u *)&local_b8[8] = 0;
    *(uint8_t *)&local_b8[24] = 0;
    sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)));
    *(uint8_t *)&local_98[64] = 0;
    *(uint32_u *)&local_98[68] = 3;
    sub_140753860(v2, ((struct s_140753860_1 *)(local_b8)));
    v3 = (struct s_143452830_33 *)sub_145311f50(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x2d8_16;
    if (v4 < 1) {
        return;
    }
    v5 = 0;
    do {
        v6 = (struct s_143452830_34 *)sub_1452cd160(v3, v5);
        if (v6 == NULL) goto continue_b10;
        v7 = (struct s_143452830_35 *)sub_140b5c2a0(v6->f0x18_32);
        if (v7 == NULL) goto continue_b10;
        v8 = (struct s_143452830_36 *)sub_144dd7540(v7->f0x9c_32);
        if (v8 == NULL || (v8->f0x11_8 & 8) == 0 || v8->f0x8e8_64 == 0) {
            *(uint32_u *)&local_128[8] = 0;
            *(uint8_t *)&local_128[24] = 0;
            sub_145224aa0(((struct s_1400ff690_0 *)(local_108)), v7);
            *(uint8_t *)&local_108[64] = 0;
            *(uint32_u *)&local_108[68] = 3;
            sub_140753860(v2, ((struct s_140753860_1 *)(local_128)));
        }
    continue_b10:
        v9 = v5 + 1;
        v5 = v9;
    } while ((uint32_t)v4 != v5);
    return;
}
