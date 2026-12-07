#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040bf10.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f230.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f280.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c0c0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/text/text_1418910e0.h"
#include "americas/src/sub_story/game/network/network_1419118a0.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/audio/audio_1419a7370.h"
#include "americas/src/sub_story/game/audio/audio_1419a7420.h"
#include "americas/src/sub_story/game/frontend/frontend_1419a7510.h"
#include "americas/src/sub_story/game/audio/audio_1419a78b0.h"
#include "americas/src/sub_story/game/audio/audio_1419eb700.h"
#include "americas/src/sub_story/game/text/text_141be7a90.h"
#include "americas/src/sub_story/game/animation/animation_141d5b770.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/task/ai_142d02f40.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/task/ai_1438b7ef0.h"
#include "americas/src/sub_story/game/task/ai_143c54b40.h"
#include "americas/src/sub_story/game/task/ai_143c54fe0.h"
#include "americas/src/sub_story/game/task/ai_1443b4a30.h"
#include "americas/src/sub_story/game/audio/audio_1443b7950.h"
#include "americas/src/sub_story/game/streaming/streaming_144a31100.h"
#include "americas/src/sub_story/game/control/control_144a41130.h"
#include "americas/src/sub_story/game/task/ai_144b14590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_1457231a0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"
#include "americas/src/sub_story/game/task/ai_1457f3cb0.h"
#include "americas/src/sub_story/game/task/ai_1457f4270.h"
#include "americas/src/sub_story/game/task/ai_1457fffd0.h"
#include "americas/src/sub_story/game/task/ai_1458ce940.h"
#include "americas/src/sub_story/game/animation/animation_145b27b80.h"
#include "americas/src/sub_story/game/system/system_145b32840.h"
#include "americas/src/sub_story/game/task/ai_145e8d850.h"

int32_t sub_1438b8660(struct class_146519440 *a1)
{
    struct s_1438b8660_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11;
    void *v9, *v10;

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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465379f0 *)((struct class_1465379f0 *)v10))->ctor(2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            if (__builtin_expect(!!((uint8_t)sub_1438bbc20(((struct s_1401a14c0_0 *)(a1->f0x208_64))) != 0), 0)) {
                v11 = 0;
            } else if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                v11 = 2;
            } else {
                sub_1438bbc40(((struct s_1401a14c0_0 *)(a1->f0x208_64)));
                v11 = 0;
            }
            return v11;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438b8740(struct class_146519440 *a1)
{
    float v1;
    struct s_14148f230_0 *v2;
    struct s_1438b8740_32 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x2bc_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        if (a1->f0xd4_f32 > v1) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_1457f4470(a1, 1);
            sub_144ecf9b0(); return;
        }
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    v2 = (struct s_14148f230_0 *)a1->f0x10_64;
    v3 = (struct s_1438b8740_32 *)sub_14148f230(v2, 1);
    if (v3 == NULL) {
        sub_144ecf9b0(); return;
    }
    v3->f0x2b0_8 = (uint8_t)sub_1438bbbf0(((struct s_1400016d0_33 *)(v2)));
    sub_144ecf9b0(); return;
}

void sub_1438b87e0(struct class_146519440 *a1)
{
    struct s_1438b87e0_32 *v1;
    struct s_1438b87e0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v15, v16, v20;
    bool v7;
    uint32_t v8;
    void *v10, *v11, *v13, *v14, *v18, *v19;
    struct s_144fb8950_0 *v12;
    uint8_t v17;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[72];

    v1 = (struct s_1438b87e0_32 *)a1->f0x10_64;
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, local_78);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), local_78);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v11))->ctor(((struct s_1401013c0_1 *)(local_68)), 300.0f, 0xffffffff);
            v12 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
            if (v12 == NULL) {
                sub_140d16ee0(((struct class_146404bd0 *)(v11)), 11);
                v13 = ((char *)(v11)) + 2930;
                *(uint8_t *)v13 = *(uint8_t *)v13 | 0x20;
                v14 = ((char *)(v11)) + 1976;
                v15 = *(uint64_u *)v14;
                v16 = v15 | 0x200001000;
                if ((~v15 & 0x200001000) != 0) {
                    *(uint64_u *)v14 = v16;
                }
            } else {
                v17 = (uint8_t)sub_140905200(v12);
                sub_140d16ee0(((struct class_146404bd0 *)(v11)), v17 != 0 ? (uint32_t)5 : 11);
                v18 = ((char *)(v11)) + 2930;
                *(uint8_t *)v18 = *(uint8_t *)v18 | 0x20;
                v19 = ((char *)(v11)) + 1976;
                v20 = *(uint64_u *)v19;
                v16 = v20 | 0x200001000;
                if ((~v20 & 0x200001000) != 0) {
                    *(uint64_u *)v19 = v16;
                }
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
                    return;
                }
            }
            if ((v16 >> 40) & 1) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
                return;
            }
            *(uint64_u *)(((char *)(v11)) + 1976) = v16 | 0x10000000000;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1438b8980(struct class_146519440 *a1)
{
    uint64_t v1, v2, v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1419a6550(a1) == 0) {
        if ((uint8_t)sub_1419a60a0(a1) == 0) {
            if ((uint8_t)sub_1419a7370(a1) == 0) {
                v1 = sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0);
                v2 = sub_1419a7420(a1);
                if ((uint8_t)v1 == 0) {
                    if ((uint8_t)v2 != 0) {
                        sub_144ecf9b0(); return;
                    }
                } else if ((uint8_t)v2 != 0) {
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                    sub_144ecf9b0(); return;
                }
                v3 = 1;
            } else {
                v3 = 21;
            }
        } else {
            v3 = 19;
        }
    } else {
        v3 = 20;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

void sub_1438b8a20(struct class_146519440 *a1)
{
    struct s_1438b8a20_32 *v1;
    struct s_1438b8a20_33 *v2;
    void *v3, *v6;
    uint128_t v4, v5, v9, v10, v11;
    uint32_t v7, v8, v12;
    uint64_t v13, v14, v15;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[15];
    uint8_t local_c9[33];
    uint8_t local_a8[72];
    uint8_t local_58[15];
    uint8_t local_49[33];

    v1 = (struct s_1438b8a20_32 *)a1->f0x10_64;
    v2 = (struct s_1438b8a20_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x928_64;
        v4 = VCALL(v3, 8)(v3);
        v5 = insert128(v4, as_u32(as_f32((uint32_t)v4) + as_f32((uint32_t)v4)), 0, 32);
        v1 = (struct s_1438b8a20_32 *)a1->f0x10_64;
    } else {
        v5 = 0x3f800000;
    }
    if (a1->f0x155_8 != 0) {
        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + *(float_u *)&g_14a950420), 0, 32);
    }
    local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_f8, local_a8);
    *(uint128_t *)(((char *)((void *)a1)) + 864) = *(uint128_t *)local_a8;
    v6 = ((char *)((void *)a1)) + 288;
    *(uint128_t *)(((char *)((void *)a1)) + 848) = *(uint128_t *)v6;
    *(uint64_u *)&local_a8[64] = 0;
    *(uint64_u *)&local_c9[25] = 0;
    *(uint64_u *)&local_49[25] = 0;
    *(uint128_u *)&local_a8[48] = 0;
    *(uint128_u *)&local_c9[9] = 0;
    *(uint128_u *)&local_49[9] = 0;
    v7 = *(uint32_u *)&g_14a950414;
    v8 = *(uint32_u *)&g_14a95040c;
    v9 = insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), *(float_u *)&g_14a950408)), 0, 32);
    v10 = *(uint32_u *)&g_14a950404;
    v11 = *(uint32_u *)&g_14a950400;
    v12 = *(uint32_u *)&g_14a950410;
    local_e8 = *(uint128_t *)v6;
    a1->f0x344_32 = (uint32_t)sub_1457231a0(&local_e8, v11, v10, v9, v8, 4, v12, v7, ((uint64_t)(local_a8)), ((uint64_t)(local_d8)), ((uint64_t)(local_58)));
    v13 = *(uint64_u *)&local_49[25];
    if (v13 != 0) {
        ((fn_t)v13)((uint64_t)local_49 & 0xfffffffffffffff0);
    }
    v14 = *(uint64_u *)&local_c9[25];
    if (v14 != 0) {
        ((fn_t)v14)((uint64_t)local_c9 & 0xfffffffffffffff0);
    }
    v15 = *(uint64_u *)&local_a8[64];
    if (v15 != 0) {
        ((fn_t)v15)((uint64_t)&local_a8[15] & 0xfffffffffffffff0);
    }
    return;
}

