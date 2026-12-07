#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140071d70.h"
#include "americas/src/sub_story/game/scene/scene_140071fe0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400771c0.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd3c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4600.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/task/ai_140577f90.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_14068df50.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab990.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/audio/audio_1433e6c40.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"
#include "americas/src/sub_story/game/camera/camera_143b669f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/system/system_144decea0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/script/script_144f61a20.h"
#include "americas/src/sub_story/game/script/script_144f61a50.h"
#include "americas/src/sub_story/game/audio/audio_144f61a90.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/peds/peds_14506cf60.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/audio/audio_1452c64c0.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/scene/scene_145381880.h"
#include "americas/src/sub_story/game/scene/scene_145381a40.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ff470.h"
#include "americas/src/sub_story/game/task/ai_145488a10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1406dea10(struct s_1406dea10_0 *a1, struct s_1406dea10_1 *a2)
{
    uint64_t v1, v4, v7;
    uint8_t v2;
    struct s_1406dea10_32 *v3, *v14;
    uint32_t v5, v8, v10, v17, v20;
    struct s_1406dfe70_2 *v6;
    struct s_1406dea10_33 *v9;
    void *v11, *v18;
    struct s_1406dea10_34 *v12;
    uint16_t v13, v19;
    struct s_1406dea10_36 *v15;
    struct s_1406dea10_35 *v16;
    uint8_t local_8b;
    uint16_t local_8a;
    uint8_t local_88[17];
    uint8_t local_70[56];
    uint8_t local_38[16];

    local_8b = 0;
    v1 = sub_145381880(((struct class_14652b910 *)(a1)), a2, &local_8b);
    if ((uint8_t)v1 != 0) {
        v2 = local_8b;
    } else {
        sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(local_38)));
        if (__builtin_expect(!!((uint8_t)sub_1406deca0(a1, local_38) == 0), 1)) {
            return 0;
        }
        v3 = (struct s_1406dea10_32 *)a1->f0x18_64;
        v4 = v3->f0x0_64;
        *(ptr_u *)local_70 = a2;
        *(uint64_u *)&local_70[8] = v4;
        *(uint16_u *)&local_70[24] = 0;
        *(uint128_u *)&local_70[32] = 0;
        *(uint64_u *)&local_70[48] = 0x3f00000000;
        *(ptr_u *)&local_70[16] = ((char *)((void *)v3)) + 48;
        if (__builtin_expect(!!((uint8_t)sub_1406ded90(((struct s_1406ded90_0 *)(local_70))) != 0), 0)) {
            v5 = a2->f0x48_32;
            if (v5 == 0) {
                v6 = NULL;
            } else {
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(((char *)((void *)a2)) + (v7 << 2) + 40);
                    if ((v8 & 0x3f8000) == 0x50000) break;
                    v7 = v7 + 1;
                    if (v5 == v7) {
                        v6 = NULL;
                        goto L_b18;
                    }
                }
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6e0));
                v10 = v8 & 0x7fff;
                v11 = (void *)v9->f0x0_64;
                if (!(((v11 == NULL) | ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32) != 0)) != 0)) {
                    v12 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
                    v6 = (struct s_1406dfe70_2 *)sub_14513c970(v12->f0x0_32, ((void *)(v12->f0x8_64)), *(uint64_u *)(((char *)(v11)) + v10 * v9->f0x8_32));
                    if (v6 != NULL) {
                        if ((uint8_t)sub_1406dfe70(((void *)(a1->f0x18_64)), a2, v6) == 0) {
                            return 0;
                        }
                    }
                } else {
                    v6 = NULL;
                }
            }
        L_b18:
            if (__builtin_expect(!!((uint8_t)sub_1406df9a0(a2) == 0), 1)) {
                return 0;
            }
            v13 = *(uint16_u *)&local_70[24];
            if (__builtin_expect(!!((uint8_t)sub_1406dfbd0(((struct s_140090fb0_0 *)(a2)), v13) != 0), 0)) {
                v14 = (struct s_1406dea10_32 *)a1->f0x18_64;
                if (v14->f0x60_8 == 1) {
                    v14->f0x9c_8 = 1;
                    v15 = (struct s_1406dea10_36 *)a1->f0x8_64;
                    if (v15 != NULL) {
                        v15->f0x168_8 = 1;
                    }
                }
            } else {
                v16 = (struct s_1406dea10_35 *)sub_1406df8b0(a1, ((struct s_140090fb0_0 *)(a2)), v13, v6, *(uint32_u *)&local_70[40], *(uint32_u *)&local_70[44], *(uint32_u *)&local_70[48]);
                if (v16 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 11))(v16)   != 0) {
                        sub_1406dfaa0(((struct class_14652bb90 *)(a1)), v16);
                        return 1;
                    }
                    sub_1400bd3c0(v16);
                }
            }
        } else {
            v17 = *(uint32_u *)&local_70[52];
            if (v17 == 15) {
                a1->f0x108_32 = *(uint32_u *)&g_14ab5cdd0;
            } else if (v17 == 11) {
                v18 = ((char *)((void *)a1)) + 224;
                v19 = (uint16_t)sub_144f61a90(a2);
                local_8a = v19;
                sub_143b5fa70(((struct s_140003fc0_0 *)(v18)), ((struct s_1400155c0_1 *)(local_88)), &local_8a);
                if (*(uint8_t *)&local_88[16] == 1) {
                    v20 = *(uint32_u *)&local_88[12];
                    *(uint16_u *)((uint64_t)(v20 >> 4) * 48 + *(uint64_u *)local_88 + ((uint64_t)(v20 & 0xf) << 1) + 16) = v19;
                }
                sub_143b5fd90(((struct s_140330cb0_35 *)(a1)));
            }
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_1406deca0(struct s_1406deca0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v4;
    struct s_1406deca0_34 *v3;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0x90_8 != 0), 0)) {
        v1 = sub_1406ded10(((struct s_1406ded10_0 *)(a1)), a2);
        return (uint8_t)v1 ^ 1;
    }
    v2 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = ((struct s_1400065c0_32 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v2 + 8) + 16)));
        local_28 = *(uint128_t *)a2;
        v4 = (void *)v3->f0x10_64;
        if (v4 != NULL) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, &local_28)   != 0), 0)) {
                v1 = sub_1406ded10(((struct s_1406ded10_0 *)(a1)), a2);
                return (uint8_t)v1 ^ 1;
            }
        }
        return 0;
    }
    v1 = sub_1406ded10(((struct s_1406ded10_0 *)(a1)), a2);
    return (uint8_t)v1 ^ 1;
}

