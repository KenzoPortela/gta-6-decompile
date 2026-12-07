#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1438bff30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/scene/scene_14054f050.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_1407bf2c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b30.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/camera/camera_141545d60.h"
#include "americas/src/sub_story/game/network/network_14172b330.h"
#include "americas/src/sub_story/game/camera/camera_1419cb210.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/scene/scene_141db0e90.h"
#include "americas/src/sub_story/game/task/ai_141f9de60.h"
#include "americas/src/sub_story/game/scene/scene_141f9ed70.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1190.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/peds/peds_142db6370.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/task/ai_1433b84e0.h"
#include "americas/src/sub_story/game/camera/camera_1436b4490.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a3260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/animation/animation_1458736f0.h"

void sub_1438bff30(struct s_1438bff30_0 *a1, struct s_14172b330_1 *a2)
{
    uint32_t v1, v2, v5, v8, v9, v12;
    uint64_t v3, v4, v6, v15, v16;
    struct s_1438bff30_32 *v7;
    struct s_14016a100_1 *v10;
    uint128_t v11, v13, v14;
    uint8_t local_328[24];
    uint64_t local_310;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[16];
    uint8_t local_2d8[24];
    uint8_t local_2b8[24];
    uint8_t local_2a0[32];
    uint8_t local_280[224];
    uint8_t local_1a0[176];
    uint8_t local_e8[176];

    v1 = a1->f0x180_32;
    if (v1 == 0) {
        sub_140295de0(local_328);
    } else {
        v2 = a1->f0x198_32;
        sub_140216c50(((struct s_140216c50_0 *)(local_280)), v1);
        *(uint64_u *)local_328 = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_328[8])), 0);
        sub_1407bf2c0(((struct s_14003be70_32 *)(local_328)), local_280, v2);
        *(uint32_u *)&local_1a0[164] = 0;
        v3 = *(uint64_u *)&local_1a0[168];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint32_u *)&local_1a0[160] = 0;
        *(uint64_u *)&local_1a0[168] = 0;
        *(uint32_u *)&local_1a0[132] = 0;
        v4 = *(uint64_u *)&local_1a0[136];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 == NULL) {
        v5 = a1->f0x158_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                a2 = NULL;
            } else {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                a2 = (struct s_14172b330_1 *)((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
            }
        } else {
            a2 = NULL;
        }
    }
    v10 = (struct s_14016a100_1 *)a1->f0x10_64;
    sub_14016a100(((struct s_14016a100_0 *)(&local_310)), v10, 0x8133de19);
    v11 = *(uint128_u *)local_328;
    v12 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&local_2b8[16] = *(uint64_u *)&local_328[16];
    *(uint128_t *)local_2b8 = v11;
    ((struct class_146209ce0 *)((struct class_146209ce0 *)local_280))->ctor_2(a2, v12, ((struct s_140001830_35 *)(local_2b8)));
    ((void * (*)(FD_ANYARGS))sub_14062de50)(v10,   &v13);
    v14 = *(uint128_u *)local_328;
    v15 = local_310;
    v16 = *(uint64_u *)&local_328[16];
    local_2f8 = 0;
    *(uint64_u *)&local_2d8[16] = v16;
    *(uint128_t *)local_2d8 = v14;
    sub_141f9de60(((struct s_14128f0b0_0 *)(local_e8)), a2, v13, ((struct s_140001830_35 *)(local_2d8)), v15, 0, ((uint64_t)(&local_2f8)));
    local_308 = 0;
    sub_141f9ed70(((struct s_14128f0b0_0 *)(local_e8)), v10, ((struct s_14128f0b0_3 *)(local_1a0)), 0x10400f0, 0x7f7fffff, 0, ((uint64_t)(&local_308)));
    *(ptr_u *)local_2a0 = local_2e8;
    *(ptr_u *)&local_2a0[8] = (void *)sub_1438c01b0;
    *(ptr_u *)local_2e8 = v10;
    *(ptr_u *)&local_2a0[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_2e8[8] = a2;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_2a0)));
    sub_140557e50(((struct class_146209880 *)(local_280)));
    return;
}