void sub_1438b8bc0(struct class_146519440 *a1)
{
    uint32_t v1, v2;
    uint8_t local_428[1028];

    v1 = a1->f0x344_32;
    if (v1 != 0) {
        v2 = (uint32_t)sub_140255b50(v1);
        if (v2 == 0) {
            return;
        }
        if (__builtin_expect(!!(v2 == 1), 0)) {
            *(uint32_u *)&local_428[1024] = 0;
            sub_145b32af0(a1->f0x344_32, ((struct s_140438bd0_0 *)(local_428)));
            if (*(uint32_u *)&local_428[1024] != 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 848) = *(uint128_t *)local_428;
                a1->f0x344_32 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 11);
                return;
            }
            a1->f0x370_8 = a1->f0x370_8 ^ 1;
            a1->f0x318_32 = *(uint32_u *)&g_14a950418;
            a1->f0x31c_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    a1->f0x344_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 848) = v256(0, 0, 0, 0);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_1438b8ca0(struct class_146519440 *a1)
{
    uint32_t local_2c;
    uint8_t local_28[16];

    sub_1438babf0(a1, local_28, &local_2c);
    sub_1438bac50(a1, local_28, *(uint32_u *)&g_14a950478, local_2c, *(uint32_u *)&g_14a950474);
    a1->f0x370_8 = 0;
    return;
}

void sub_1438b8d00(struct class_146519440 *a1)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 912))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    return;
}

void sub_1438b8d50(struct class_146519440 *a1)
{
    struct s_1438b8d50_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;
    uint128_t local_68;
    uint8_t local_58[64];

    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), &local_68);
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v10))->ctor(((struct s_1401013c0_1 *)(local_58)), 30.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v10)), 11);
            v11 = ((char *)(v10)) + 1976;
            v12 = *(uint64_u *)v11;
            if ((~v12 & 0x10200000000) != 0) {
                *(uint64_u *)v11 = v12 | 0x10200000000;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438b8e50(struct class_1463fa7c0 *a1)
{
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_1438b8e80(struct class_146519440 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v17, v28;
    struct s_1438b8e80_32 *v2;
    void *v6, *v7, *v19, *v30, *v31;
    struct s_144fb8950_0 *v9;
    struct s_1438b8e80_34 *v10;
    struct s_1438b8e80_35 *v11;
    uint64_t v12, v13, v14, v15, v18, v22, v23, v24, v25, v26, v29, v32;
    bool v16, v27;
    struct class_146404bd0 *v20;
    struct s_1438b8e80_36 *v21;
    uint32_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    a1->f0x38c_32 = *(uint32_u *)&g_14abbef40;
    v1 = a1->f0x2f8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02e2d0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff), 0)) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if ((*(uint64_u *)(((char *)(v7)) + 8) | *(uint64_u *)(((char *)(v7)) + 16)) == 0) {
        return;
    }
    sub_1403d46f0(((struct s_1400f8e20_32 *)(v7)), &local_88, &local_98);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_88)) & 7) == 0) {
        return;
    }
    local_78 = local_88;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), &local_78);
    v8 = *(uint32_u *)(a1->f0x10_64 + 156);
    v9 = (struct s_144fb8950_0 *)sub_144fab120(v8);
    v10 = (struct s_1438b8e80_34 *)sub_144d9f7c0(v8);
    if (v9 != NULL) {
        if (__builtin_expect(!!(((v10 == NULL) | ((uint8_t)sub_144fb8930(v9) ^ 1)) == 0), 1)) {
            if ((uint8_t)sub_144eada70(v10->f0x14_32, v10->f0x40_8, 4) == 0) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v10, 4, 4)   == 0) goto L_1438b9046;
            }
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v12 = v11->f0x20_64;
            for (;;) {
                if ((uint32_t)v12 == 0x1fffe) break;
                v13 = (uint64_t)(uint32_t)v12 << 2;
                v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                v16 = v12 == v15;
                if (v12 == v15) {
                    v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                    v18 = v11->f0x28_64 + v13;
                    *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                    v19 = (void *)v11->f0x0_64;
                    if (v19 == NULL) break;
                    v20 = ((struct class_146404bd0 *)(((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12));
                    if (v11->f0x18_64 != 0) {
                        sub_14004c030(v11, v20);
                    }
                    ((struct class_146405110 *)((struct class_146405110 *)v20))->ctor(((struct s_14048a690_39 *)(local_68)));
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v20)), 0);
                    return;
                }
                v12 = v16 ? v12 : v15;
            }
            __trap("bp");
        }
    }
L_1438b9046:
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v22 = (uint64_t)((*(uint8_t *)(((char *)(v7)) + 152) & 4) == 0) * 3 + 8;
    v23 = v21->f0x20_64;
    for (;;) {
        if ((uint32_t)v23 == 0x1fffe) break;
        v24 = (uint64_t)(uint32_t)v23 << 2;
        v25 = (*(uint32_u *)(v21->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
        v26 = atomic_cas64((uint64_t)&v21->f0x20_64, v23, v25);
        v27 = v23 == v26;
        if (v23 == v26) {
            v28 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
            v29 = v21->f0x28_64 + v24;
            *(uint32_u *)v29 = *(uint32_u *)v29 | v21->f0x30_32;
            v30 = (void *)v21->f0x0_64;
            if (v30 == NULL) break;
            v20 = ((struct class_146404bd0 *)(((char *)(v30)) + v21->f0x8_32 * (uint32_t)v23));
            if (v21->f0x18_64 != 0) {
                sub_14004c030(v21, v20);
            }
            ((struct class_146404bd0 *)(v20))->ctor(((struct s_1401013c0_1 *)(local_68)), local_98, 0xffffffff);
            sub_140d16ee0(v20, v22);
            v31 = ((char *)((void *)v20)) + 1976;
            v32 = *(uint64_u *)v31;
            if ((~v32 & 0x10200000000) != 0) {
                *(uint64_u *)v31 = v32 | 0x10200000000;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v20)), 0);
            return;
        }
        v23 = v27 ? v23 : v26;
    }
    __trap("bp");
}