int8_t sub_1406ded10(struct s_1406ded10_0 *a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    struct s_1406ded10_32 *v5;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0x79_8 != 0), 1)) {
        return 1;
    }
    v1 = a1->f0x84_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x88_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1400065c0_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b6;
        local_38 = *(uint128_t *)a2;
        v6 = (void *)v5->f0x10_64;
        if (v6 != NULL) {
            rax = VCALL(v6, 8)(v6, &local_38);
            if ((uint8_t)rax != 0) break;
        }
    continue_b6:
        v4 = v4 + 8;
        if (v3 == v4) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1406ded90(struct s_1406ded90_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v4;
    struct s_140091080_0 *v2;
    struct s_144f1ba40_1 *v3;
    uint32_t v5;
    struct s_145381a40_0 *v6;
    struct s_1406ded90_34 *v7;

    if (__builtin_expect(!!((uint8_t)sub_1406dee20(a1) == 0), 0)) {
        return 0;
    }
    v1 = sub_1406df260(a1);
    if ((uint16_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_140091080_0 *)a1->f0x0_64;
    v3 = (struct s_144f1ba40_1 *)sub_144f1b9b0((uint16_t)v1);
    v4 = ((uint64_t)(sub_144f1ba40(v2, v3)));
    v5 = (rdi & 0xffffffffffffff00) | 1;
    v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + 112)));
    if (v6 == NULL) {
        return v5;
    }
    v7 = (struct s_1406ded90_34 *)sub_1406def20(v6, ((void *)(v4)), v3, v2, a1->f0x10_64);
    if (__builtin_expect(!!(v7 != NULL), 1)) {
        sub_1406deec0(((struct s_1403c1420_16 *)(a1)), ((struct s_1406deec0_1 *)(v7->f0x8_64)));
        return v5;
    }
    a1->f0x34_32 = 33;
    return 0;
}

int32_t sub_1406dee20(struct s_1406dee50_0 *a1)
{
    if ((uint8_t)sub_1406dee50(a1) == 0) {
        return 0;
    }
    return sub_1406defc0(a1);
}

int8_t sub_1406dee50(struct s_1406dee50_0 *a1)
{
    struct s_1406dee50_32 *v1;
    uint32_t v2, v3;
    struct s_1406dee50_33 *v4;
    uint8_t v5;

    v1 = (struct s_1406dee50_32 *)a1->f0x0_64;
    v2 = v1->f0x50_32;
    if ((v2 >> 27) & 1) {
        v3 = 0;
    } else if ((int8_t)v2 < 0) {
        v3 = 60;
    } else if ((uint8_t)sub_144f61a20(v1) == 0) {
        v3 = 2;
    } else {
        v4 = (struct s_1406dee50_33 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x1c_8, v1->f0x20_64);
        v5 = 1;
        if (v4 == NULL || v4->f0x30_8 != 2) {
            return v5;
        }
        v3 = 5;
    }
    a1->f0x34_32 = v3;
    return 0;
}