void sub_1438c01b0(struct s_1438c01b0_0 *a1)
{
    uint32_t v1, v11, v13;
    struct s_1438c01b0_34 *v2;
    struct s_1438c01b0_36 *v3;
    uint128_t v4, v5, v8;
    struct s_144e43940_1 *v6;
    uint64_t v7, v9, v10;
    uint8_t v12;
    struct s_1438c01b0_33 *v14;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_58[60];

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    if ((uint8_t)sub_14506d5a0(v1) == 0) {
        return;
    }
    v2 = (struct s_1438c01b0_34 *)sub_1450f21c0(v1);
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v3 = (struct s_1438c01b0_36 *)a1->f0x8_64;
    if (v3 == NULL) {
        v4 = *(uint128_u *)&g_14ab767a0;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_78 = v4;
        local_80 = 0xffffffff00000000;
    } else {
        v5 = *(uint128_u *)&g_14ab767a0;
        v6 = (struct s_144e43940_1 *)v3->f0x38_64;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&g_14ab767b0;
        *(uint128_t *)local_78 = v5;
        if (v6 == NULL) {
            local_80 = 0xffffffff00000000;
        } else {
            sub_144e43930(v6, ((struct s_14016a100_0 *)(&local_80)));
        }
    }
    v7 = local_80;
    v8 = *(uint128_t *)local_78;
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 8;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = v7;
    v9 = *(uint64_u *)&local_78[16];
    *(uint128_u *)&local_58[32] = v8;
    *(uint64_u *)&local_58[48] = v9;
    *(uint32_u *)&local_58[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    v10 = sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64)));
    v11 = *(uint32_u *)&local_58[56];
    if ((uint8_t)v10 == 0) {
        v12 = v11;
    } else {
        v13 = v11 | 1;
        *(uint32_u *)&local_58[56] = v13;
        v12 = v13;
    }
    v14 = (struct s_1438c01b0_33 *)a1->f0x0_64;
    if ((v12 & 1) == 0) {
        sub_140332520(v14, ((struct s_1403315c0_1 *)(local_58)));
        v14 = (struct s_1438c01b0_33 *)a1->f0x0_64;
    }
    *(uint8_t *)local_78 = 0;
    sub_142c62cc0(((struct s_1400016d0_33 *)(v14)), local_78, ((struct s_14026d4b0_1 *)(local_58)));
    return;
}

void sub_1438c0340(struct s_1438bff30_0 *a1, struct s_14172b330_1 *a2)
{
    sub_1438bff30(a1, a2); return;
}

int8_t sub_1438c0350(struct s_1438c03b0_0 *a1, struct s_1438c03b0_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_1438c0370(a1, a2, 0, 0) == 1;
    return v1;
}

int32_t sub_1438c0370(struct s_1438c03b0_0 *a1, struct s_1438c03b0_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    v1 = sub_1438c03b0(a1, a2, a3);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    return sub_1438c0500(a1, a2, a4);
}

int32_t sub_1438c03b0(struct s_1438c03b0_0 *a1, struct s_1438c03b0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6;
    uint8_t v3;
    uint64_t v5, v7, v8, v9;

    if ((void *)a1 == a2) {
        v1 = 423;
    } else {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144eb1320(v2) != 0) {
            return 325;
        }
        if ((uint8_t)sub_144e3fa30(v2) != 0) {
            return 224;
        }
        if ((*(uint8_t *)(sub_144e59150(v2) + 43) & 2) != 0) {
            if ((uint8_t)sub_141ff1190(a2) == 0) {
                return 19;
            }
        }
        v3 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        if (((a2 == a3) & v3) != 0) {
            return 419;
        }
        v4 = a2->f0x9c_32;
        v5 = sub_144ef6280(v4);
        if ((*(uint8_t *)(v5 + 33) & 2) == 0) {
            if ((v3 & ((*(uint8_t *)(v5 + 173) & 2) == 0)) != 0) {
                return 180;
            }
        }
        v6 = a1->f0x9c_32;
        v7 = sub_144ef6280(v6);
        if ((*(uint8_t *)(v7 + 35) & 4) != 0 || (*(uint8_t *)(v7 + 175) & 4) != 0) {
            return 180;
        }
        if ((uint8_t)sub_144ed25d0(v6) != 0) {
            v8 = sub_144ef6280(v4);
            if ((*(uint8_t *)(v8 + 34) & 0x20) != 0) {
                return 180;
            }
            if ((*(uint8_t *)(v8 + 174) & 0x20) != 0) {
                return 180;
            }
        }
        v9 = ((uint64_t)(sub_140380320(v6)));
        v1 = v9 == 0 ? 1 : (v9 == (uint64_t)a2 ? (uint32_t)1 : 421);
    }
    return v1;
}

