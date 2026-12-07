#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438b4760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f50c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/audio/audio_14037f170.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/peds/peds_140613c40.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc5e0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_1409df480.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b2d750.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/renderer/renderer_141192290.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a81d0.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141787dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417e2020.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/task/ai_1418b5fa0.h"
#include "americas/src/sub_story/game/animation/animation_1418da340.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/stats/stats_141ca7b70.h"
#include "americas/src/sub_story/game/task/ai_142025890.h"
#include "americas/src/sub_story/game/network/network_142092e70.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143538350.h"
#include "americas/src/sub_story/game/task/ai_1438a7750.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/peds/peds_143ccb990.h"
#include "americas/src/sub_story/game/audio/audio_1440b2bd0.h"
#include "americas/src/sub_story/game/task/ai_144b38450.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d750.h"
#include "americas/src/sub_story/game/camera/camera_14529f5b0.h"
#include "americas/src/sub_story/game/audio/audio_1453c85c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1438b4760(struct class_146519000 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1438b4760_32 *v1;
    struct s_1438b4760_33 *v2;
    uint32_t v3, v9, v10, v11, v12, v14, v15, v17;
    struct s_1438b4760_34 *v4;
    uint64_t v5, v6, v8, v13, v21, v23;
    void *v7;
    struct s_1438b4760_35 *v16;
    uint8_t v18;
    struct s_1438b4760_36 *v19;
    struct s_140079270_0 *v20;
    uint128_t v22;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_64[12];
    uint8_t local_58[32];

    v1 = (struct s_1438b4760_32 *)a1->f0x10_64;
    v2 = (struct s_1438b4760_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0xe4c_8 & 0x10) == 0) {
        v3 = *(uint32_u *)&g_14a951c60;
    } else {
        v3 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a951c60 * 0.5f);
    }
    a1->f0x638_32 = v3 + *(uint32_u *)&g_14abbef40;
    if ((uint8_t)a3 != 0) {
        local_70 = 0;
        local_78 = 0;
        if ((uint8_t)sub_1438b4d00(v1, &local_70, ((uint64_t)(&local_78))) != 0) {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v4->f0x0_64;
            v6 = v4->f0x8_32;
            v7 = (void *)v4->f0x28_64;
            v8 = local_70;
            v9 = (uint32_t)(((uint64_t)v1 - v5) / v6) & 0x1ffff;
            v10 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v9 << 2)) & 0xfffe0000;
            if (v8 == 0) {
                v11 = 0x1ffff;
            } else {
                v12 = (uint32_t)((v8 - v5) / v6) & 0x1ffff;
                v11 = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            }
            v13 = local_78;
            v14 = v10 | v9;
            if (v13 == 0) {
                v15 = 0x1ffff;
            } else {
                v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v17 = (uint32_t)((v13 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            }
            *(uint32_u *)local_64 = v14;
            *(uint32_u *)&local_64[4] = v11;
            *(uint32_u *)&local_64[8] = v15;
            *(ptr_u *)local_58 = local_64;
            *(ptr_u *)&local_58[8] = (void *)sub_1438b4df0;
            *(ptr_u *)&local_58[16] = (void *)sub_1427c6090;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
            return;
        }
    }
    v18 = 1;
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
        v19 = (struct s_1438b4760_36 *)a1->f0x20_64;
        if (((v19 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v19->f0xd0_32 & 0x7ff) != 106) {
            v20 = (struct s_140079270_0 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v20 == NULL) {
                v18 = 0;
            } else {
                v21 = sub_144eea730(v20, 1, 0);
                v18 = (uint8_t)v21 ^ 1;
            }
        }
    }
    if ((uint8_t)a2 != 0) {
        v22 = *(uint32_u *)&g_14a951c04;
    } else {
        v22 = 0;
    }
    v23 = ((uint64_t)(sub_1408fc5e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0)));
    sub_1438b5090(v1, v22, (uint8_t)a2, v18, a1->f0x7f0_32, a1->f0x6f0_64, v23);
    return;
}