void sub_1438b9130(struct class_146519440 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1419a6550(a1) != 0) {
        v1 = 20;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1419a60a0)(a1, 20)   != 0) {
        v1 = 19;
    } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1419a7370)(a1, 19)   != 0) {
        v1 = 21;
    } else if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        v1 = 1;
    } else {
        if (__builtin_expect(!!(((void * (*)(FD_ANYARGS))sub_1419a6820)(((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(*(uint32_u *)(a1->f0x10_64 + 156), 1), 1)   != 0), 0)) {
            sub_144ecf9b0(); return;
        }
        v1 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_1438b91c0(struct class_146519440 *a1)
{
    struct s_1438b91c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465169f0 *)((struct class_1465169f0 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438b9270(struct class_146519440 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_1438b9270_32 *v1;
    uint128_t v2, v5;
    struct s_1438b9270_33 *v3;
    uint32_t v4;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438b9270_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = (struct s_1438b9270_33 *)v1->f0x20_64;
    local_68 = v2;
    sub_144dc3790(&local_68, &local_48);
    v4 = v3->f0x264_32;
    local_78 = local_48;
    ((void (*)(FD_ANYARGS))sub_140483de0)(v4, &local_78, __noarg, a4,   &v5);
    local_88 = v2;
    sub_144dc3790(&local_88, local_58);
    if (*(float_u *)&local_58[8] > as_f32((uint32_t)v5)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    sub_144ecf9b0(); return;
}

void sub_1438b9320(struct class_146519440 *a1)
{
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1443b7970(((struct class_1465b4690 *)(((char *)((void *)a1)) + 768))))), 0); return;
}

void sub_1438b9350(struct class_146519440 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    sub_144ecf9b0(); return;
}

void sub_1438b9390(struct class_146519440 *a1)
{
    struct s_1438b9390_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_140872980_1 *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146519cc0 *)((struct class_146519cc0 *)v10))->ctor();
            v11 = (struct s_140872980_1 *)a1->f0x210_64;
            if (v11 != NULL) {
                sub_140872980(((char *)(v10)) + 448, v11);
            }
            *(uint8_t *)(((char *)(v10)) + 280) = 1;
            *(uint32_u *)(((char *)(v10)) + 312) = 0;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438b9460(struct class_146519440 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1419a6420(((struct class_1463ca1c0 *)(a1))) != 0) {
        v1 = 13;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1419a6550)(a1, 13)   != 0) {
        v1 = 20;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1419a60a0)(a1, 20)   != 0), 1)) {
        v1 = 19;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1419a7370)(a1, 19)   != 0) {
        v1 = 21;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        v1 = 1;
    } else {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140005970)((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x309_8, 1)   != 0) {
            sub_144ecf9b0(); return;
        }
        if (a1->f0x308_8 != 0) {
            sub_144ecf9b0(); return;
        }
        v1 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

int32_t sub_1438b9500(struct class_146519440 *a1)
{
    struct s_1438b9500_32 *v1;
    struct s_1438b9500_33 *v2;
    void *v3;
    uint32_t v4;
    struct s_1438b9500_34 *v5;
    uint8_t v6;
    uint64_t v7;
    struct s_14529f360_0 *v8;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_430[16];
    uint8_t local_420[144];
    uint8_t local_390[864];

    v1 = (struct s_1438b9500_32 *)a1->f0x208_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x538_64 == 0) {
        return 0;
    }
    v2 = (struct s_1438b9500_33 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_14167c0c0(v1) == 0), 0)) {
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
            return 2;
        }
        sub_1438ba670(a1);
        sub_1438ba6d0(a1);
        v3 = (void *)v1->f0x538_64;
        if (v3 == NULL) {
            return 0;
        }
    } else {
        v3 = (void *)v1->f0x538_64;
    }
    VCALL(v3, 14)(v3, &local_458);
    v4 = v2->f0x9c_32;
    v5 = (struct s_1438b9500_34 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = sub_144eada70(v5->f0x14_32, v5->f0x40_8, 4);
        v6 = (uint8_t)v7 ^ 1;
    }
    v8 = (struct s_14529f360_0 *)sub_144dd79f0(v4);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_3();
        sub_1424a8500(((struct s_140007b80_0 *)(local_430)), ((struct s_1400016d0_33 *)(v2)));
        local_448 = local_458;
        sub_145b27b80(v2, ((struct class_14641c458 *)(local_390)), &local_448, ((struct s_140007b80_0 *)(local_430)), 0x3f000000, 0, v6, 0, 0xa21bd53b);
        sub_140f20540(v8, ((struct class_1461bf888 *)(local_420)), ((struct class_14641c458 *)(local_390)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)), ((struct class_1461bf888 *)(local_420)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
    }
    return 0;
}

int32_t sub_1438b9670(struct class_146519440 *a1)
{
    struct s_1403e5eb0_0 *v1;
    bool v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7, v9, v11;
    struct s_1438b9670_33 *v8;
    void *v10, *v12, *v13, *v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = v1 == NULL;
    if (__builtin_expect(!!(!v2), 0)) {
        if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 912))) != 0) {
            if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
                v3 = 2;
                sub_144ecf9b0();
                return v3;
            }
            sub_1438ba670(a1);
            sub_1438ba6d0(a1);
            a1->f0x384_32 = *(uint32_u *)&g_14abbef40;
            v4 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
    }
    if ((uint8_t)sub_1419a6550(a1) != 0) {
        v5 = 20;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_1419a60a0(a1) != 0) {
        v6 = 19;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if (!v2) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 912))) != 0) {
            v7 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
    }
    v8 = (struct s_1438b9670_33 *)a1->f0x208_64;
    if ((uint8_t)sub_14167c0c0(v8) == 0) {
        v9 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_78, local_48);
    v10 = (void *)v8->f0x538_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 22))(v10, local_48)   != 0) {
        v11 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if (v2) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v12 = ((char *)((void *)a1)) + 912;
    if ((uint8_t)sub_140d49890(v1, ((struct class_1461bf888 *)(v12))) == 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v13 = (void *)v8->f0x538_64;
    sub_140e5d2f0(v1, local_58, ((struct class_1461bf888 *)(v12)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 22))(v13, local_58)   != 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v14 = (void *)v8->f0x538_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 14))(v14, &local_88)   == 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    local_68 = local_88;
    sub_1405bd470(v1, &local_68, 0, ((struct class_1461bf888 *)(v12)));
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