int32_t sub_1438c0500(struct s_1438c0500_0 *a1, struct s_1438c0500_1 *a2, uint8_t a3)
{
    struct s_1438c0500_32 *v1;
    uint16_t v2;
    uint32_t v3, v7;
    struct s_1438c0500_34 *v4;
    float v5, v6, v11;
    uint64_t v8, v9;
    int64_t v10;
    uint8_t local_78[16];
    uint8_t local_68[12];
    uint128_t local_58;

    v1 = (struct s_1438c0500_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((((uint8_t)v2 & 0x20) != 0 && v1->f0x898_64 != 0) || ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0)) {
            return 299;
        }
    }
    if ((uint8_t)sub_144fc0700(a2) != 0) {
        if ((uint8_t)sub_143042d30(a2) == 0) {
            return 290;
        }
    }
    v3 = a2->f0x9c_32;
    if ((a3 & 2) == 0) {
        if ((*(uint8_t *)(((char *)(sub_144eda820(v3))) + 20) & 8) != 0) {
            return 290;
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, local_68);
    v4 = (struct s_1438c0500_34 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        v5 = 1.0f;
    } else if (v4->f0x928_64 == 0) {
        v5 = 1.0f;
    } else {
        v5 = *(float_u *)(*(uint64_u *)(sub_144e63d10(v3) + 2344) + 40);
    }
    v6 = *(float_u *)&local_68[8];
    v7 = a1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v7) == 0) {
        v8 = sub_144fa1020(v7);
        v9 = (uint64_t)local_78;
        v10 = 19;
    } else {
        v8 = sub_144fa1020(v7);
        v9 = (uint64_t)local_78;
        v10 = 0;
    }
    sub_145225c60(((void *)(v8)), ((void *)(v9)), v10);
    v11 = *(float_u *)(v9 + 8) + (v5 - v6);
    return f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000))), v11) > 0.65f ? (uint32_t)288 : 1;
}

int8_t sub_1438c0680(struct s_1438c0680_0 *a1, struct s_1438c0680_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
        if ((uint8_t)sub_1438c06e0(a2->f0x9c_32) == 0) {
            return 0;
        }
    }
    v1 = sub_144ed25d0(a1->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        v1 = sub_1438c0710(a2);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1438c06e0(uint32_t a1)
{
    uint32_t local_14;

    sub_1438c07d0(&local_14);
    return sub_1438c07a0(a1, local_14);
}

int8_t sub_1438c0710(struct s_1438c0710_0 *a1)
{
    if ((uint8_t)sub_1438c07a0(a1->f0x9c_32, 0x60fb17cc) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1438c07a0(a1->f0x9c_32, 0x7c67b563) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1438c07a0(a1->f0x9c_32, 0xfdee2111) == 0) {
        if ((uint8_t)sub_1438c07a0(a1->f0x9c_32, 0x8c483af0) == 0) {
            if ((uint8_t)sub_1438c07a0(a1->f0x9c_32, 0x2d725e12) == 0) {
                return sub_1438c07a0(a1->f0x9c_32, 0x94fa3390);
            }
        }
    }
    return 1;
}

int8_t sub_1438c07a0(uint32_t a1, uint32_t a2)
{
    struct s_140b1ee10_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140b1ee10_0 *)sub_1450ab0d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_140b1ee10(v1, a2, 0);
        v2 = v3 != 0;
    }
    return v2;
}

void sub_1438c07d0(void *a1)
{
    *(uint32_u *)a1 = 0xdbd9bf7;
    return;
}

void sub_1438c07e0(uint32_t a1, struct s_14172b330_1 *a2)
{
    struct s_1438bff30_0 *v1;

    v1 = (struct s_1438bff30_0 *)sub_142db6370(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))));
    if (v1 == NULL) {
        return;
    }
    sub_1438c0340(v1, a2); return;
}

uint64_t sub_1438c0820(uint32_t a1)
{
    struct s_1438c0850_0 *v1;

    v1 = (struct s_1438c0850_0 *)sub_142db6370(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))));
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1438c0850)(v1)));
}

void sub_1438c0850(struct s_1438c0850_0 *a1)
{
    a1->f0x1e1_8 = 1;
    return;
}