void sub_1406deec0(struct s_1406deec0_0 *a1, struct s_1406deec0_1 *a2)
{
    struct s_1406deec0_32 *v1;
    struct s_1406deec0_33 *v2;

    if (a2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x38e4dd71)   != 0) {
        v1 = (struct s_1406deec0_32 *)a2->f0x10_64;
        if (v1 != NULL) {
            v2 = (struct s_1406deec0_33 *)sub_14068df50(((void *)(v1->f0x8_64)), v1->f0x10_16);
            if (v2 != NULL) {
                a1->f0x28_32 = v2->f0x4_32;
                a1->f0x2c_32 = v2->f0x8_32;
                a1->f0x30_32 = v2->f0xc_32;
            }
        }
    }
    return;
}

void *sub_1406def20(struct s_145381a40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_78[16];
    uint8_t local_68[32];
    uint64_t local_40;
    uint64_t local_20;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (((uint64_t)a3 | (uint64_t)a4) == 0) {
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            v2 = (uint64_t)local_68;
            return (void *)sub_145381a40(a1, ((struct s_140007b80_0 *)(v2)), v1);
        }
        *(ptr_u *)local_78 = a3;
        *(ptr_u *)&local_78[8] = a4;
        local_40 = (uint64_t)local_78;
        v3 = (uint64_t)sub_143b5c880;
        v2 = (uint64_t)&local_40;
        v4 = (uint64_t)sub_1408d04c0;
        v5 = (uint64_t)sub_140004380;
    } else {
        *(ptr_u *)local_78 = a2;
        local_20 = (uint64_t)local_78;
        v3 = (uint64_t)sub_143b5c850;
        v2 = (uint64_t)&local_20;
        v4 = (uint64_t)sub_1401167b0;
        v5 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v2 + 8) = v3;
    *(uint64_u *)(v2 + 16) = v4;
    *(uint64_u *)(v2 + 24) = v5;
    return (void *)sub_145381a40(a1, ((struct s_140007b80_0 *)(v2)), v1);
}

int8_t sub_1406defc0(struct s_1406defc0_0 *a1)
{
    struct s_1406defc0_32 *v1;
    uint32_t v2, v3, v4, v5, v7;
    uint64_t v6, v9;
    struct s_1406defc0_33 *v8;

    v1 = (struct s_1406defc0_32 *)a1->f0x0_64;
    v2 = v1->f0x70_32;
    if (__builtin_expect(!!((v2 >> 22) & 1), 0)) {
        v3 = 6;
    } else if ((v2 >> 23) & 1) {
        v3 = 10;
    } else if ((v2 >> 10) & 1) {
        v3 = 7;
    } else if ((v2 >> 11) & 1) {
        v3 = 8;
    } else if ((v2 >> 12) & 1) {
        v3 = 9;
    } else if ((uint8_t)sub_1406df110(v1) == 0) {
        v3 = 48;
    } else if ((uint8_t)sub_144f61a50(v1) == 0) {
        v3 = 11;
    } else {
        v4 = v1->f0x70_32;
        if (__builtin_expect(!!((uint8_t)sub_1453ff470(v4) != 0), 0)) {
            v3 = 12;
        } else if (((uint8_t)v4 & 4) != 0) {
            v3 = 13;
        } else {
            v5 = v1->f0x48_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = *(uint32_u *)(((char *)((void *)v1)) + (v6 << 2) + 40);
                    if ((v7 & 0x3f8000) != 0x48000) goto continue_1406df05d;
                    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x7fff) << 2)) & v8->f0x30_32) != 0 || v8->f0x0_64 == 0) break;
                    if ((uint8_t)sub_140005970(v4) == 0) break;
                    v3 = 14;
                    a1->f0x34_32 = v3;
                    return 0;
                continue_1406df05d:
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
            v9 = sub_1452863c0(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14ab5d000)), v1, 0);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
            v3 = 16;
        }
    }
    a1->f0x34_32 = v3;
    return 0;
}

int8_t sub_1406df110(struct s_144ee5920_0 *a1)
{
    struct s_144ee63d0_0 *v1, *v2;

    v1 = (struct s_144ee63d0_0 *)sub_144ee5920(a1);
    if (__builtin_expect(!!((uint32_t)(uint64_t)v1 != -1), 0)) {
        v2 = (struct s_144ee63d0_0 *)sub_144ee58e0((uint32_t)(uint64_t)v1);
        if (v2 != NULL) {
            return sub_144ee63d0(v2);
        }
    }
    return 1;
}