int32_t sub_1438b4990(struct s_1438b4990_0 *a1, struct s_1438b4990_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v6, v9, v12, v13;
    uint64_t v3;
    struct s_1438b4990_32 *v4;
    struct s_1438b4990_33 *v5;
    struct s_1438b4990_34 *v7;
    struct s_1438b4990_35 *v8;
    struct s_1438b4990_36 *v10;
    struct s_1438b4990_37 *v11;
    uint8_t local_38[16];

    if ((*(uint8_t *)(a2->f0x20_64 + 1053) & 1) != 0) {
        return 0;
    }
    if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1415a8240(v1) != 0) {
        return 0;
    }
    if (a3 == 0) {
        if ((uint8_t)sub_141556190(v1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1409f0320(a2) != 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = ((uint64_t)(sub_144ef6110(v2)));
    if (v3 == 0) {
        v4 = (struct s_1438b4990_32 *)a2->f0x20_64;
    } else {
        v5 = (struct s_1438b4990_33 *)sub_144ef6100(((void *)(v3)));
        v4 = (struct s_1438b4990_32 *)a2->f0x20_64;
        if ((v5->f0x12_8 & 0x20) != 0) {
            if (v4 == NULL) {
                return 0;
            }
            v6 = (uint32_t)v4->f0x3da_8 & 0x1f;
            if (v6 > 28) {
                return 0;
            }
            if (!(lshr32(0x10160c00, v6) & 1)) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_140512e20(v4->f0x5c_32) != 0) {
        v7 = (struct s_1438b4990_34 *)sub_144e59150(v2);
        if (v7 != NULL && (int32_t)v7->f0x148_32 < 4) {
            return 0;
        }
    }
    if (a4 == 0) {
        v8 = (struct s_1438b4990_35 *)sub_144eb0080(a2->f0x9c_32);
        if (v8 != NULL && v8->f0x58_64 != 0) {
            return 0;
        }
    }
    v9 = (uint32_t)sub_140d660f0(a2, 1);
    if ((int32_t)v9 < 1) {
        return 0;
    }
    v10 = (struct s_1438b4990_36 *)sub_144dc3fe0(a2->f0x9c_32);
    if (v10 != NULL && v10->f0xa0_8 != 0) {
        return 0;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_38)), a1);
    v11 = (struct s_1438b4990_37 *)sub_145042180(((struct s_140d885d0_0 *)(local_38)));
    if (v11 == NULL || v9 >= v11->f0xc_32) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
        v12 = a1->f0x9c_32;
        if ((uint32_t)sub_14096cf80(v12, a1->f0xe8_32, a2->f0x9c_32, 0) != 1) {
            return 0;
        }
        v13 = (uint32_t)sub_143b6c700(((struct class_1463e5de0 *)(a1->f0x20_64)), v12, a2);
        return v13;
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
    return 0;
}

void sub_1438b4b40(struct s_1438b4b40_0 *a1)
{
    uint8_t local_1c[20];

    if ((uint8_t)sub_1438b4990(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0, 1) != 0) {
        sub_14145ef90(((struct s_14145ef90_0 *)(local_1c)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
        sub_1418175e0(((struct s_1418175e0_0 *)(local_1c)));
    }
    return;
}

void sub_1438b4b90(void *a1)
{
    sub_1403fe280(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 3, 1); return;
}

void sub_1438b4ba0(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1438b4c40;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

int8_t sub_1438b4bf0(struct s_1438b4bf0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = ~a1->f0xa4_32;
    if ((v1 & 0x7ffe) == 0) {
        v2 = v1;
    } else {
        v3 = a1->f0xa0_32;
        v2 = sub_144d9d7a0((uint16_t)v3, v3 >> 16);
        if ((uint8_t)v2 != 0) {
            return 0;
        }
    }
    return *(float_u *)&g_14ab46204 >= 0.05f;
}

void sub_1438b4c40(void *a1)
{
    uint64_t v1;
    struct s_1438b4c40_32 *v2;
    uint32_t v3;
    int32_t v4, v5;
    struct s_1438b4c40_33 *v6;
    struct s_1438b4c40_34 *v7;
    struct s_1438b4c40_35 *v8;
    uint8_t local_30[16];

    v1 = *(uint64_u *)a1;
    if (v1 == 0) {
        return;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_30)), ((void *)(v1)));
    v2 = (struct s_1438b4c40_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_30)));
    if (v2 == NULL) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
        return;
    }
    v3 = v2->f0xc_32;
    if ((int32_t)(v3 - 1) < 0) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
        return;
    }
    v4 = v3;
    do {
        v5 = v4 - 1;
        v6 = (struct s_1438b4c40_33 *)sub_144f92f40(v2->f0xc_32, ((void *)(v2->f0x10_64)), (uint32_t)v5);
        if (v6 == NULL) goto continue_b8;
        v7 = (struct s_1438b4c40_34 *)sub_144da10f0(v6->f0x9c_32);
        if (v7 == NULL) goto continue_b8;
        v8 = (struct s_1438b4c40_35 *)sub_144eb7510(((struct class_146628a10 *)(v7->f0x650_64)), 123);
        if (v8 == NULL) goto continue_b8;
        v8->f0x64a_8 = v8->f0x64a_8 | 0x80;
        if ((uint64_t)v6 != *(uint64_u *)a1) {
            sub_141787dd0(v8, 26, 0);
        }
    continue_b8:
        v4 = v5;
    } while (v4 > 0);
    sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
    return;
}

int32_t sub_1438b4d00(struct s_1409df570_0 *a1, void *a2, uint64_t a3)
{
    struct s_1438b4d00_32 *v1;
    uint32_t v2, v4, v10;
    uint64_t v3, v5, v8;
    struct s_1409df570_0 *v6;
    struct s_144ee72e0_0 *v7;
    void *v9;
    uint64_t local_58;
    uint8_t local_50[16];

    sub_144f92f10(((struct s_140d885d0_0 *)(local_50)), a1);
    v1 = (struct s_1438b4d00_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_50)));
    if (v1 == NULL) {
        v2 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
        return v2;
    }
    v3 = ((uint64_t)(sub_1409df570(a1, 0, 1)));
    v4 = v1->f0xc_32;
    if (v4 == 0) {
        v2 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
        return v2;
    }
    local_58 = a3;
    v5 = 0;
    do {
        v6 = (struct s_1409df570_0 *)sub_144f92f40(v1->f0xc_32, ((void *)(v1->f0x10_64)), (uint32_t)v5);
        if ((((void *)v6 == a1) | (v6 == NULL)) != 0) goto continue_b7;
        v7 = (struct s_144ee72e0_0 *)sub_1409df570(v6, 0, 1);
        if (v7 == NULL) goto continue_b7;
        v8 = sub_144ee72e0(v7);
        if (v3 != (uint64_t)v7 && (uint8_t)v8 != 0) goto continue_b7;
        if (a2 != NULL) {
            *(ptr_u *)a2 = v6;
        }
        v9 = (void *)local_58;
        v2 = (v5 & 0xffffffffffffff00) | 1;
        if (v9 == NULL) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
            return v2;
        }
        *(ptr_u *)v9 = v7;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
        return v2;
    continue_b7:
        v10 = (uint32_t)v5 + 1;
        v5 = v10;
    } while (v4 != v10);
    v2 = 0;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
    return v2;
}