void sub_1438b9820(struct class_146519440 *a1)
{
    struct s_1438ba640_0 *v1;
    uint128_t v2, v3;
    struct s_14529f360_0 *v4;
    struct s_1438b9820_32 *v5;
    uint128_t local_458;
    uint8_t local_448[16];
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    v1 = (struct s_1438ba640_0 *)a1->f0x338_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        v3 = sub_1438ba640(v1, ((struct s_1438ba640_1 *)(a1->f0x378_64)));
        a1->f0x372_8 = (uint8_t)sub_1438ba580(a1);
        v4 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
            v5 = (struct s_1438b9820_32 *)a1->f0x10_64;
            sub_1438ba620(v5, a1->f0x372_8, ((struct s_140007b80_0 *)(local_448)));
            local_458 = v2;
            sub_145b27b80(((struct class_1462e6510 *)(v5)), ((struct class_14641c458 *)(local_3a8)), &local_458, ((struct s_140007b80_0 *)(local_448)), (uint32_t)v3, 0, 0, 0, 0xa21bd53b);
            sub_140f20540(v4, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)), ((struct class_1461bf888 *)(local_438)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
        }
    }
    return;
}

void sub_1438b9940(struct class_146519440 *a1)
{
    struct s_1438b9940_32 *v1;
    struct s_1403e5eb0_0 *v2;
    uint64_t v3;
    uint8_t v4;
    void *v5, *v6;
    uint8_t local_40[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438b9940_32 *)a1->f0x10_64;
    v2 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v3 = sub_1438ba580(a1);
    v4 = a1->f0x372_8;
    if (v4 != (uint8_t)v3) {
        v5 = ((char *)((void *)a1)) + 912;
        sub_1438ba620(v1, v4, ((struct s_140007b80_0 *)(local_40)));
        sub_140d498f0(v2, ((struct s_14040bfb0_1 *)(local_40)), ((struct class_1461bf888 *)(v5)));
        a1->f0x372_8 = v3;
    }
    v6 = ((char *)((void *)a1)) + 912;
    if (__builtin_expect(!!((uint8_t)sub_1403e5eb0(v2, ((struct class_1461bf888 *)(v6))) == 0), 0)) {
        if ((uint8_t)sub_1407fb410(v2, ((struct class_1461bf888 *)(v6))) == 0 && a1->f0x338_64 != 0) {
            sub_144ecf9b0();
            return;
        }
    } else {
        a1->f0x340_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x338_64 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    sub_144ecf9b0();
    return;
}

void sub_1438b9a20(struct class_146519440 *a1)
{
    struct s_145302dc0_1 *v1;
    struct s_1438b9a20_34 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a1->f0x208_64 + 1440)));
    sub_1411b96e0(*(uint32_u *)(a1->f0x10_64 + 156), 28, 1);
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
            ((struct class_1466d89c0 *)((struct class_1466d89c0 *)v11))->ctor();
            sub_145e8d850(((struct class_1466d89c0 *)(v11)), v1);
            *(uint64_u *)(((char *)(v11)) + 336) = 0x3f800000;
            *(uint64_u *)(((char *)(v11)) + 344) = 0x3f80000000000000;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            sub_144ecf9b0(); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1438b9b10(struct class_146519440 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_14145a090(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, (a3 & 0xffffffffffffff00) | 1) != 0) {
        v1 = 27;
    } else {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            sub_144ecf9b0(); return;
        }
        v1 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_1438b9b60(uint32_t a1)
{
    sub_1411b96e0(a1, 28, 0); return;
}

void sub_1438b9b70(struct class_146519440 *a1)
{
    struct s_1438b9b70_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    struct s_1438b9b70_33 *v4;
    uint128_t v5;
    struct s_1438b9b70_34 *v6;
    void *v7;
    uint128_t local_458;
    uint8_t local_448[16];
    uint8_t local_438[144];
    uint128_t local_3a8;

    v1 = (struct s_1438b9b70_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = (struct s_1438b9b70_33 *)sub_144fab120(v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_1438b9b70_34 *)sub_144f1f810(v4->f0x1b0_32);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = (void *)v6->f0x18_64;
            if (v7 == NULL) {
                v5 = 0;
            } else {
                VCALL(v7, 4)(v7, &local_3a8);
                v5 = local_3a8;
            }
        }
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_3a8))->ctor_3();
    sub_1424a8500(((struct s_140007b80_0 *)(local_448)), v1);
    local_458 = v5;
    sub_145b27b80(((struct class_1462e6510 *)(v1)), ((struct class_14641c458 *)(&local_3a8)), &local_458, ((struct s_140007b80_0 *)(local_448)), 0x3f000000, 1, 1, 0, 0xa21bd53b);
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(&local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)), ((struct class_1461bf888 *)(local_438)));
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_3a8))->dtor();
    return;
}

void sub_1438b9c90(struct class_146519440 *a1)
{
    struct s_1403e5eb0_0 *v1;
    bool v2;
    uint64_t v3;
    struct s_1438b9c90_32 *v4;
    struct s_1438b9c90_33 *v5;
    struct s_1438b9c90_34 *v6;
    void *v7;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = v1 == NULL;
    if (!v2) {
        if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 912))) != 0) {
            a1->f0x388_32 = *(uint32_u *)&g_14abbef40;
            v3 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    if ((uint8_t)sub_1419a6550(a1) != 0) {
        v3 = 20;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((uint8_t)sub_1419a60a0(a1) != 0) {
        v3 = 19;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if (!v2) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 912))) != 0) {
            v3 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    v4 = (struct s_1438b9c90_32 *)a1->f0x10_64;
    local_28 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_28, &local_38);
    v5 = (struct s_1438b9c90_33 *)sub_144fab120(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1438b9c90_34 *)sub_144f1f810(v5->f0x1b0_32);
    if (v6 != NULL) {
        local_48 = local_38;
        v7 = (void *)v6->f0x18_64;
        if (v7 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, &local_48)   == 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    return;
}

void sub_1438b9da0(struct class_146519440 *a1)
{
    uint32_t v1;
    struct s_14529f360_0 *v2;
    struct s_1405bd7b0_1 *v3;
    float v4;
    uint64_t v5;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_1405bd7b0_1 *)sub_1419a76b0(v1);
        if (v3 != NULL) {
            v4 = *(float_u *)&g_1490900d0;
            *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
            *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_4f8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
            v5 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_4d8[112] = 0;
            *(uint64_u *)&local_4d8[136] = v5;
            *(uint64_u *)&local_4d8[120] = 0;
            *(uint32_u *)&local_4d8[160] = 0xbf800000;
            *(uint32_u *)&local_4d8[152] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
            sub_1405bd790(((struct class_1466e16d8 *)(local_4f8)), v3);
            sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
            sub_14125bcc0(((struct class_1466e16d8 *)(local_4f8)), v4 * 0.02617994f);
            sub_14092a020(((struct class_1466e16d8 *)(local_4f8)), *(uint32_u *)&g_1490900c4);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0xffffffff);
            sub_140f20540(v2, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)), ((struct class_1461bf888 *)(local_428)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
        }
    }
    return;
}

void sub_1438b9f00(struct class_146519440 *a1)
{
    uint64_t v1;
    struct s_1438b9f00_32 *v2;
    struct s_14529f360_0 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1419a6420(((struct class_1463ca1c0 *)(a1))) != 0), 0)) {
        v1 = 13;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_1438b9f00_32 *)a1->f0x10_64;
    v3 = (struct s_14529f360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(v2->f0x9c_32, 13);
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 912))) != 0) {
            v1 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
    }
    if (*(float_u *)&g_14a950468 > a1->f0xd4_f32) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1419a7510(v2) != 0) {
        sub_144ecf9b0(); return;
    }
    v1 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