int8_t sub_1406df140(void *a1, struct s_1406df140_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_1406df160(((struct s_1406df160_0 *)(a2->f0x10_64)), *(uint8_t *)a1, *(uint8_t *)(((char *)(a1)) + 1)) == 5;
    return v1;
}

int32_t sub_1406df160(struct s_1406df160_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a2 == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_1406df200(((void *)(a1->f0x10_64)), a1->f0x18_16) != 0), 0)) {
                return 2;
            }
        }
        v2 = a1->f0x48_32;
        if (__builtin_expect(!!((uint8_t)sub_1406df1d0(v2) != 0), 0)) {
            v1 = 3;
        } else {
            if (__builtin_expect(!!(a3 == 0), 0)) {
                if ((uint8_t)sub_1406e0010(v2) != 0) {
                    return 4;
                }
            }
            v1 = 5;
        }
    }
    return v1;
}

int8_t sub_1406df1d0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(float_u *)&g_14ab46204 >= 0.05f), 0)) {
        v1 = sub_1406e0010(a1);
        v2 = 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_1406df200(void *a1, uint16_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    struct s_1406df200_32 *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        return v1;
    }
    v2 = (uint64_t)((uint32_t)a2 << 3) * 9;
    v3 = 0;
    do {
        v4 = ((char *)(a1)) + v3;
        v5 = (struct s_1406df200_32 *)sub_14506cf60(*(uint32_u *)(((char *)(v4)) + 32));
        if ((v5 == NULL || v5->f0x2c_32 == 0) && *(uint32_u *)(((char *)(v4)) + 28) == 0) {
            return 0;
        }
        v3 = v3 + 72;
    } while (v2 != v3);
    return v1;
}

int32_t sub_1406df260(struct s_1406df260_0 *a1)
{
    struct s_1406df260_32 *v1;
    struct s_1406df260_33 *v2;
    uint16_t v3, v22;
    uint32_t v4, v6, v8, v13, v15, v19;
    uint64_t v5, v7, v9, v10, v11, v16, v17, v20, v23, v24;
    uint128_t v12, v21;
    struct s_1406df260_34 *v14;
    struct s_1406df260_35 *v18;
    uint8_t local_178[40];
    uint8_t local_150[56];
    uint8_t local_118[64];
    uint8_t local_d8[128];

    v1 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
    v2 = (struct s_1406df260_33 *)a1->f0x0_64;
    v3 = v2->f0x4c_16;
    v4 = v1->f0xc_32;
    v5 = v3 - v4;
    if (v3 < v4) {
        v6 = 1;
    } else if (v4 + v1->f0x9c_32 > v3) {
        v6 = *(uint32_u *)(*(uint64_u *)(v1->f0xa0_64 + (v5 << 3)) + 12);
    } else {
        v6 = 1;
    }
    v7 = a1->f0x8_64;
    *(uint64_u *)&local_150[8] = v7;
    *(ptr_u *)local_150 = v2;
    *(uint64_u *)&local_150[16] = 0;
    *(uint64_u *)&local_150[40] = 0;
    *(uint64_u *)&local_150[48] = 0x3f00000000;
    if (__builtin_expect(!!((int32_t)v6 < 1), 0)) {
        v8 = 63;
    } else {
        v9 = v6;
        v10 = (v9 << 3) + (v9 << 4);
        v11 = 0;
        v12 = 0;
        v13 = 0;
        do {
            v14 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
            v15 = v14->f0xc_32;
            v16 = v3 - v15;
            if (v3 < v15) {
                v17 = v3;
            } else if (v15 + v14->f0x9c_32 > v3) {
                v17 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v14->f0xa0_64 + (v16 << 3)) + 16) + v11 + 12);
            } else {
                v17 = v3;
            }
            *(uint16_u *)&local_150[24] = v17;
            *(uint64_u *)&local_150[32] = sub_1406df440(v17);
            if ((uint8_t)sub_1406df480(((struct s_1406df4b0_0 *)(local_150))) == 0) goto continue_b10;
            v18 = ((struct s_140579c50_47 *)(*(ptr_u *)&g_14ab83d78));
            v19 = v18->f0xc_32;
            v20 = v3 - v19;
            if (__builtin_expect(!!(v3 < v19 || v19 + v18->f0x9c_32 <= v3), 1)) {
                v21 = 0x3f800000;
            } else {
                v21 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v18->f0xa0_64 + (v20 << 3)) + 16) + v11 + 16);
            }
            v22 = *(uint16_u *)&local_150[24];
            v23 = (int32_t)v13;
            *(uint32_u *)(local_178 + (v23 << 2) + 160) = v21;
            *(uint16_u *)(local_178 + (v23 << 1) + 96) = v22;
            v12 = insert128(v21, as_u32(as_f32((uint32_t)v21) + as_f32((uint32_t)v12)), 0, 32);
            v13 = v13 + 1;
        continue_b10:
            v11 = v11 + 24;
        } while (v10 != v11);
        if (v13 != 0) {
            v24 = sub_14075b7e0(local_118, local_d8, v13, v12);
            a1->f0x18_16 = v24;
            return v24;
        }
        v8 = *(uint32_u *)&local_150[52];
    }
    a1->f0x34_32 = v8;
    return 0;
}