void sub_1438b4df0(struct s_1438b4df0_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9, v16, v18, v19, v23, v26;
    struct s_1438b4df0_33 *v2;
    void *v5, *v10, *v11, *v12, *v27;
    struct s_1438b4df0_34 *v7;
    struct s_1438b4df0_35 *v13;
    uint16_t v14;
    struct s_1418da340_0 *v15;
    struct s_1438b4df0_36 *v17;
    uint64_t v20, v28;
    uint8_t v21, v24;
    struct s_1438b4df0_37 *v22;
    struct s_1438b4df0_38 *v25;
    uint8_t local_2c[17];

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x0_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
    v12 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if ((uint8_t)sub_1438b4990(((struct s_1400016d0_33 *)(v11)), ((struct s_1400016d0_33 *)(v12)), 1, 0) == 0) {
        return;
    }
    v13 = (struct s_1438b4df0_35 *)sub_144eb34d0(*(uint32_u *)(((char *)(v12)) + 156));
    if (v13 != NULL) {
        v14 = v13->f0x104_16;
        if (v14 != 0xffff && v14 < *(uint16_u *)&g_14a951d10) {
            v15 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v14 << 3))));
            if (v15 != NULL) {
                sub_1418da340(v15, v12, 1);
            }
        }
    }
    v16 = a1->f0x4_32;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) == 0) {
            if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                v20 = v17->f0x0_64;
                if (v20 != 0) {
                    sub_1440b2bd0(((struct s_1400016d0_33 *)(v12)), ((void *)(v20 + v18 * v17->f0x8_32)));
                }
            }
        }
    }
    v21 = *(uint8_t *)(((char *)(v11)) + 48);
    v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
    v23 = (uint32_t)(((uint64_t)v11 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_2c = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    v24 = *(uint8_t *)(((char *)(v12)) + 48);
    v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
    v26 = (uint32_t)(((uint64_t)v12 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_2c[4] = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_2c[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v27 = (void *)*(uint64_t __seg_gs *)0x58;
        v28 = *(uint64_u *)v27 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    if (*(uint64_u *)v28 == 0) {
        *(uint8_t *)&local_2c[13] = 0;
    }
    *(uint16_u *)&local_2c[14] = 1;
    *(uint8_t *)&local_2c[16] = 1;
    *(uint8_t *)&local_2c[12] = 2;
    sub_1418175e0(((struct s_1418175e0_0 *)(local_2c)));
    return;
}

void sub_1438b5090(struct s_1438b5090_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v8, v11, v12, v15, v18, v19, v22, v23, v34, v35, v36, v40, v41, v42;
    uint64_t v2, v3, v4, v9, v16, v20, v26, v27, v31, v33;
    struct s_140373390_0 *v5;
    void *v6, *v7, *v13, *v24;
    struct s_1438b5090_35 *v10;
    struct s_1438b54f0_0 *v14, *v37;
    struct s_1438b5090_36 *v17;
    struct s_1438b5090_37 *v21;
    int32_t v25;
    uint16_t v28, v29;
    struct s_1438b5090_33 *v30;
    struct s_1438b5090_34 *v32;
    struct s_1438b5090_38 *v38;
    struct s_1438b5090_39 *v39;
    uint8_t local_1e8[72];
    uint8_t local_1a0[8];
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[32];

    v1 = a1->f0x9c_32;
    if (*(uint64_u *)(sub_144e59150(v1) + 136) == 0) {
        return;
    }
    v2 = a7;
    v3 = a6;
    v4 = ((uint64_t)(sub_144f1f810(a5)));
    if (a3 == 0) {
        v5 = (struct s_140373390_0 *)sub_144f20050(v1);
        if (v5 == NULL) {
            return;
        }
        sub_140373390(v5, ((struct s_140064f50_2 *)(local_178)));
        v6 = *(ptr_u *)&local_178[8];
        v7 = *(ptr_u *)&local_178[16];
        if (v6 != v7) {
            *(uint64_u *)&local_1e8[64] = v4;
            do {
                v8 = *(uint32_u *)v6;
                v9 = (uint64_t)v8 & 0x1ffff;
                if (v9 == 0x1ffff) goto continue_1438b52f6;
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) goto continue_1438b52f6;
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) goto continue_1438b52f6;
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) goto continue_1438b52f6;
                *(ptr_u *)local_178 = v6;
                v14 = ((struct s_1400016d0_33 *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32));
                for (;;) {
                    if ((uint8_t)sub_1438b54f0(v14, a1, a4, 1, (uint32_t)a2, *(uint64_u *)&local_1e8[64], a6, a7) != 0) goto L_b38;
                    v6 = ((char *)(v6)) + 4;
                    for (;;) {
                        if (v6 == v7) goto L_b37;
                        v15 = *(uint32_u *)v6;
                        v16 = (uint64_t)v15 & 0x1ffff;
                        if (v16 != 0x1ffff) {
                            v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                            if (v17 != NULL) {
                                v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                                if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                                    v19 = v17->f0x30_32;
                                    if ((v18 & v19) != v19) {
                                        v20 = 0;
                                        goto continue_b30;
                                    }
                                    v20 = v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64;
                                    goto continue_b30;
                                }
                            }
                        }
                        v20 = 0;
                    continue_b30:
                        if (v20 != 0) {
                            if ((uint32_t)v16 == 0x1ffff) goto L_b37;
                            v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                            if (v21 == NULL) goto L_b37;
                            v22 = *(uint32_u *)(v21->f0x28_64 + (v16 << 2));
                            if (((v22 >> 17) & 0x3ff) != v15 >> 22 || (v23 = v21->f0x30_32, (v22 & v23) != v23)) goto L_b37;
                            break;
                        }
                        v6 = ((char *)(v6)) + 4;
                    }
                    v24 = (void *)v21->f0x0_64;
                    if (v24 == NULL) {
                        v14 = NULL;
                        goto L_b38;
                    }
                    v14 = ((struct s_1400016d0_33 *)(((char *)(v24)) + v21->f0x8_32 * (uint32_t)v16));
                }
            continue_1438b52f6:
                v6 = ((char *)(v6)) + 4;
            } while (v6 != v7);
            v14 = NULL;
            goto L_b38;
        }
    } else {
        *(uint64_u *)local_178 = 70;
        local_198 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_198, local_188);
        sub_1417e2d10(((struct s_140005030_32 *)(local_178)), ((struct s_140025f40_2 *)(local_188)), a2);
        v25 = *(uint32_u *)&local_178[4];
        if (v25 != 0) {
            v26 = *(uint64_u *)&g_146df5b88;
            v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
            v28 = *(uint16_u *)&g_14a951d10;
            *(uint64_u *)&g_146df5b88 = v27;
            v29 = *(uint16_u *)(local_1e8 + ((uint64_t)f32_to_i32_trunc((float)v25 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v27 & 0x7fff)) << 2) + 120);
            if (v29 < v28) {
                v30 = ((struct s_14008e810_34 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v29 << 3))));
                if (v30 != NULL && (v30->f0xbd_8 & 2) != 0) {
                    v31 = sub_1430f7100(((struct s_140040120_33 *)(v30)), a1);
                    if (v31 != 0) {
                        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v33 = v32->f0x0_64;
                        v34 = v32->f0x8_32;
                        v35 = (uint32_t)((v31 - v33) / v34) & 0x1ffff;
                        v36 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v35 << 2));
                        if (((v36 & 0xfffe0000) | v35) == 0x1ffff) {
                            v14 = NULL;
                            goto L_b38;
                        }
                        if (((v33 == 0) | (v36 > 0x7ffffff) | ((~v36 & v32->f0x30_32) != 0)) == 0) {
                            v37 = (struct s_1438b54f0_0 *)(v33 + v34 * v35);
                            v14 = (uint8_t)sub_1438b54f0(v37, a1, a4, 0, (uint32_t)a2, v4, v3, v2) != 0 ? v37 : NULL;
                            goto L_b38;
                        }
                    }
                }
            }
        }
    }