int32_t sub_1438b9f90(struct class_146519440 *a1)
{
    struct s_1438b9f90_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v14, v15, v16;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_1438b9f90_33 *v11;
    uint128_t v12, v13;
    uint8_t local_154[284];

    if (__builtin_expect(!!((uint8_t)sub_1438b8380(((struct s_1401a14c0_0 *)(a1->f0x208_64))) == 0), 0)) {
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
            return 2;
        }
        sub_1438ba570(((struct s_1401a14c0_0 *)(a1->f0x208_64)));
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465379f0 *)((struct class_1465379f0 *)v10))->ctor(4, 0);
            v11 = (struct s_1438b9f90_33 *)sub_14148f230(((struct class_1462e6510 *)(a1->f0x10_64)), 1);
            if (v11 != NULL) {
                memcpy(local_154, ((void *)(v11->f0x340_64)), 284);
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_154, 38,   &v12);
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_154, 39,   &v13);
                v14 = *(uint64_u *)&g_146df5b88;
                v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                v11->f0x2b0_8 = !(as_f32((uint32_t)v13) > (float)(int32_t)((uint32_t)v15 & 0x7fff) * 3.051851e-5f);
                v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                *(uint64_u *)&g_146df5b88 = v16;
                v11->f0x2a0_f32 = f32_fma((float)(int32_t)((uint32_t)v16 & 0x7fff), as_f32((uint32_t)v12) * 6.103702e-5f, -as_f32((uint32_t)v12));
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return 0;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438ba150(struct class_146519440 *a1)
{
    struct s_1438ba150_32 *v1;
    uint32_t v2;
    struct s_1438ba150_33 *v3;
    uint64_t v4;
    struct s_143c54fe0_0 *v5;
    struct s_1438ba150_34 *v6;
    float v7, v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438ba150_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1438ba520(v1, a1->f0xd4_32) != 0) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e72530(v2) != 0) {
            v3 = (struct s_1438ba150_33 *)sub_144fab120(v2);
            v3->f0x158_32 = *(uint32_u *)&g_14abbef40;
            v4 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            sub_144ecf9b0(); return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1419a60a0(a1) != 0), 0)) {
        v4 = 19;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        sub_144ecf9b0(); return;
    }
    v5 = (struct s_143c54fe0_0 *)((void * (*)(FD_ANYARGS))sub_145238e00)(v1, 19);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v4 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        sub_144ecf9b0(); return;
    }
    v6 = (struct s_1438ba150_34 *)((void * (*)(FD_ANYARGS))sub_1407f8f80)(v5, 1);
    if ((uint8_t)sub_1407f8f90(v6->f0x0_32, ((void *)(v6->f0x8_64))) != 0) {
        if ((uint8_t)sub_143c54fe0(v5) != 0) {
            v4 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            sub_144ecf9b0(); return;
        }
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        v4 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        sub_144ecf9b0(); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(a1->f0x208_64 + 1312) + 108) != 1) {
        sub_144ecf9b0(); return;
    }
    v7 = a1->f0xd4_f32;
    if (*(float_u *)(a1->f0x168_64 + 12) > v7) {
        sub_144ecf9b0(); return;
    }
    v8 = a1->f0x2bc_f32;
    if (!(v8 > 0.0f) || !(v7 > v8)) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1419a7420(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1419a7020(a1) == 0), 1)) {
        v4 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        sub_144ecf9b0(); return;
    }
    sub_144ecf9b0(); return;
}

void sub_1438ba280(struct class_146519440 *a1)
{
    struct s_1438ba280_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438ba280_32 *)sub_14148f230(((struct class_1462e6510 *)(a1->f0x10_64)), 1);
    if (v1 != NULL) {
        v1->f0x2b0_8 = 1;
    }
    sub_144ecf9b0(); return;
}

void sub_1438ba2b0(struct class_146519440 *a1)
{
    struct s_1438ba2b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466d6fc0 *)((struct class_1466d6fc0 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438ba360(struct class_146519440 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1419a6420(((struct class_1463ca1c0 *)(a1))) != 0), 0)) {
        sub_1457f4470(a1, 13);
    } else if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 14);
    }
    sub_144ecf9b0(); return;
}

void sub_1438ba3b0(struct class_146519440 *a1)
{
    struct s_1438ba3b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c93b0 *)((struct class_1466c93b0 *)v10))->ctor(*(uint64_u *)&g_14ab56e38);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438ba460(struct class_146519440 *a1)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)(a1->f0x10_64 + 112);
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 496);
    local_18 = v1;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_144a45ee0(&local_18, &local_28))), 0); return;
}

void sub_1438ba4b0(struct class_146519440 *a1)
{
    float v1, v2;

    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v1 = as_f32((uint32_t)sub_1419a7010(a1->f0xd8_32, a1->f0x238_32));
    if (!(*(float_u *)(a1->f0x168_64 + 12) > v1)) {
        v2 = a1->f0x2bc_f32;
        if (v2 > 0.0f && v1 > v2) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
        }
    }
    return;
}

int8_t sub_1438ba520(struct s_1438ba520_0 *a1, float a2)
{
    float v1;
    struct s_1438ba520_32 *v2;

    v1 = *(float_u *)&g_14a950488;
    if (a2 > v1) {
        v2 = (struct s_1438ba520_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0x1630_f32 > v1) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_1438ba570(struct s_142d03e10_0 *a1)
{
    sub_142d03e10(a1, 1); return;
}

int8_t sub_1438ba580(struct class_146519440 *a1)
{
    struct s_1438ba580_32 *v1;
    uint8_t v2;
    void *v3;
    float v4;
    uint128_t v5, v6, v7, v8, v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1438ba580_32 *)a1->f0x338_64;
    v2 = 1;
    if (v1 != NULL && a1->f0x378_64 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = v1->f0x58_f32;
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 64);
        local_48 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v6 = (uint128_t)as_u32(v4 * v4);
        v7 = v_fsub32x4(local_38, v5);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v2 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v2;
}

void sub_1438ba620(struct s_1424a8500_1 *a1, uint8_t a2, struct s_1424a8500_0 *a3)
{
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        sub_1424a8590(a3, a1); return;
    }
    sub_1424a8500(a3, a1); return;
}

float sub_1438ba640(struct s_1438ba640_0 *a1, struct s_1438ba640_1 *a2)
{
    uint32_t v1;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0;
    } else {
        v1 = as_u32(a1->f0x58_f32 * 0.01f * a2->f0x8c_f32);
    }
    return as_f32(v1);
}