int8_t sub_1438c0860(uint32_t a1)
{
    uint64_t v1, v3, v10;
    struct s_1438c0860_32 *v2;
    struct s_1438c0860_33 *v4;
    float v5;
    uint8_t v6;
    struct s_1438c0860_34 *v7;
    uint32_t v8;
    uint16_t v9;

    v1 = ((uint64_t)(sub_1450ed6c0(a1)));
    if (v1 != 0) {
        if (*(uint8_t *)(v1 + 332) != 0 && (*(uint8_t *)(v1 + 336) & 0x50) == 0) {
            return 1;
        }
    }
    v2 = (struct s_1438c0860_32 *)sub_144e63d10(a1);
    if (v2 != NULL && (v2->f0xb79_8 & 8) != 0) {
        v3 = ((uint64_t)(sub_1450021b0(v2->f0x688_64)));
        if (v3 != 0 && *(uint8_t *)(v3 + 48) == 2) {
            if ((uint8_t)(*(uint8_t *)(v3 + 250) - 9) < 3) {
                return 1;
            }
        }
    }
    v4 = (struct s_1438c0860_33 *)sub_144dd1230(a1);
    if (v4 != NULL) {
        if ((v4->f0x10_8 & 1) != 0) {
            v5 = v4->f0x44_f32;
            v6 = 1;
            if (v5 == 1.0f || v5 >= 0.9f) {
                return v6;
            }
        }
    }
    v7 = (struct s_1438c0860_34 *)sub_144eda820(a1);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x14_32;
    v9 = v8 & 2;
    v10 = sub_145478b60(v7->f0x10_32, v8, 1, 0, 1);
    return (uint8_t)v10 | (uint8_t)(v9 >> 1);
}

int32_t sub_1438c0930(struct s_1438c0930_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v8, v10, v13, v15, v18, v19;
    struct s_1438c0930_32 *v3;
    uint64_t v5, v16;
    struct s_1438c0930_33 *v6;
    struct s_1438c0930_35 *v7;
    struct s_140d15c50_0 *v9;
    struct s_144f3ea40_0 *v11;
    struct s_1438c0930_37 *v12;
    struct s_1438c0930_38 *v14;
    struct s_1438c0930_39 *v17;
    void *v20;

    v1 = a1->f0xd0_32;
    v2 = (int32_t)(v1 << 7) >> 25;
    if (v2 > 7) {
        return 318;
    }
    if (!(((uint32_t)134 >> (v2 & 0x1f)) & 1)) {
        return 318;
    }
    v3 = (struct s_1438c0930_32 *)a1->f0x10_64;
    if ((v1 & 0x1fc0000) == 0x1c0000) {
        if (sub_140c63b30(v3) == 0) {
            v4 = v3->f0x9c_32;
            if ((uint8_t)sub_144ed25d0(v4) == 0) {
                v5 = sub_144ef6280(v4);
                if ((*(uint8_t *)(v5 + 75) & 2) == 0) {
                    if ((*(uint8_t *)(v5 + 215) & 2) == 0) {
                        return 33;
                    }
                }
            }
        }
    }
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v6 == NULL) {
        return 33;
    }
    if ((void *)v6 != v3) {
        v7 = (struct s_1438c0930_35 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v6->f0x9c_32) + 1616))), 16);
        if (v7 == NULL) {
            return 318;
        }
        if ((a2 & 1) == 0) {
            if ((uint8_t)sub_1438c0b60(v7->f0xd0_32) == 0) {
                return 318;
            }
        }
    }
    v8 = v3->f0x9c_32;
    v9 = (struct s_140d15c50_0 *)sub_140380350(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        if ((uint8_t)sub_140d15c50(v9, v6) != 0) {
            return 421;
        }
        v10 = v3->f0x9c_32;
    }
    if ((uint8_t)sub_144e71070(v10) != 0) {
        return 224;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(v10) + 1616)));
    v12 = (struct s_1438c0930_37 *)sub_144f3ea40(v11, 428);
    if (v12 != NULL) {
        v13 = (int32_t)(v12->f0xd0_32 << 7) >> 25;
        if (v13 > 6) {
            return 318;
        }
        if (!(((uint32_t)76 >> (v13 & 0x1f)) & 1)) {
            return 318;
        }
    }
    v14 = (struct s_1438c0930_38 *)sub_144f3ea40(v11, 7);
    if (v14 != NULL) {
        if ((v14->f0x131_8 & 1) != 0) {
            return 422;
        }
    }
    v15 = a1->f0x158_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 != NULL) {
            v18 = v17->f0x30_32;
            v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            v20 = (void *)((((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64 : 0);
            return sub_1438c0370(v3, v6, v20, a2);
        }
    }
    v20 = NULL;
    return sub_1438c0370(v3, v6, v20, a2);
}

int8_t sub_1438c0b60(uint32_t a1)
{
    return ((uint32_t)(((int32_t)(a1 << 7) >> 25) - 1) & 0xfffffffb) == 0;
}

int8_t sub_1438c0b80(struct s_1438c0680_0 *a1)
{
    return sub_1438c0680(a1, ((struct s_140001440_32 *)(*(uint64_u *)&g_14ab56e38)));
}

void sub_1438c0b90(struct s_1438c0b90_0 *a1)
{
    struct s_1438c0b90_32 *v1;

    if (a1->f0xe0_64 != 0) {
        v1 = (struct s_1438c0b90_32 *)sub_140380350(a1->f0x9c_32);
        if (v1 != NULL) {
            VCALL(&v1->f0x10_64, 1)(((char *)((void *)v1)) + 16, 0); return;
        }
    }
    return;
}

struct class_146517270 *class_146517270::ctor(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146517270_vtbl *)((void *)&g_146517270));
    this->f0x100_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 256);
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x68;
    if ((*(uint8_t *)&g_14a95501d & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x10000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x10000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x10000000000);
    }
    return this;
}