L_b37:
    v14 = NULL;
L_b38:
    if (v14 != NULL) {
        v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v39 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v40 = (uint32_t)(((uint64_t)a1 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
        v41 = (uint32_t)(((uint64_t)v14 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
        v42 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000;
        *(uint32_u *)local_1a0 = (*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
        *(ptr_u *)local_178 = local_1a0;
        *(uint32_u *)&local_1a0[4] = v42 | v41;
        *(ptr_u *)&local_178[8] = (void *)sub_1438b57a0;
        *(ptr_u *)&local_178[16] = (void *)sub_14236c450;
        *(ptr_u *)&local_178[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_178)));
    }
    return;
}

int32_t sub_1438b54f0(struct s_1438b54f0_0 *a1, struct s_1438b4990_0 *a2, uint8_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v10, *v14, *v21, *v22;
    struct s_1438b54f0_32 *v2;
    uint32_t v3, v7, v11;
    uint64_t v4, v25;
    struct s_1438b54f0_33 *v5;
    uint16_t v6, v12;
    uint8_t v8, v9;
    struct s_1438b54f0_34 *v13;
    struct s_1438b54f0_35 *v15;
    float v16;
    uint128_t v17, v18, v19, v23, v24;
    struct s_1438b54f0_36 *v20;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (((uint32_t)sub_142092e70(((struct s_1401dfa60_33 *)(sub_144db6340(a1->f0x9c_32)))) & 0x86) != 6) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 112;
    local_78 = *(uint128_t *)v1;
    sub_144dc3790(&local_78, &local_e8);
    v2 = (struct s_1438b54f0_32 *)sub_144eb34d0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x100_32;
        v4 = (uint64_t)v3 & 0xffff;
        if (v4 != 0xffff && (uint32_t)v4 <= 4799) {
            v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120)));
            if (v5 != NULL) {
                v6 = v5->f0x8_16;
                v7 = v3 >> 16;
                v8 = v6 != 0;
                v9 = v5->f0x48_16 != 0;
                if (v7 < v6) {
                    if ((v8 | v9) != 0) {
                        v10 = (void *)v5->f0x0_64;
                        if (v10 != NULL) {
                            v11 = *(uint32_u *)(((char *)(v10)) + (uint64_t)v7 * 52 + 48);
                            if (v11 != 0 && ((*(uint32_u *)&g_14908ff98 | 0x8c0) & v11) != 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
        if (a4 != 0) {
            v12 = v2->f0x104_16;
            if (v12 != 0xffff && v12 < *(uint16_u *)&g_14a951d10) {
                v13 = ((struct s_14008e810_34 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v12 << 3))));
                if (v13 != NULL && (v13->f0xbd_8 & 2) == 0) {
                    return 0;
                }
            }
        }
    }
    v14 = (void *)a7;
    v15 = (struct s_1438b54f0_35 *)a8;
    if (((uint64_t)v14 | (uint64_t)v15) == 0) {
        v16 = as_f32(a5);
        if (v16 > 0.0f) {
            local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_88, &local_68);
            v17 = v_fsub32x4(local_e8, local_68);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v16 * v16) {
                return 0;
            }
        }
    } else {
        v20 = (struct s_1438b54f0_36 *)a6;
        if (v20 != NULL) {
            local_c8 = local_e8;
            v21 = (void *)v20->f0x18_64;
            if (v21 == NULL) {
                return 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 8))(v21, &local_c8)   == 0) {
                return 0;
            }
        }
        if (v14 != NULL) {
            local_58 = local_e8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 22))(v14, &local_58)   == 0) {
                return 0;
            }
        }
        if (v15 != NULL) {
            local_d8 = local_e8;
            v22 = (void *)v15->f0x18_64;
            if (v22 == NULL) {
                return 0;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 8))(v22, &local_d8)   == 0) {
                return 0;
            }
        }
    }
    if (a3 != 0) {
        v23 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v24 = *(uint128_t *)v1;
        local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        local_98 = v23;
        local_b8 = v24;
        if ((uint8_t)sub_1438b59d0(&local_98, &local_a8, &local_b8) == 0) {
            return 0;
        }
    }
    v25 = sub_1438b4990(a2, a1, 0, 0);
    return v25;
}