void sub_1438ba670(struct s_1438ba670_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x210_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1452dfd90_0 *)a1->f0x210_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, ((char *)((void *)a1)) + 528);
    }
    a1->f0x210_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_1438ba6d0(struct s_1438ba6d0_0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if (*(uint64_u *)(a1->f0x208_64 + 1336) != 0) {
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1438ba730;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void sub_1438ba730(void *a1)
{
    struct s_1438ba730_32 *v1;

    v1 = ((struct s_1438ba730_32 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    sub_142d03dd0(((struct s_1401a0a40_32 *)(v1->f0x208_64))); return;
}

struct class_146519cc0 *class_146519cc0::vf4()
{
    struct s_1438ba750_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146519cc0 *v10;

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
            v10 = ((struct class_146519cc0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146519cc0 *)(v10))->ctor();
            if (this->f0x118_8 == 1) {
                *(uint8_t *)(((char *)((void *)v10)) + 280) = 1;
            }
            sub_140872980(((char *)((void *)v10)) + 448, ((struct s_1400016d0_33 *)(this->f0x1c0_64)));
            *(uint32_u *)(((char *)((void *)v10)) + 312) = this->f0x138_32;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465169f0 *class_1465169f0::vf4()
{
    struct s_1438ba810_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465169f0 *v10;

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
            v10 = ((struct class_1465169f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465169f0 *)(v10))->ctor();
            *(uint8_t *)(((char *)((void *)v10)) + 320) = this->f0x140_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1438ba8b0(struct class_1465169f0 *a1)
{
    struct s_1438ba8b0_32 *v1;
    struct s_1438ba8b0_33 *v2;
    uint32_t v3, v8, v24;
    uint128_t v4, v5, v9, v15;
    float v6, v7, v12, v13, v16;
    struct s_14529f360_0 *v10;
    uint64_t v11, v14, v19, v20, v21, v22, v25;
    struct class_14641c4c0 *v17;
    struct s_1438ba8b0_34 *v18;
    bool v23;
    void *v26, *v27;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint8_t local_758[756];
    uint8_t local_3f8[144];
    uint8_t local_368[800];

    v1 = (struct s_1438ba8b0_32 *)a1->f0x10_64;
    local_788 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_788, local_758);
    *(uint128_t *)&a1->f0x120_32 = *(uint128_t *)local_758;
    v2 = (struct s_1438ba8b0_33 *)sub_144ecfea0(sub_144d9f7c0(v1->f0x9c_32));
    local_798 = *(uint128_t *)v2;
    v3 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_798, v3, 1,   &v4);
    v5 = sinf(v4);
    v6 = *(float_u *)&g_14908fc70;
    v7 = a1->f0x124_f32;
    a1->f0x120_f32 = f32_fma(-v6, as_f32((uint32_t)v5), a1->f0x120_f32);
    v8 = v2->f0x10_32;
    local_7a8 = *(uint128_t *)v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_7a8, v8, 1,   &v9);
    a1->f0x124_f32 = f32_fma(v6, as_f32((uint32_t)as_u128(cosf(v9))), v7);
    v10 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    v11 = *(uint64_u *)&g_146df5b88;
    v12 = *(float_u *)&g_14908fc80;
    v13 = *(float_u *)&g_14908fc7c;
    v14 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    local_768 = *(uint128_t *)&a1->f0x120_32;
    *(uint64_u *)&g_146df5b88 = v14;
    v15 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    v16 = f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fff), (v12 - v13) * 3.051851e-5f, v13);
    *(float_u *)local_758 = v16;
    *(uint64_u *)&local_758[8] = 0x500000000;
    local_778 = v15;
    sub_1409c7a60(((struct s_140341340_1 *)(local_758)), v16);
    *(uint32_u *)&local_758[4] = 0x3f000000;
    ((struct class_14651be90 *)((struct class_14651be90 *)local_368))->ctor(((struct s_140007b80_0 *)(local_758)), &local_778, &local_768);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_758))->ctor_3();
    v17 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_758[72]));
    if (v17 != NULL) {
        v17->vt->vf0(v17, 1);
        *(uint64_u *)&local_758[72] = 0;
    }
    if (*(uint32_u *)&local_758[752] != 22) {
        *(uint32_u *)&local_758[752] = 22;
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0xfffffe) break;
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0xffffff) | (v19 & 0xffffffff00000000);
        v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
        v23 = v19 == v22;
        if (v19 == v22) {
            v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
            v25 = v18->f0x28_64 + v20;
            *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
            v26 = (void *)v18->f0x0_64;
            if (v26 == NULL) break;
            v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v27);
            }
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v27))->ctor(((struct s_140f21460_2 *)(local_368)));
            *(ptr_u *)v27 = (void *)&g_14651be90;
            *(uint128_t *)(((char *)(v27)) + 784) = *(uint128_t *)&local_368[784];
            if (*(uint64_u *)&local_758[72] != (uint64_t)v27) {
                *(ptr_u *)&local_758[72] = v27;
                *(uint8_t *)&local_758[80] = 0;
            }
            sub_140f20540(v10, ((struct class_1461bf888 *)(local_3f8)), ((struct class_14641c458 *)(local_758)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 328)), ((struct class_1461bf888 *)(local_3f8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_758))->dtor();
            return;
        }
        v19 = v23 ? v19 : v22;
    }
    __trap("bp");
}

void sub_1438baba0(struct class_1465169f0 *a1)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 328))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1438babf0(struct class_146519440 *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = ((uint32_t)a1->f0x154_8 << 4) + (uint64_t)a1;
    *(uint32_u *)a3 = (uint32_t)as_u128(atan2f((uint128_t)*(uint32_u *)(v1 + 304) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(v1 + 308)));
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 848);
    return;
}

void sub_1438bac50(struct class_146519440 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    struct s_14529f360_0 *v1;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4, v7, v8;
    uint16_t v5;
    void *v6, *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    uint128_t local_8f8;
    uint64_t local_8e8;
    uint8_t local_6f8[20];
    uint8_t local_6d8[232];
    uint64_t local_538;
    uint8_t local_530[20];
    uint8_t local_458[144];
    uint8_t local_3c8[16];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = a5;
    *(uint32_u *)local_3c8 = a3;
    *(uint64_u *)&local_3c8[8] = 0x500000000;
    local_8f8 = v2;
    sub_1409c7a60(((struct s_140341340_1 *)(local_3c8)), a3);
    *(uint32_u *)&local_3c8[4] = 0x3f000000;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_8e8))->ctor(((struct s_140007b80_0 *)(local_3c8)), &local_8f8);
    *(uint32_u *)&local_6d8[228] = v3;
    *(uint32_u *)&local_6f8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_6d8)));
    *(uint8_t *)&local_6d8[112] = 0;
    v4 = *(uint64_u *)&g_14a955128;
    *(uint64_u *)&local_6d8[136] = v4;
    *(uint64_u *)&local_6d8[120] = 0;
    *(uint32_u *)&local_6d8[160] = 0xbf800000;
    *(uint32_u *)&local_6d8[152] = 0;
    *(uint8_t *)&local_6d8[176] = 0;
    *(uint8_t *)&local_6d8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_6f8)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_6f8)), a4);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_8e8)), 0xa21bd53b);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->ctor(((struct s_1403f7a80_1 *)(&local_8e8)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_458)), ((struct class_14641c458 *)(local_3c8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 912)), ((struct class_1461bf888 *)(local_458)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3c8))->dtor();
    local_8e8 = (uint64_t)&g_1466e1680;
    v5 = *(uint16_u *)&local_530[18];
    if (v5 != 0) {
        v6 = *(ptr_u *)&local_530[8];
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                sub_1450cb0e0(v10, v9);
            }
            v8 = v8 + 8;
            *(uint64_u *)v9 = 0;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_530));
    if (v11 != NULL) {
        sub_1450cb0e0(v11, local_530);
    }
    *(uint64_u *)local_530 = 0;
    v12 = (struct s_1450cb0e0_0 *)local_538;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &local_538);
    }
    return;
}