struct class_146517270 *class_146517270::vf4()
{
    struct s_1438c0c50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146517270 *v10;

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
            v10 = ((struct class_146517270 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146517270 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x100_64)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146517270::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                ((struct class_1466ce080 *)((struct class_1466ce080 *)this))->vf141();
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_1438c0f10(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_1438c0f40(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438c0f80(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438c0f70(this->f0x10_64, ((struct s_1400016d0_33 *)(this->f0x100_64)));
            return 0;
        case 4:
            if (a3 == 1) {
                sub_1438c1270(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438c1030(this);
            return 0;
        case 5:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146517270::vf28()
{
    struct s_1438c0dd0_32 *v1;
    int32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9;
    struct s_1438c0dd0_33 *v6;
    uint8_t local_138[304];

    v1 = (struct s_1438c0dd0_32 *)this->f0x100_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144eb1320(v1->f0x9c_32) != 0) {
        return 0;
    }
    v2 = this->f0x68_32;
    if (v2 < 1) {
        return 1;
    }
    v3 = (int64_t)v2 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 40) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    if (v4 == 0) {
        return 1;
    }
    for (;;) {
        v6 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v4 << 3) + 32)));
        if ((v6->f0xd0_32 & 0x7ff) == 139) break;
        v7 = v6->f0x68_32;
        v4 = v4 - 1;
        if (v7 < 1) goto continue_b15;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 40) = v9;
                v4 = v4 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    continue_b15:
        if (v4 == 0) {
            return 1;
        }
    }
    return 0;
}

int32_t class_146517270::vf29()
{
    struct s_1438c0ea0_32 *v1;
    struct s_141545d70_0 *v2;

    v1 = (struct s_1438c0ea0_32 *)this->f0x100_64;
    if (v1 != NULL) {
        v2 = (struct s_141545d70_0 *)sub_1419cb2a0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141545d60(v2);
        }
    }
    return 0;
}

void class_146517270::vf31()
{
    struct s_1438c0ed0_32 *v1;
    struct s_145873730_0 *v2;

    v1 = (struct s_1438c0ed0_32 *)this->f0x100_64;
    if (v1 != NULL) {
        v2 = (struct s_145873730_0 *)sub_1419cb2a0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_145873730(v2, ((void *)(this->f0x10_64))); return;
        }
    }
    return;
}