void sub_1438b57a0(struct s_1438b57a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v17, v20;
    struct s_1438b57a0_34 *v2;
    struct s_1438b57a0_33 *v3;
    struct s_1438b57a0_35 *v7;
    void *v10, *v11, *v21;
    struct s_1438b57a0_36 *v12;
    uint16_t v13;
    struct s_1418da340_0 *v14;
    uint8_t v15, v18;
    struct s_1438b57a0_37 *v16;
    struct s_1438b57a0_38 *v19;
    uint64_t v22;
    uint8_t local_24[17];

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1438b57a0_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x0_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (((v2 == NULL) | (v10 == NULL)) != 0) {
        return;
    }
    v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
    if ((uint8_t)sub_1438b4990(((struct s_1400016d0_33 *)(v11)), v2, 1, 0) == 0) {
        return;
    }
    v12 = (struct s_1438b57a0_36 *)sub_144eb34d0(v2->f0x9c_32);
    if (v12 != NULL) {
        v13 = v12->f0x104_16;
        if (v13 != 0xffff && v13 < *(uint16_u *)&g_14a951d10) {
            v14 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v13 << 3))));
            if (v14 != NULL) {
                sub_1418da340(v14, v2, 1);
            }
        }
    }
    v15 = *(uint8_t *)(((char *)(v11)) + 48);
    v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
    v17 = (uint32_t)(((uint64_t)v11 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_24 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    v18 = v2->f0x30_8;
    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
    v20 = (uint32_t)(((uint64_t)v2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_24[4] = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_24[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v21 = (void *)*(uint64_t __seg_gs *)0x58;
        v22 = *(uint64_u *)v21 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v21)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    if (*(uint64_u *)v22 == 0) {
        *(uint8_t *)&local_24[13] = 0;
    }
    *(uint16_u *)&local_24[14] = 1;
    *(uint8_t *)&local_24[16] = 1;
    *(uint8_t *)&local_24[12] = 2;
    sub_1418175e0(((struct s_1418175e0_0 *)(local_24)));
    return;
}

int8_t sub_1438b59d0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    local_88 = *(uint128_t *)a2;
    sub_144dc3790(&local_88, &local_68);
    local_98 = v2;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    sub_144dc3790(&local_98, &local_78);
    v7 = v_fsub32x4(local_78, local_68);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmul32x4(v1, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)), v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) >= 0.45f;
}

int8_t sub_1438b5af0(void *a1)
{
    struct s_1438b5af0_32 *v1;
    struct s_1438b5af0_33 *v2;
    struct s_1438b5af0_34 *v3;
    struct s_144f01450_0 *v4;
    struct s_144f3add0_0 *v5;
    uint8_t local_20[2];

    sub_144f92f10(((struct s_140d885d0_0 *)(local_20)), a1);
    v1 = (struct s_1438b5af0_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_20)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1438b5af0_33 *)sub_144f92f40(v1->f0xc_32, ((void *)(v1->f0x10_64)), v1->f0x1c_32);
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_20)));
    if (((v2 == a1) | (v2 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_1438b5af0_34 *)sub_144f01400(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x5b1_8 & 1) == 0) {
        return 0;
    }
    v4 = ((struct s_1402112f0_0 *)(((char *)((void *)v3)) + 16));
    sub_140133280(local_20, 1, 1);
    v5 = (struct s_144f3add0_0 *)sub_144f01450(v4);
    if (v5 != NULL) {
        if ((uint8_t)sub_144f3add0(v5, 27) == 0) {
            sub_140133500(*(uint8_t *)local_20, *(uint8_t *)&local_20[1]);
            return 1;
        }
    }
    sub_140133500(*(uint8_t *)local_20, *(uint8_t *)&local_20[1]);
    return 0;
}

uint64_t sub_1438b5bc0(void *a1)
{
    struct s_1438b5bc0_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1 = (struct s_1438b5bc0_32 *)sub_144da10f0(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_1438b5bc0_32 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(((char *)((void *)v1)) + 1616))), 123);
            if (v1 != NULL) {
                return ((uint64_t)(sub_141787dd0(((struct class_146519000 *)(v1)), 26, 1)));
            }
        }
    }
    return (uint64_t)v1;
}