void sub_1438baea0(struct class_146519440 *a1, uint32_t a2)
{
    void *v1, *v2;
    struct class_1463fc300 *v3;

    if (a2 == 1) {
        if (a1->f0x373_8 == 0) {
            v1 = (void *)a1->f0x170_64;
            v2 = (void *)a1->f0x168_64;
            if (((v1 == v2) | (v1 == NULL)) == 1) {
                sub_141915410(a1);
                v1 = (void *)a1->f0x170_64;
                v2 = (void *)a1->f0x168_64;
            }
            if (v1 == v2) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   != 0) {
                    a1->f0x238_32 = a1->f0xd8_32;
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                }
                return;
            }
        }
    }
    v3 = (struct class_1463fc300 *)sub_1408fd070(((struct class_146519000 *)(a1)));
    if (v3 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
    }
    ((struct class_1463fc300 *)(v3))->vf134(0.0f, 0, 0); return;
}

void sub_1438baf60(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_68 = *(uint128_t *)a1;
    sub_144dc3790(&local_68, &local_48);
    local_58 = local_48;
    VCALL(a2, 27)(a2, &local_58, &local_38);
    v1 = v_fsub32x4(local_48, local_38);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return;
}

struct class_146519880 *class_146519880::vf4()
{
    struct s_1438bafe0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146519880 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146519880 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146519880 *)(v10))->ctor(((void *)(this->f0x118_64)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146519880::vf28()
{
    return this->f0x118_64 == 0;
}

uint128_t class_146519880::vf94()
{
    sub_1451b9ca0(((char *)((void *)this)) + 368, ((char *)((void *)this)) + 400);
    return sub_1451b9ca0(((char *)((void *)this)) + 288, ((char *)((void *)this)) + 320);
}

uint128_t class_146519880::vf95()
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 304);
    *(uint128_t *)(((char *)((void *)this)) + 400) = *(uint128_t *)(((char *)((void *)this)) + 384);
    *(uint128_t *)(((char *)((void *)this)) + 320) = v1;
    return v1;
}

void sub_1438bb110(struct class_146519880 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    *(uint128_t *)(((char *)((void *)a1)) + 400) = 0;
    sub_144ecf9b0(); return;
}

void sub_1438bb140(struct class_146519880 *a1)
{
    uint128_t v1;
    uint64_t v2;
    struct s_14529f360_0 *v3;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 400);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        v2 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_14529f360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(*(uint32_u *)(a1->f0x10_64 + 156), 8);
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 600))) != 0) {
            v2 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
    }
    local_28 = v1;
    if ((uint8_t)sub_1438bb9c0(a1, &local_28) == 0) {
        sub_144ecf9b0(); return;
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    v2 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_1438bb1e0(struct class_146519880 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)(((char *)((void *)a1)) + 400);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    sub_144ecf9b0(); return;
}

void sub_1438bb220(struct class_146519880 *a1)
{
    uint128_t v1;
    struct s_1438bb220_32 *v2;
    struct s_14529f360_0 *v3;
    struct s_1438bb220_34 *v4;
    uint8_t v5;
    uint32_t v6;
    uint128_t local_458;
    uint8_t local_448[16];
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 320);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0 && a1->f0x256_8 != 0) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_1438bb220_32 *)a1->f0x10_64;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        sub_144ecf9b0();
        return;
    }
    v4 = ((struct s_1419118a0_1 *)(*(ptr_u *)(a1->f0x118_64 + 64)));
    if (v4->f0x30_32 != 8) {
        v5 = 0;
    } else {
        v5 = v4->f0x49_8;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
    v6 = *(uint32_u *)&g_14908fd4c;
    sub_141322380(((struct s_140341340_1 *)(local_448)), v2);
    local_458 = *(uint128_t *)(((char *)((void *)a1)) + 400);
    sub_145b27b80(((struct class_1462e6510 *)(v2)), ((struct class_14641c458 *)(local_3a8)), &local_458, ((struct s_140007b80_0 *)(local_448)), v6, 0, v5, 0, 0xa21bd53b);
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 600)), ((struct class_1461bf888 *)(local_438)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    sub_144ecf9b0();
    return;
}

void sub_1438bb370(struct class_146519880 *a1)
{
    uint128_t v1, v7, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    struct s_1438bb370_33 *v2;
    uint8_t v3;
    struct s_1438bb370_34 *v4;
    struct s_1438bb370_35 *v5;
    uint64_t v6;
    float v8;
    void *v13;
    struct s_14529f360_0 *v20;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 320);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0 || a1->f0x256_8 != 1) {
        v2 = ((struct s_1419118a0_1 *)(*(ptr_u *)(a1->f0x118_64 + 64)));
        if (__builtin_expect(!!(v2->f0x30_32 == 8), 0)) {
            if ((uint8_t)sub_1457f4060(v2->f0x40_32) == 0) {
                v3 = 0;
            } else {
                v4 = (struct s_1438bb370_34 *)a1->f0x10_64;
                v5 = (struct s_1438bb370_35 *)sub_144dd1230(v4->f0x9c_32);
                if (__builtin_expect(!!(v5 != NULL && (v5->f0x10_8 & 1) != 0), 0)) {
                    v6 = 5;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                    sub_144ecf9b0(); return;
                }
                v7 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                local_78 = v7;
                sub_144dc3790(&local_78, &local_48);
                v8 = *(float_u *)&g_14908fd4c + 2.0f;
                v9 = v_fsub32x4(local_48, v1);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = (uint128_t)as_u32(v8 * v8);
                v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v13 = ((char *)((void *)a1)) + 448;
                    if ((uint8_t)sub_1457c2690(((uint64_t)&local_78 & 0xffffffffffffff00) | a1->f0x1c8_8) == 0) {
                        local_88 = v7;
                        sub_144dc3790(&local_88, &local_58);
                        v14 = local_58;
                        v15 = v_fsub32x4(v1, v14);
                        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = rsqrtps(v18);
                        local_68 = v_fadd32x4(v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmul32x4(v15, u128(0x40a0000040a00000, 0x40a0000040a00000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), v14);
                        sub_1443b4a30(((struct s_140406f40_0 *)(v13)), &local_58, &local_68, 0.25f, 0x400081, 0);
                    }
                    sub_1458cecb0(((struct s_1434269f0_2 *)(v13)));
                    if (a1->f0x210_8 != 1) {
                        sub_144ecf9b0(); return;
                    }
                    if (__builtin_expect(!!(a1->f0x230_8 == 0), 1)) {
                        if (a1->f0x231_8 != 0) {
                            v6 = 4;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                            sub_144ecf9b0(); return;
                        }
                    }
                    v6 = 8;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
                    sub_144ecf9b0(); return;
                }
                v3 = 1;
            }
        } else {
            v3 = 0;
        }
        v20 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v20 == NULL) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1407fb410(v20, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 600))) == 0) {
            sub_144ecf9b0(); return;
        }
        if (v3 == 0) {
            v6 = 7;
        } else {
            v6 = 8;
        }
    } else {
        v6 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
    sub_144ecf9b0(); return;
}