void sub_1438c0f10(struct class_146517270 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

void sub_1438c0f40(struct class_1463fa7c0 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    return;
}

void sub_1438c0f70(uint64_t a1, struct s_1419cb210_1 *a2)
{
    sub_1419cb210(((void *)(a1)), a2); return;
}

void sub_1438c0f80(struct class_146517270 *a1)
{
    uint64_t v1, v2, v6;
    struct s_1438c0f80_32 *v3;
    struct s_1438c0f80_33 *v4;
    struct s_1438c0f80_34 *v5;
    float v7;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        v2 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (struct s_1438c0f80_32 *)a1->f0x100_64;
    if (v3 == NULL) {
        v2 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_1419cb210(((void *)(v1)), v3) != 0) {
        v2 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v4 = (struct s_1438c0f80_33 *)((void * (*)(FD_ANYARGS))sub_140380350)(*(uint32_u *)(a1->f0x100_64 + 156), 4);
    if (v4 != NULL) {
        v5 = (struct s_1438c0f80_34 *)VCALL(&v4->f0x10_64, 1)(((char *)((void *)v4)) + 16, 0);
        if (v5 != NULL) {
            v6 = v5->f0x10_64;
            if (((v6 == a1->f0x10_64) | (v6 == 0)) != 1) {
                v2 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
            v7 = as_f32(a1->f0xd4_32);
            if (v7 >= 2.0f) {
                v2 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
            return;
        }
    }
    v7 = as_f32(a1->f0xd4_32);
    if (v7 >= 2.0f) {
        v2 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    return;
}

void sub_1438c1030(struct class_146517270 *a1)
{
    struct s_1438c1030_33 *v1;
    uint64_t v2;
    struct s_1452e2b10_0 *v3;
    struct s_1438c1030_32 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    uint8_t local_1e8[136];
    uint8_t local_158[269];

    *(uint128_t *)local_1e8 = 0;
    *(uint64_u *)&local_1e8[16] = 0;
    *(uint64_u *)&local_1e8[24] = 0x3f80000000000000;
    *(uint128_t *)&local_1e8[32] = 0;
    *(uint64_u *)&local_1e8[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_1e8[56] = 0x3f8000003f800000;
    *(uint128_t *)&local_1e8[64] = 0;
    *(uint32_u *)&local_1e8[80] = 0x1ffff;
    *(uint64_u *)&local_1e8[84] = 0;
    *(uint16_u *)&local_1e8[92] = 255;
    *(uint8_t *)&local_1e8[94] = 0;
    *(uint64_u *)&local_1e8[96] = 0x1ffff00000000;
    *(uint64_u *)&local_1e8[104] = 0x1ffff;
    *(uint32_u *)&local_1e8[112] = 0;
    *(uint64_u *)&local_1e8[120] = 0x1ffff00000000;
    *(uint64_u *)&local_1e8[128] = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(local_1e8)));
    sub_1438c12a0(a1, ((struct s_1437a3260_2 *)(local_1e8)));
    if (*(uint64_u *)local_1e8 != 0) {
        *(uint32_u *)&local_158[40] = 0;
        *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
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
        sub_140a51600(((struct class_1466e4b68 *)(local_158)), ((struct s_1400016d0_33 *)(a1->f0x100_64)));
        v1 = (struct s_1438c1030_33 *)sub_1456e8a50(((struct s_1400028d0_0 *)(local_158)), ((struct s_143442c10_32 *)(local_1e8)), 0);
        v1->f0x130_64 = v1->f0x130_64 | 0x404000001;
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
        *(ptr_u *)local_158 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_158[252] = 0;
        v2 = *(uint64_u *)&local_158[256];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        *(uint32_u *)&local_158[248] = 0;
        *(uint64_u *)&local_158[256] = 0;
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
        if (v3 != NULL) {
            sub_1452e2b10(v3, *(uint16_u *)&local_158[232]);
        }
    } else {
        v4 = (struct s_1438c1030_32 *)a1->f0x100_64;
        if (v4 != NULL) {
            sub_1438c07e0(v4->f0x9c_32, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        }
    }
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1e8[8]));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_1e8[8]);
    }
    *(uint64_u *)&local_1e8[8] = 0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1e8));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_1e8);
    }
    return;
}

void sub_1438c1270(struct class_146517270 *a1)
{
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
}

void sub_1438c12a0(struct class_146517270 *a1, struct s_1437a3260_2 *a2)
{
    uint32_t local_a9c;
    uint8_t local_a98[400];
    uint8_t local_908[2230];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_a9c = 0;
    }
    sub_1406d2e80(((struct s_1406d2e80_0 *)(local_908)), ((void *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x100_64)), &local_a9c);
    *(uint8_t *)&local_908[2229] = *(uint8_t *)&local_908[2229] | 3;
    sub_1406d5560(local_a98, local_908);
    sub_141db0e90(((struct s_1406d2d80_0 *)(local_a98)), a2, 0x144c59fb);
    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_908)));
    return;
}