void sub_1438b5c10(struct s_1438b5c10_0 *a1)
{
    struct s_1438b5c10_32 *v1;
    struct s_1438b5c10_33 *v2;
    struct s_1413215a0_0 *v3;
    struct s_144f02e30_0 *v4;
    struct s_1438b5c10_34 *v5, *v7;
    bool v6, v15, v20, v26;
    struct s_1438b5c10_35 *v8;
    struct s_1438b5c10_37 *v9;
    uint32_t v10, v16, v27;
    uint64_t v11, v12, v13, v14, v17, v22, v23, v24, v25, v28;
    void *v18, *v29;
    struct class_1466d8180 *v19;
    struct s_1438b5c10_36 *v21;
    uint8_t local_38[16];

    v1 = (struct s_1438b5c10_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = (struct s_1438b5c10_33 *)a1->f0x8_64;
    if (sub_140af88c0(v2) == 0) {
        sub_144f92f10(((struct s_140d885d0_0 *)(local_38)), v2);
        v3 = (struct s_1413215a0_0 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_38)));
        if (v3 != NULL) {
            sub_1413215a0(v3, 5, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 0);
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
        v2 = (struct s_1438b5c10_33 *)a1->f0x8_64;
    }
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1438b5c10_34 *)sub_144f02e30(v4, 0);
    v6 = v5 == NULL;
    v7 = (struct s_1438b5c10_34 *)(v6 ? (uint64_t)v5 : (uint64_t)v5 + 32);
    if (v6) {
        return;
    }
    if (sub_144f3a220(v5->f0xe80_32) == 0) {
        return;
    }
    v8 = (struct s_1438b5c10_35 *)v5->f0x1250_64;
    if (v8 == NULL || v8->f0x480_32 != 13) {
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v10 = v5->f0x1260_32;
        v11 = v9->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v9->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v9->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (v11 == v14) {
                v16 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                v17 = v9->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v9->f0x30_32;
                v18 = (void *)v9->f0x0_64;
                if (v18 == NULL) break;
                v19 = ((struct class_1466d8180 *)(((char *)(v18)) + v9->f0x8_32 * (uint32_t)v11));
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v19);
                }
                v20 = v10 - 1 < 5;
                ((struct class_1466d8180 *)(v19))->ctor(v5, sub_144f3a220(v7->f0xe60_32), v20);
                sub_14020d670(v1, ((struct class_1463ca1c0 *)(v19)), 0);
                return;
            }
            v11 = v15 ? v11 : v14;
        }
        __trap("bp");
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v22 = v21->f0x20_64;
    for (;;) {
        if ((uint32_t)v22 == 0x1fffe) break;
        v23 = (uint64_t)(uint32_t)v22 << 2;
        v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
        v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
        v26 = v22 == v25;
        if (v22 == v25) {
            v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
            v28 = v21->f0x28_64 + v23;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
            v29 = (void *)v21->f0x0_64;
            if (v29 == NULL) break;
            v19 = ((struct class_1466d8180 *)(((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22));
            if (v21->f0x18_64 != 0) {
                sub_14004c030(v21, v19);
            }
            ((struct class_1466d89c0 *)((struct class_1466d89c0 *)v19))->ctor();
            *(uint32_u *)(((char *)((void *)v19)) + 384) = 0xb6f875c1;
            sub_14020d670(v1, ((struct class_1463ca1c0 *)(v19)), 0);
            return;
        }
        v22 = v26 ? v22 : v25;
    }
    __trap("bp");
}

void sub_1438b5e30(struct class_146519000 *a1)
{
    struct s_1438b5e30_32 *v1;
    uint32_t v2;
    struct s_1438b5e30_33 *v3;
    struct s_1438b5e30_34 *v4;
    int32_t v5;
    struct s_1438b5e30_35 *v6;
    struct s_1438b5e30_36 *v7;
    uint64_t v8, v37;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v40, v41, v42;
    float v39;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_1438b5e30_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1450b03d0(v2) != 0) {
        return;
    }
    v3 = (struct s_1438b5e30_33 *)sub_144e591d0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1438b5e30_34 *)sub_14517d750(v3->f0x80_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x40_32;
    if (v5 < 1) {
        return;
    }
    v6 = (struct s_1438b5e30_35 *)a1->f0x20_64;
    if (((v6 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v6->f0xd0_32 & 0x7ff) != 12) {
        return;
    }
    if (3.0f > v6->f0xd4_f32) {
        return;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(&local_e8)), v1);
    v7 = (struct s_1438b5e30_36 *)sub_145042180(((struct s_140d885d0_0 *)(&local_e8)));
    if (v7 != NULL) {
        v8 = ((uint64_t)(sub_144f92f40(v7->f0xc_32, ((void *)(v7->f0x10_64)), v7->f0x1c_32)));
        if (((v8 != 0) & (v8 != (uint64_t)v1)) != 0) {
            sub_1450422a0(((struct s_140d885d0_0 *)(&local_e8)));
            return;
        }
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(&local_e8)));
    v9 = v6->f0x18c_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    sub_1400f50c0(((struct s_1400f3720_50 *)(v4)), &local_e8);
    local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_d8, &local_c8);
    v11 = local_c8;
    v12 = local_e8;
    v13 = v_fsub32x4(v12, v11);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    v19 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.63661975f);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, v21));
    v23 = v_sitof32x4(v22);
    v24 = v22 & u128(0x100000001, 0x100000001);
    v25 = v_fmuladd32x4(v23, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v10));
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v_fmul32x4(v25, v26), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
    v28 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_select32x4(v_eq32x4(v24, 0), v27, v28);
    v30 = v_select32x4(v_sub32x4(0, v24), v27, v28);
    v31 = v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000));
    v32 = v_select32x4(v_eq32x4(v_sub32x4(v22, v_eq32x4(v21, v21)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = v_fmul32x4(v_shuffle32x4(v32, v32, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f800000));
    v34 = (uint32_t)v_fadd32x4(v31, v33);
    v35 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fsub32x4(v33, v31), 5, 1, -1, -1), v18), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v37 = ((uint64_t)(sub_140b2de40(v3->f0x84_32)));
    if (v37 != 0) {
        if (*(uint8_t *)(v37 + 48) == 1 && (*(uint8_t *)(v37 + 49) & 1) == 0) {
            v38 = v_fsub32x4(v11, v12);
            v39 = (float)v5;
            v40 = v_fmul32x4(v38, v38);
            v41 = (uint128_t)as_u32(v39 * v39);
            v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return;
            }
        }
    }
    if ((uint8_t)sub_143b5de20(v1, v4->f0x20_32, v4->f0x24_32, 0, 0) != 0) {
        sub_1418b5fa0(v6, atan2f(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v18, v18, 1, 1, 3, 3)));
    }
    return;
}

void sub_1438b6220(struct class_146519000 *a1)
{
    uint32_t v1, v3;
    struct s_1438b6220_32 *v2;
    struct s_1438b6220_33 *v4;
    struct s_1438b6220_34 *v5;
    struct s_144f3ea40_0 *v6;
    struct s_1453c85c0_0 *v7;

    v1 = a1->f0x7c4_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) > 1000) {
            return;
        }
    }
    if (5.0f > a1->f0xd8_f32) {
        return;
    }
    a1->f0x7c4_32 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_1438b6220_32 *)a1->f0x10_64;
    if ((v2->f0xe8_32 & 0x380000) == 0x180000) {
        return;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_14037f170(v3) != 0) {
        return;
    }
    v4 = (struct s_1438b6220_33 *)sub_144fab120(v3);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_14062de20(*(uint32_u *)v4->f0x1a0_64) == 0) {
        return;
    }
    if ((uint8_t)sub_141556190(v3) != 0) {
        return;
    }
    v5 = (struct s_1438b6220_34 *)sub_144da10f0(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144f3ea40_0 *)v5->f0x650_64;
    if (sub_144f3ea40(v6, 12) == 0) {
        if (sub_144f3ea40(v6, 126) == 0) {
            return;
        }
    }
    v7 = (struct s_1453c85c0_0 *)sub_144e591d0(v3);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)sub_140548080(v7) == 0) {
        sub_1403f1d70(v7, 1, 5000, 0); return;
    }
    return;
}

void sub_1438b6330(struct s_1438b6330_0 *a1)
{
    void *v1;

    if (*(float_u *)&g_14ab46204 > *(float_u *)(*(uint64_u *)&g_14927f7a8 + 184)) {
        if ((uint8_t)sub_1438b6b30(a1) != 0) {
            v1 = (void *)sub_144e591d0(a1->f0x9c_32);
            if (v1 != NULL) {
                sub_1403f1d70(v1, 1, 5000, 0); return;
            }
        }
    }
    return;
}