uint64_t sub_1406df440(uint16_t a1)
{
    struct s_1406df440_32 *v1;

    if ((uint8_t)sub_144e66b80(a1, 0) == 0) {
        return 0;
    }
    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    return ((uint64_t)(sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), a1)));
}

int32_t sub_1406df480(struct s_1406df4b0_0 *a1)
{
    if ((uint8_t)sub_1406df6e0(a1) == 0) {
        return 0;
    }
    return sub_1406df4b0(a1);
}

int32_t sub_1406df4b0(struct s_1406df4b0_0 *a1)
{
    uint64_t rbp;
    uint16_t v1;
    struct s_140bae3a0_1 *v2;
    struct s_1406df4b0_32 *v3;
    struct class_146600350 *v4;
    uint32_t v5, v6;
    uint8_t local_140[258];

    v2 = (struct s_140bae3a0_1 *)a1->f0x0_64;
    v1 = a1->f0x18_16;
    v3 = (struct s_1406df4b0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct s_1406df4b0_32 *)sub_1406df440(v1);
        if (v3 == NULL) {
            a1->f0x34_32 = 17;
            return 0;
        }
        a1->f0x20_64 = (uint64_t)v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406df630(v2, v1) == 0), 0)) {
        a1->f0x34_32 = 30;
        return 0;
    }
    if ((uint8_t)sub_145488a10(((struct s_14007c4d0_32 *)(&g_14ab5cdd0)), v2, v1) == 0) {
        a1->f0x34_32 = 15;
        return 0;
    }
    if ((uint8_t)sub_140bae3a0(0, v2, v1) == 0) {
        a1->f0x34_32 = 39;
        return 0;
    }
    v4 = (struct class_146600350 *)v3->f0x48_64;
    v5 = (rbp & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    sub_1452dd7c0(((struct s_140e3bba0_1 *)(local_140)), v2);
    v6 = *(uint32_u *)local_140;
    *(uint16_u *)local_140 = v6 | 0x20;
    if ((uint8_t)sub_145286310(v2, v1) != 0) {
        *(uint16_u *)local_140 = v6 | 0x24;
    }
    if ((uint8_t)sub_14519fae0(v4, ((struct s_1400704c0_1 *)(local_140))) != 0) {
        return v5;
    }
    a1->f0x34_32 = 31;
    return 0;
}