void sub_1438bb5e0(struct class_146519880 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1457fffd0(((struct s_1434269f0_2 *)(((char *)((void *)a1)) + 448)));
    sub_144ecf9b0(); return;
}

void sub_1438bb610(struct class_146519880 *a1)
{
    struct s_1438bb610_32 *v1;
    struct s_14529f360_0 *v2;
    uint128_t v3, v4, v6;
    struct s_1438bb610_33 *v5;
    struct s_1438bb610_34 *v7;
    void *v8;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[16];
    uint8_t local_428[144];
    uint8_t local_398[756];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438bb610_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_144ecf9b0();
        return;
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 544);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_3();
    sub_141322380(((struct s_140341340_1 *)(local_438)), v1);
    local_448 = *(uint128_t *)(((char *)((void *)a1)) + 400);
    sub_145b27b80(((struct class_1462e6510 *)(v1)), ((struct class_14641c458 *)(local_398)), &local_448, ((struct s_140007b80_0 *)(local_438)), 0x3e800000, 0, 0, 1, 0xa21bd53b);
    local_468 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_468, &local_458);
    v4 = v_fsub32x4(v3, local_458);
    v5 = (struct s_1438bb610_33 *)sub_144dd1230(v1->f0x9c_32);
    if (v5 != NULL && (v5->f0x10_8 & 1) != 0) {
        v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (*(uint32_u *)&local_398[752] == 5) {
        v6 = atan2f(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
        v7 = (struct s_1438bb610_34 *)sub_14047f650(((struct class_14641c458 *)(local_398)), 0xffffffff);
        v8 = ((char *)((void *)v7)) + 496;
        v7->f0x200_32 = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(((char *)((void *)v7)) + 528)));
        v7->f0x280_8 = 0;
        v7->f0x298_64 = *(uint64_u *)&g_14a955128;
        v7->f0x288_64 = 0;
        v7->f0x2b0_32 = 0xbf800000;
        v7->f0x2a8_32 = 0;
        v7->f0x2c0_8 = 0;
        v7->f0x2d0_8 = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(v8)), 1);
        sub_1411f2b40(((struct class_1466e16d8 *)(v8)), v6);
    }
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 600)), ((struct class_1461bf888 *)(local_428)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    sub_144ecf9b0();
    return;
}

void sub_1438bb810(struct class_146519880 *a1)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 600))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1438bb860(struct class_146519880 *a1)
{
    struct s_1438bb860_32 *v1;
    struct s_140079270_0 *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1438bb860_32 *)a1->f0x10_64;
    v2 = (struct s_140079270_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144eea730(v2, 1, 0) != 0) {
            a1->f0x255_8 = 1;
            local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_38, &local_28);
            *(uint128_t *)(((char *)((void *)a1)) + 320) = local_28;
            a1->f0x164_32 = (uint32_t)sub_140440d80(v1);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7); return;
        }
    }
    return;
}

void sub_1438bb8f0(struct class_146519880 *a1)
{
    struct s_1438bb8f0_33 *v1;
    struct s_1438bb8f0_34 *v2;
    struct s_1438bb8f0_35 *v3;
    uint8_t local_1c[4];
    uint8_t local_18[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1438bb8f0_33 *)sub_1458cefc0(*(uint32_u *)(a1->f0x118_64 + 44));
    v2 = (struct s_1438bb8f0_34 *)sub_140a727c0(v1->f0x4c_16, local_18, local_1c, v1, 1, 0, 1);
    v3 = ((struct s_1419118a0_1 *)(*(ptr_u *)(a1->f0x118_64 + 64)));
    if (v3->f0x30_32 == 8 && v2 != NULL && v3->f0x49_8 != 0 && (v2->f0xd0_32 & 0x7ff) == 114) {
        v2->f0x198_32 = 1;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v2, 0);
    sub_144ecf9b0(); return;
}

void sub_1438bb980(struct class_146519880 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
    }
    sub_144ecf9b0(); return;
}

int8_t sub_1438bb9c0(struct class_146519880 *a1, void *a2)
{
    uint128_t v1, v4, v6, v7, v8, v9, v10, v12, v14, v15;
    struct s_1438bb9c0_32 *v2;
    struct s_1438bb9c0_33 *v3;
    float v5, v13;
    struct s_1438bb9c0_34 *v11;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1438bb9c0_32 *)a1->f0x118_64;
    v3 = (struct s_1438bb9c0_33 *)v2->f0x48_64;
    if (v3 != NULL) {
        if (v3->f0x5a8_8 != 0) {
            return 1;
        }
    }
    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, &local_38);
    v4 = local_38;
    v5 = *(float_u *)&g_14908fd48;
    v6 = v_fsub32x4(v1, v4);
    v7 = (uint128_t)as_u32(v5 * v5);
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v10 = v_fsub32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 432));
    v11 = (struct s_1438bb9c0_34 *)v2->f0x40_64;
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v11->f0x28_f32;
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = (uint128_t)as_u32(v13 * v13);
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

void sub_1438bbaa0(void *a1, struct s_1438bbaa0_1 *a2)
{
    float v1, v2, v4, v5;
    uint128_t v3, v6, v7, v8, v9, v10, v11;
    uint128_t local_b8;
    uint32_t local_84;
    uint8_t local_80[8];
    uint128_t local_78;
    uint8_t local_68[16];

    local_78 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_78, local_68);
    sub_145362750(local_80);
    local_b8 = 0;
    sub_144f413e0(local_68, &local_84, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_80)), 0);
    v1 = as_f32(local_84);
    v2 = v1 - *(float_u *)&local_68[8];
    v3 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = f32_max_x86(as_f32((uint32_t)v3), v2);
    v5 = v4 / as_f32((uint32_t)as_u128(tanf(0.61086524f)));
    v6 = *(uint128_t *)(((char *)(a1)) + 80);
    v7 = (uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v5 < 4.0f), 0, 32), u128(0x4080000040800000, 0x4080000040800000), insert128(0x40c00000, as_u32(f32_min_x86(6.0f, v5)), 0, 32));
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6), v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)local_68);
    a2->f0x8_f32 = v1;
    return;
}

int8_t sub_1438bbbf0(struct s_145238e00_0 *a1)
{
    struct s_1438bbbf0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1438bbbf0_32 *)sub_145238e00(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_14148f330(((struct s_14148f330_0 *)(*(uint64_u *)(v1->f0x338_64 + 8))));
        v2 = (uint32_t)v3 != 1;
    }
    return v2;
}

int8_t sub_1438bbc20(struct s_1438bbc20_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x5a9_8 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1438bbc40(struct s_1438bbc40_0 *a1)
{
    a1->f0x5a9_8 = 1;
    return;
}