void sub_1438b6390(struct class_146519000 *a1)
{
    struct s_1438b6390_32 *v1;
    struct s_140513990_0 *v2;
    void *v3;
    struct s_1438b6390_33 *v4;
    struct s_1438b6390_34 *v5;
    uint8_t local_58[18];

    v1 = (struct s_1438b6390_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x64b_8 & 4) == 0) {
        return;
    }
    v2 = (struct s_140513990_0 *)sub_144e591d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_140548080(((struct class_14653f2c0 *)(v2))) != 0) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    *(uint16_u *)&local_58[16] = 0;
    sub_14145a190(v1, ((struct s_14145a190_1 *)(local_58)));
    v3 = *(ptr_u *)local_58;
    if (((v3 != NULL) & (v3 != v1)) != 0) {
        return;
    }
    v4 = (struct s_1438b6390_33 *)a1->f0x20_64;
    if (((v4 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v4->f0xd0_32 & 0x7ff) != 211) {
        return;
    }
    if (*(uint32_u *)&g_14a951c70 < (uint32_t)f32_to_i64_trunc(a1->f0xd4_f32 * 1000.0f)) {
        v5 = (struct s_1438b6390_34 *)sub_144ef6110(v1->f0x9c_32);
        if (v5 != NULL && v5->f0x158_32 == 13) {
            sub_1403f1d70(v2, 1, 5000, 0);
            sub_143ccb990(v2, 35.0f, 100.0f, 0xea60, 0x7530);
            sub_140513990(v2, 35.0f);
        }
    }
    return;
}

int32_t sub_1438b64e0(struct class_146519000 *a1)
{
    uint32_t v1, v7;
    struct s_1438b64e0_32 *v2;
    struct s_1438b64e0_33 *v3;
    void *v4, *v5, *v10;
    uint64_t v6, v9, v11, v12, v13;
    struct s_1438b64e0_34 *v8;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x7c8_32;
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f982f0(v1) != 0) {
        return 0;
    }
    if ((uint32_t)sub_144dc06c0(v1) < 2500) {
        return 0;
    }
    a1->f0x7c8_32 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_1438b64e0_32 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v2->f0xd0_32 & 0x7ff) == 212) {
        return 0;
    }
    v3 = (struct s_1438b64e0_33 *)a1->f0x10_64;
    v4 = *(ptr_u *)&g_14ab7f678;
    v5 = ((char *)((void *)v3)) + 112;
    local_48 = *(uint128_t *)v5;
    sub_144dc3790(&local_48, local_38);
    if ((uint8_t)sub_143538a20(v4, local_38, 100.0f) == 0) {
        a1->f0x7c8_32 = 0;
        return 0;
    }
    v6 = sub_140063c30();
    v7 = v3->f0x9c_32;
    if ((uint8_t)v6 == 0) {
        v8 = (struct s_1438b64e0_34 *)sub_144dd1230(v7);
        if (v8 != NULL) {
            if ((v8->f0x10_8 & 1) != 0) {
                return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            }
        }
        a1->f0x7c8_32 = *(uint32_u *)&g_14abbef40 + 0x7530;
        return 0;
    }
    v9 = sub_144f3aef0(v7);
    if (v9 != 0) {
        v10 = (void *)(v9 + 16);
        v11 = sub_1450e52e0(v10, 181);
        v12 = sub_1450e52e0(v10, 182);
        if ((uint32_t)v11 == 0 && (uint32_t)v12 != 0) {
            a1->f0x7c8_32 = 0;
            return 0;
        }
    }
    local_58 = *(uint128_t *)v5;
    v13 = sub_1438b6890(&local_58, 0);
    return v13;
}

int32_t sub_1438b6630(struct s_1438b6630_0 *a1, struct s_1438b6630_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1438b6630_32 *v3;

    v1 = sub_1438b4bf0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (a2 != NULL && a2->f0x4_8 != 0) {
        return v2;
    }
    if (a1 != NULL) {
        v3 = (struct s_1438b6630_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v3 != NULL && (v3->f0xe4c_8 & 0x10) != 0) {
            return v2;
        }
    }
    return 0;
}