uint64_t sub_1406df630(void *a1, uint16_t a2)
{
    uint128_t v1;
    struct s_1406df630_32 *v2;
    float v3;
    uint32_t v4, v5;
    uint64_t v6, v8;
    int32_t v7;
    uint64_t local_30;

    v1 = sub_1452c6fa0(a1, a2);
    v2 = (struct s_1406df630_32 *)sub_144f1b9b0(a2);
    if (v2 == NULL) {
        v3 = as_f32((uint32_t)v1);
    } else {
        v3 = v2->f0x18_f32;
    }
    if (__builtin_expect(!!(1.0f > v3), 0)) {
        v4 = (uint32_t)((uint64_t)(int32_t)(uint64_t)a1 >> 7);
        v5 = v4 * 100 + *(uint32_u *)&g_14875c058 + (v4 * 500 + *(uint32_u *)&g_14abbef40) / 0x7530;
        sub_144e523e0(&local_30, v5);
        v6 = local_30;
        v7 = ((uint32_t)(v6 >> 32) + (uint32_t)v6 * 0x5cfaa7) & 0x7fffff;
        v8 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | (uint8_t)(v3 > (float)v7 * 1.1920929e-7f);
    } else {
        v8 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return v8;
}

int32_t sub_1406df6e0(struct s_1406df6e0_0 *a1)
{
    struct s_1406df6e0_32 *v1;
    struct s_1406df6e0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_1406df6e0_34 *v4;

    v1 = (struct s_1406df6e0_32 *)a1->f0x0_64;
    v2 = (struct s_1406df6e0_33 *)a1->f0x20_64;
    if (v2 == NULL) {
        v2 = (struct s_1406df6e0_33 *)sub_1406df440(a1->f0x18_16);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v3 = 17;
            a1->f0x34_32 = v3;
            return 0;
        }
        a1->f0x20_64 = (uint64_t)v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406df8a0(v2) != 0), 1)) {
        v3 = 18;
        a1->f0x34_32 = v3;
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e66c00(v2) != 0), 0)) {
        v3 = 21;
        a1->f0x34_32 = v3;
        return 0;
    }
    if ((uint8_t)sub_1406df880(v2) != 0) {
        v3 = 22;
        a1->f0x34_32 = v3;
        return 0;
    }
    if ((uint8_t)sub_1406df890(v2) != 0) {
        v3 = 23;
        a1->f0x34_32 = v3;
        return 0;
    }
    if ((v1->f0x73_8 & 4) != 0 && (v2->f0x29_8 & 0x20) != 0) {
        v3 = 24;
        a1->f0x34_32 = v3;
        return 0;
    }
    v4 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v5 = v2->f0x28_32;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((v5 >> 10) & 1) {
            if ((uint8_t)sub_141097410(v4->f0x9c_32, 12) == 0) {
                v3 = 26;
                a1->f0x34_32 = v3;
                return 0;
            }
        }
        if (((uint8_t)v5 & 0x20) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_141097410(v4->f0x9c_32, 8) != 0), 0)) {
                v3 = 26;
                a1->f0x34_32 = v3;
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(((uint8_t)v5 & 0x10) != 0), 0)) {
        if ((uint8_t)sub_143b5f780() == 0) {
            v3 = 28;
            a1->f0x34_32 = v3;
            return 0;
        }
    }
    if (__builtin_expect(!!((v5 >> 11) & 1), 0)) {
        v3 = 29;
        a1->f0x34_32 = v3;
        return 0;
    }
    if ((uint8_t)sub_140bae580(v1, a1->f0x18_16) != 0) {
        v3 = 3;
        a1->f0x34_32 = v3;
        return 0;
    }
    v6 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140bae8d0(v1, a1->f0x18_16, 1) != 0) {
        v3 = 4;
        a1->f0x34_32 = v3;
        v6 = 0;
    }
    return v6;
}

uint64_t sub_1406df880(void *a1)
{
    return VCALL(a1, 1)(a1, 0x15671697);
}

uint64_t sub_1406df890(void *a1)
{
    return VCALL(a1, 1)(a1, 0x13a07a5b);
}

uint64_t sub_1406df8a0(void *a1)
{
    return VCALL(a1, 1)(a1, 0xbf99a174);
}

void *sub_1406df8b0(void *a1, struct s_143b5d240_2 *a2, uint16_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v11;
    struct s_1406df8b0_32 *v4;
    uint64_t v5, v7, v8, v9, v12;
    void *v6, *v13;
    bool v10, v14;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149275070));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) {
            v6 = NULL;
            break;
        }
        v7 = (uint64_t)(uint32_t)v5 << 2;
        v8 = (*(uint32_u *)(v4->f0x28_64 + v7) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v8);
        v10 = v5 == v9;
        if (v5 == v9) {
            v11 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v12 = v4->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v4->f0x30_32;
            v13 = (void *)v4->f0x0_64;
            v6 = ((char *)(v13)) + v4->f0x8_32 * (uint32_t)v5;
            v14 = v13 == NULL;
            if (__builtin_expect(!!(v14 || v4->f0x18_64 == 0), 0)) {
                if (v14) {
                    v6 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v4, v6);
            }
            ((struct class_14652c420 *)((struct class_14652c420 *)v6))->ctor(((uint64_t)(a1)), a2, a3, ((uint64_t)(a4)), v1, v2, v3);
            break;
        }
        v5 = v10 ? v5 : v9;
    }
    return v6;
}

int32_t sub_1406df9a0(void *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v6, v10;
    uint64_t v3;
    struct s_1406df9a0_32 *v5;
    void *v7, *v8, *v9;
    int16_t v11;
    uint16_t v12;
    uint32_t local_40;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0x98000) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return v2;
        }
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f728));
    v6 = v4 & 0x7fff;
    v7 = (void *)v5->f0x0_64;
    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) {
        return v2;
    }
    v8 = ((char *)(v7)) + v6 * v5->f0x8_32;
    if (*(uint32_u *)v8 == -1) {
        return v2;
    }
    v9 = ((char *)(v8)) + 8;
    if (*(int32_u *)v9 >= 0) {
        return v2;
    }
    v10 = *(uint32_u *)(((char *)(v8)) + 4);
    if (v10 != 0) {
        sub_140aab990(((struct s_140aab8d0_0 *)(v8)), v10);
        if (*(int32_u *)v9 > -1) {
            return v2;
        }
    }
    sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(local_38)));
    sub_144decea0(((struct s_1401decb0_0 *)(local_3c)), local_38, 0);
    v11 = *(uint16_u *)local_3c;
    v12 = *(uint16_u *)&local_3c[2];
    if ((uint8_t)sub_144d9d7a0((uint16_t)v11, v12) == 0 || *(uint32_u *)v8 != (uint32_t)v11) {
        v2 = 0;
    } else {
        sub_144d9d8a0(v12, &local_40);
        sub_1433e6c40(((struct s_1400f9670_0 *)(v8)), local_40);
    }
    return v2;
}

void sub_1406dfaa0(struct s_1406dfaa0_0 *a1, struct s_1406dfaa0_1 *a2)
{
    uint64_t v1, v2, v4, v8;
    uint32_t v3, v6, v7;
    void *v5;

    VCALL(a2, 11)(a2);
    a2->f0x20_8 = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   != 0) {
        v1 = sub_143b5c820(((struct s_14001a900_38 *)(a1)));
        v2 = VCALL(a2, 2)(a2);
        if ((((uint32_t)v1 == 0) | ((uint32_t)v2 == 0)) == 0) {
            if ((uint8_t)sub_144e3f230((uint32_t)v2, (uint32_t)v1) != 0) {
                a2->f0x20_8 = 1;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 17))(a2)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 16))(a2)   != 0) {
            if (__builtin_expect(!!((uint32_t)sub_143b5c820(((struct s_14001a900_38 *)(a1))) == 0), 0)) {
                sub_14075ad50(a2, 1);
            }
        }
    } else {
        sub_14075ad50(a2, 1);
    }
    sub_143b5c840(((struct s_140974f70_0 *)(a2)));
    VCALL(a2, 15)(a2, 1);
    v3 = a1->f0x2c_32;
    if (v3 != a1->f0x28_32) {
        v4 = v3;
        v5 = (void *)a1->f0x30_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x2c_32;
        if (v7 != 0) {
            memcpy(v5, ((void *)(a1->f0x30_64)), (uint64_t)v7 << 3);
        }
        v8 = a1->f0x30_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x30_64 = (uint64_t)v5;
        a1->f0x28_32 = v6;
        v4 = a1->f0x2c_32;
    }
    a1->f0x2c_32 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = a2;
    return;
}

int8_t sub_1406dfbd0(struct s_1406dfbd0_0 *a1, uint16_t a2)
{
    struct s_1406dfbd0_33 *v1;
    bool v2;
    uint8_t v3, v11;
    uint64_t v4, v10;
    uint32_t v5, v6, v8, v9;
    struct s_1406dfdb0_0 *v7;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];

    sub_144f92060(((uint64_t)(a1)), ((struct s_1401a1ca0_37 *)(local_38)));
    v1 = (struct s_1406dfbd0_33 *)sub_144f1b9b0(a2);
    v2 = v1 == NULL;
    if (v2 || (v1->f0x2b_8 & 4) == 0) {
        v3 = (a1->f0x51_8 & 0x40) >> 6;
    } else {
        v3 = 1;
    }
    v4 = sub_144e66bb0(a1->f0x4c_16);
    v5 = a1->f0x70_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = (uint32_t)v4;
    }
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        local_40 = 64;
        v6 = 64;
    } else if (v2 || (v1->f0x28_8 & 1) == 0) {
        sub_140b70f40(a1, &local_3c);
        v7 = (struct s_1406dfdb0_0 *)sub_1406dfd70(local_3c);
        if (v7 == NULL) {
            local_40 = 4;
            v6 = 4;
        } else if ((uint8_t)sub_1406dfdb0(v7) == 0) {
            local_40 = 2;
            v6 = 2;
        } else {
            local_40 = 4;
            v6 = 4;
        }
    } else {
        local_40 = 2;
        v6 = 2;
    }
    if (!v2) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xaf4cfc98)   != 0) {
            v8 = v6 | 0x80;
            local_40 = v8;
            v6 = v8;
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1e6d5291)   != 0), 0)) {
            v9 = v6 | 8;
            local_40 = v9;
            v6 = v9;
        }
    }
    if (__builtin_expect(!!((v5 >> 16) & 1), 0)) {
        local_40 = v6 | 0x100;
    }
    v10 = sub_145286820(((struct s_14001b8c0_0 *)(local_38)), &local_40);
    if (__builtin_expect(!!((uint32_t)v10 == 0), 1)) {
        return 0;
    }
    if ((uint32_t)v10 != 2) {
        if ((uint32_t)v10 == 1) {
            return 1;
        }
    } else {
        v11 = 1;
        if (v3 == 0) {
            return v11;
        }
    }
    return 0;
}