void sub_1438b6680(struct class_146519000 *a1)
{
    struct s_1438b6680_32 *v1;
    struct s_1438b6680_33 *v2;
    uint64_t v3, v8, v10, v11;
    struct s_1438b6680_34 *v4;
    float v5, v9;
    uint32_t v6, v7;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_1438b6680_32 *)a1->f0x10_64;
    if ((uint8_t)sub_141192290(v1, 0) == 0) {
        return;
    }
    if (sub_14529f5b0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return;
    }
    v2 = (struct s_1438b6680_33 *)sub_1403e6730(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144dc06c0(v2->f0x24_32);
    if ((uint32_t)v3 <= *(uint32_u *)&g_14a951c40) {
        return;
    }
    if (sub_1401ee510(((void *)(*(uint64_u *)&g_149dc5c30)), v1) == 0) {
        v4 = (struct s_1438b6680_34 *)sub_140d49190(v1->f0x9c_32, 1);
        if (v4 == NULL || (v4->f0xd0_32 & 0x7ff) != 240) {
            return;
        }
        local_3c = 0;
        local_40 = 0;
        v5 = as_f32((uint32_t)sub_142025890(((struct s_142025890_0 *)(v4)), &local_3c, &local_40));
        if (v5 == -1.0f || !(*(float_u *)&g_14a951c44 > v5)) {
            return;
        }
        v6 = local_3c;
        v7 = local_40;
        if (v2->f0x1c_32 != v6 || v2->f0x20_32 != v7) {
            v2->f0x1c_32 = v6;
            v2->f0x20_32 = v7;
            v2->f0x24_32 = *(uint32_u *)&g_14abbef40;
            v8 = *(uint64_u *)&g_146df5b88;
            v9 = *(float_u *)&g_14a951c48;
            v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            *(uint64_u *)&g_146df5b88 = v10;
            if (v9 > (float)(int32_t)((uint32_t)v10 & 0x7fff) * 3.051851e-5f) {
                v11 = sub_141ca7b70(v1);
                if (v11 != 0) {
                    *(ptr_u *)local_30 = &local_38;
                    *(ptr_u *)&local_30[8] = (void *)sub_1438b6810;
                    local_38 = v11;
                    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
                }
            }
        }
    } else {
        v2->f0x24_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_1438b6810(void *a1)
{
    sub_1438a7a80(((struct s_140909f60_33 *)(*(uint64_u *)a1))); return;
}

int8_t sub_1438b6820(struct s_1438b6820_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;
    struct s_1438b6820_32 *v4;
    uint128_t v5;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 > 22) {
        return 0;
    }
    v2 = 1;
    v3 = v1 & 0x1f;
    if (lshr32(0x80fc, v3) & 1) {
        v4 = (struct s_1438b6820_32 *)a1->f0x168_64;
        if (v4 == NULL) {
            return v2;
        }
        v5 = ((float (*)(FD_ANYARGS))sub_1419a7010)(a1->f0xd8_32, a1->f0x238_32, 252);
        return as_f32((uint32_t)v5) >= v4->f0xc_f32;
    }
    if (lshr32(0x400003, v3) & 1) {
        return v2;
    }
    return 0;
}

int32_t sub_1438b6890(void *a1, uint8_t a2)
{
    uint64_t v1, v4, v9, v12, v14, v22, v25, v26, v27, v29;
    uint32_t v2, v3, v6, v7, v8, v10, v13, v15, v18, v19, v20, v21, v23, v24, v28, v30;
    uint8_t v5;
    bool v11, v16, v17;
    uint128_t local_48;
    uint8_t local_38[8];

    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, local_38);
    v1 = (int32_t)f32_to_i32_trunc(0.0078125f * *(float_u *)&local_38[4]) + ((uint64_t)f32_to_i32_trunc(0.0078125f * *(float_u *)local_38) << 32);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14908ff78)));
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)g_14908fde4;
    if (v2 == 0) {
        v4 = 36;
        v5 = v3 == 0;
        v6 = 0;
        v7 = 1;
        v8 = (*(uint64_u *)g_14908fdd8 == v1) & (v3 != 0);
        do {
            v9 = v4 + (uint64_t)g_14908fdd8;
            v10 = *(uint32_u *)v9;
            if (v10 == -1) {
                v8 = v8 + (*(uint64_u *)(g_14908fdcc + v4) == v1);
            } else {
                if (v10 != 0) {
                    if (v10 > v2) {
                        v8 = v8 + (*(uint64_u *)(g_14908fdcc + v4) == v1);
                        goto continue_b11;
                    }
                    *(uint32_u *)v9 = 0;
                    *(uint64_u *)(g_14908fdcc + v4) = 0;
                }
                v11 = (v5 & 1) == 0;
                v5 = v11 ? 1 : (uint32_t)v5;
                v6 = v11 ? v7 : v6;
            }
        continue_b11:
            v4 = v4 + 24;
            v7 = v7 + 1;
        } while (v4 != 396);
    } else {
        if (v3 == -1) {
            v5 = 0;
            v6 = 0;
            v8 = *(uint64_u *)g_14908fdd8 == v1;
        } else {
            v5 = 1;
            if (v3 != 0) {
                if (v3 <= v2) {
                    *(uint32_u *)g_14908fde4 = 0;
                    *(uint64_u *)g_14908fdd8 = 0;
                    v6 = 0;
                    v8 = 0;
                } else {
                    v5 = 0;
                    v6 = 0;
                    v8 = *(uint64_u *)g_14908fdd8 == v1;
                }
            } else {
                v6 = v3;
                v8 = v3;
            }
        }
        v12 = 36;
        v13 = 1;
        do {
            v14 = v12 + (uint64_t)g_14908fdd8;
            v15 = *(uint32_u *)v14;
            if (v15 == -1) {
                v8 = v8 + (*(uint64_u *)(g_14908fdcc + v12) == v1);
            } else {
                if (v15 != 0) {
                    if (v15 > v2) {
                        v8 = v8 + (*(uint64_u *)(g_14908fdcc + v12) == v1);
                        goto continue_b23;
                    }
                    *(uint32_u *)v14 = 0;
                    *(uint64_u *)(g_14908fdcc + v12) = 0;
                }
                v16 = (v5 & 1) == 0;
                v5 = v16 ? 1 : (uint32_t)v5;
                v6 = v16 ? v13 : v6;
            }
        continue_b23:
            v12 = v12 + 24;
            v13 = v13 + 1;
        } while (v12 != 396);
    }
    v17 = v8 < 8;
    if ((v5 & 1) == 0 || (v17 | a2) == 0) {
        v18 = 0;
    } else {
        v19 = *(uint32_u *)&g_14908ff58;
        v20 = v19 + 1 + (v19 == -1);
        *(uint32_u *)&g_14908ff58 = v20;
        v21 = (v20 << 22) | v6;
        v22 = (uint64_t)v6 * 24;
        *(uint32_u *)(g_14908fde4 + v22) = 0xffffffff;
        *(uint64_u *)(g_14908fdd8 + v22) = v1;
        *(uint32_u *)(g_14908fde0 + v22) = v21;
        v18 = v21;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14908ff78)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14908ff78)));
    v23 = v18 & 0x3fffff;
    if (v23 > 15) {
        v24 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14908ff78)));
        return v24;
    }
    v25 = (uint64_t)v23 * 24;
    v26 = v25 + (uint64_t)g_14908fdd8;
    v27 = v25 + (uint64_t)g_14908fde4;
    v28 = *(uint32_u *)v27;
    if (v28 != -1) {
        if (v28 == 0) {
            v24 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14908ff78)));
            return v24;
        }
        if (v28 <= *(uint32_u *)&g_14abbef40) {
            *(uint32_u *)v27 = 0;
            *(uint64_u *)v26 = 0;
            v24 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14908ff78)));
            return v24;
        }
    }
    v29 = v25 + (uint64_t)g_14908fde0;
    v30 = *(uint32_u *)v29;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14908ff78)));
    if (v30 != v18) {
        return 0;
    }
    v24 = ((uint64_t)v30 & 0xffffffffffffff00) | 1;
    if (v18 == 0 || *(uint32_u *)v29 != v18) {
        return v24;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14908ff78)));
    *(uint32_u *)v27 = *(uint32_u *)&g_14abbef40 + 0x4e20;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14908ff78)));
    return v24;
}

int8_t sub_1438b6b30(struct s_1438b6b30_0 *a1)
{
    struct s_1438b6b30_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1438b6b30_32 *)sub_144fab120(a1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_1438b6b30_32 *)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x1e9_8);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