void *sub_1406dfd70(uint32_t a1)
{
    struct s_1406dfd70_32 *v1;
    int32_t v2;
    void *v3;

    v1 = ((struct s_140026960_0 *)(*(ptr_u *)&g_14a9ec8e0));
    v2 = (uint32_t)sub_1452afef0(v1, 0, a1);
    if (v2 < 0) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(uint32_t)v2 << 3));
    }
    return v3;
}

int8_t sub_1406dfdb0(struct s_1406dfdb0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t v6;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            v5 = sub_1406dfe00(v2, v1, (uint32_t)v4);
            v6 = (uint32_t)v5 == 0xf6a70676;
            if (((v3 == (uint32_t)v4) | v6) == 1) {
                return v6;
            }
            v4 = (uint32_t)(v4 + 1);
        }
    }
    return 0;
}

int32_t sub_1406dfe00(void *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    struct s_1406dfe00_32 *v3;
    uint32_t local_1c;
    uint64_t local_18;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        local_1c = 0x3fffff;
        sub_1400bf7d0(((struct s_1400bf7d0_0 *)(((char *)(a1)) + (uint64_t)a3 * 72)), &local_18);
        sub_1400bf810(local_18, &local_1c, 0);
        v2 = local_1c;
        if ((~v2 & 0x3fffff) == 0) {
            v1 = 0;
        } else {
            v3 = (struct s_1406dfe00_32 *)sub_144e929d0(v2);
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = v3->f0x264_32;
            }
        }
    }
    return v1;
}

int32_t sub_1406dfe70(void *a1, void *a2, struct s_1406dfe70_2 *a3)
{
    uint32_t v1, v9;
    uint64_t v2, v6, v10;
    void *v3, *v4, *v5;
    struct s_1406dfe70_32 *v7;
    struct s_1406dfe70_33 *v8;
    uint8_t v11;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[24];
    uint8_t local_90[56];

    if (__builtin_expect(!!(a3->f0x61_8 != 0), 0)) {
        return 0;
    }
    *(uint64_u *)&local_a8[16] = *(uint64_u *)a1;
    local_ac = (uint32_t)sub_14075ad70(a3);
    v1 = a3->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | (uint8_t)((int32_t)v2 >= (int32_t)local_ac);
    }
    v3 = (void *)a3->f0x10_64;
    v4 = ((char *)(a1)) + 48;
    v5 = ((char *)(v3)) + ((uint64_t)v1 << 3);
    local_b0 = ((uint64_t)((uint32_t)a3->f0x5c_8 ^ 1) << 1) + 1;
    v2 = 0;
    do {
        v6 = *(uint64_u *)v3;
        *(uint32_u *)local_a8 = 0;
        *(uint64_u *)&local_a8[8] = 0;
        sub_1453b7790(((struct s_14075cca0_32 *)(local_a8)));
        v7 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
        v8 = (struct s_1406dfe70_33 *)sub_14513c8c0(v7->f0x0_32, ((void *)(v7->f0x8_64)), v6);
        if (__builtin_expect(!!(v8 == a2), 0)) {
            v2 = (uint32_t)v2 + 1;
            v9 = 3;
        } else if (v8 == NULL) {
            v9 = local_b0;
        } else if ((v8->f0x53_8 & 8) != 0) {
            v9 = 3;
        } else {
            v10 = *(uint64_u *)&local_a8[16];
            *(ptr_u *)local_90 = v8;
            *(uint64_u *)&local_90[8] = v10;
            *(uint16_u *)&local_90[24] = 0;
            *(uint32_u *)&local_90[48] = 0;
            *(uint32_u *)&local_90[52] = 63;
            *(uint128_u *)&local_90[32] = 0;
            *(ptr_u *)&local_90[16] = v4;
            v11 = (uint8_t)sub_1406ded90(((struct s_1406ded90_0 *)(local_90)));
            v9 = v11 != 0 ? 0 : local_b0;
            v2 = (uint32_t)v2 + v11;
        }
        while (*(uint32_u *)local_a8 != 0) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_a8)));
        }
        if (v9 != 0 && v9 != 3) {
            return 0;
        }
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v5);
    return (v2 & 0xffffffffffffff00) | (uint8_t)((int32_t)v2 >= (int32_t)local_ac);
}

void sub_1406dffe0(struct s_1406dffe0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x4c_32 - 1;
    v2 = (v1 << 3) + a1->f0x50_64;
    if (v2 != (uint64_t)a2) {
        *(uint64_u *)a2 = *(uint64_u *)v2;
        v1 = a1->f0x4c_32 - 1;
    }
    a1->f0x4c_32 = v1;
    return;
}

int8_t sub_1406e0010(uint32_t a1)
{
    return (~a1 & 0x600) == 0;
}
