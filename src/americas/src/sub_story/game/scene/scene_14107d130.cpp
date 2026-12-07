#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034470.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a620.h"
#include "americas/src/sub_story/game/physics/physics_140111840.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14017d6c0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140323c20.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_140a85660.h"
#include "americas/src/sub_story/game/physics/physics_141362d70.h"
#include "americas/src/sub_story/game/physics/physics_14159ee60.h"
#include "americas/src/sub_story/game/network/network_141800040.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9610.h"
#include "americas/src/sub_story/game/script/script_141f963f0.h"
#include "americas/src/sub_story/game/physics/physics_142680540.h"
#include "americas/src/sub_story/game/physics/physics_1426806d0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_1447cd2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/system/system_1452e7a00.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/system/system_1454f12c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145caf5c0.h"

void *sub_14107d130(struct s_14107d160_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994;
    *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
    v2 = (void *)sub_14107d160(a1);
    *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
    return v2;
}

void *sub_14107d160(struct s_14107d160_0 *a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v5, v7, v8, v10, v16, v18, v26;
    uint64_t v2, v3, v6, v13, v14, v17, v20;
    void *v9, *v11, *v21, *v25;
    uint8_t v12;
    struct s_14107d160_34 *v15;
    bool v19;
    v256_t v22, v23, v24;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a1->f0x2024_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
        ((void (*)(FD_ANYARGS))__chkstk)(0);
        v2 = (uint64_t)local_38 - v3;
    }
    *(uint32_u *)&local_38[4] = 0;
    *(uint64_u *)&local_38[8] = v2;
    *(uint32_u *)local_38 = v1;
    v4 = atomic_add32((uint64_t)&a1->f0x2020_32, 1);
    v5 = a1->f0x1c_32;
    if (v4 >= v5) {
        v6 = 0;
        return (void *)sub_14107d4e0(v6, v2);
    }
    v7 = v4;
    v8 = v5;
    do {
        v9 = ((char *)((void *)a1)) + ((uint64_t)v7 << 3);
        v10 = *(uint32_u *)(((char *)(v9)) + 32);
        v11 = ((char *)(v9)) + 36;
        if (v10 >= *(uint32_u *)v11) goto continue_b13;
        v12 = 1;
        v13 = v10;
        for (;;) {
            if (__builtin_expect(!!((v12 & 1) == 0), 0)) {
                if (*(uint8_t *)(*(uint64_u *)&g_14a95dee0 + 0x20e03) != 1) {
                    sub_14107d2e0((uint32_t)v13, a1, ((struct s_1400095e0_32 *)(local_38)));
                } else {
                    v14 = *(uint64_u *)(a1->f0x0_64 + 8) + (v13 << 7);
                    if ((*(uint8_t *)(v14 + 124) & 0x10) != 0) {
                        sub_14107d2e0((uint32_t)v13, a1, ((struct s_1400095e0_32 *)(local_38)));
                    } else {
                        v15 = (struct s_14107d160_34 *)a1->f0x8_64;
                        v16 = v15->f0x0_32;
                        if (v15->f0x4_32 != v16) {
                            v17 = v15->f0x4_32;
                            for (;;) {
                                if ((uint32_t)v17 == v16) break;
                                v18 = atomic_cas32((uint64_t)&v15->f0x4_32, (uint32_t)v17, (uint32_t)(v17 + 1));
                                v19 = (uint32_t)v17 == v18;
                                v20 = v19 ? v17 : (uint64_t)v18;
                                if ((uint32_t)v17 == v18) {
                                    v21 = (void *)v15->f0x8_64;
                                    if (v21 == NULL) break;
                                    v22 = *(v256_u *)v14;
                                    v23 = *(v256_u *)(v14 + 32);
                                    v24 = *(v256_u *)(v14 + 64);
                                    v25 = ((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 7);
                                    *(v256_u *)(((char *)(v25)) + 96) = *(v256_u *)(v14 + 96);
                                    *(v256_u *)(((char *)(v25)) + 64) = v24;
                                    *(v256_u *)(((char *)(v25)) + 32) = v23;
                                    *(v256_u *)v25 = v22;
                                    break;
                                }
                                v17 = v20;
                            }
                        }
                    }
                }
            } else {
                sub_14107d2e0((uint32_t)v13, a1, ((struct s_1400095e0_32 *)(local_38)));
            }
            v13 = v13 + 1;
            if (v13 >= *(uint32_u *)v11) break;
            v12 = 0;
        }
        v8 = a1->f0x1c_32;
    continue_b13:
        v26 = atomic_add32((uint64_t)&a1->f0x2020_32, 1);
        v7 = v26;
    } while (v7 < v8);
    v6 = *(uint32_u *)&local_38[4];
    v2 = *(uint64_u *)&local_38[8];
    return (void *)sub_14107d4e0(v6, v2);
}

void sub_14107d2e0(uint32_t a1, struct s_14107d2e0_1 *a2, struct s_14107d9d0_2 *a3)
{
    void *v1;
    uint32_t v2, v8, v11, v14;
    uint64_t v3, v9, v12, v13, v15;
    struct s_14107d2e0_35 *v4;
    uint8_t v5, v7;
    struct s_14107d2e0_36 *v6;
    struct s_14107d2e0_38 *v10;
    struct s_14107d2e0_40 *v16;
    struct s_144438f00_0 *v17;
    uint8_t local_4e78[32];
    uint8_t local_4e58[19480];

    __chkstk();
    v1 = (void *)(*(uint64_u *)(a2->f0x0_64 + 8) + ((uint64_t)a1 << 7));
    v2 = *(uint32_u *)(((char *)(v1)) + 48);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)), 1)) {
        return;
    }
    v4 = ((struct s_140323c20_32 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    *(uint64_u *)local_4e58 = 128;
    *(uint64_u *)&local_4e58[13320] = 64;
    *(uint64_u *)&local_4e58[19472] = 64;
    if (__builtin_expect(!!(a2->f0x10_64 != 0), 0)) {
        *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4984) = local_4e58;
    }
    v5 = v4->f0x156_8;
    sub_14107d9d0(((struct s_14002cd70_0 *)(v4)), v1, a3);
    if (a2->f0x10_64 == 0) {
        return;
    }
    v6 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v7 = 1;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4984) = 0;
    v8 = *(uint32_u *)(((char *)(v1)) + 56);
    v9 = v6->f0x28_64 + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
        v10 = NULL;
    } else {
        v10 = ((struct s_14002cd70_0 *)(*(ptr_u *)v9));
        if (v10 != NULL) {
            v7 = v10->f0x156_8 != 1;
        }
    }
    v11 = *(uint32_u *)&local_4e58[19476];
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = (uint64_t)v11 << 3;
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)(local_4e78 + v13 + 0x4c38);
            v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
            if (*(uint16_u *)(v15 + 8) == (uint16_t)(v14 >> 16)) {
                v16 = ((struct s_14002cd70_0 *)(*(ptr_u *)v15));
                if (v16 != NULL) {
                    sub_1454f12c0(((struct s_140076200_36 *)(a2->f0x10_64)), v14);
                    v17 = ((struct s_144438f00_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20)));
                    if (__builtin_expect(!!(((v17 == NULL) | v7) == 0 && v16->f0x10_32 != 0), 0)) {
                        sub_144438c00(v17, v10, v16);
                    }
                }
            }
            v13 = v13 + 8;
            if (v12 == v13) break;
        }
    }
    *(uint32_u *)&local_4e58[13324] = 0;
    *(uint32_u *)&local_4e58[4] = 0;
    *(uint32_u *)&local_4e58[19476] = 0;
    if (v5 != 1 && v4->f0x156_8 == 1) {
        sub_1454f12c0(((struct s_140076200_36 *)(a2->f0x10_64)), v4->f0x10_32);
    }
    return;
}

void *sub_14107d4e0(uint32_t a1, uint64_t a2)
{
    uint64_t rsi;
    uint64_t rbp;
    void *v1, *v3, *v5, *v18, *v22, *v24, *v26;
    uint64_t v2, v7, v31;
    struct s_14107d4e0_33 *v4, *v20, *v30;
    uint32_t v6;
    uint16_t v8, v10, v19, v29, v32;
    struct s_14107d4e0_34 *v9;
    bool v11, v17;
    struct s_14107d4e0_37 *v12;
    uint8_t v13, v15, v21;
    struct s_14107d4e0_39 *v14;
    struct s_14107d4e0_40 *v16;
    struct s_140004b40_0 *v23, *v25;
    struct s_140004b40_0 *v27, *v28;
    uint64_t local_78;
    uint8_t local_70[48];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_70[40] = a2;
    v2 = *(uint64_u *)v1 + 5000;
    *(uint8_t *)v2 = 1;
    *(uint64_u *)&local_70[16] = v2;
    if (a1 == 0) {
        v3 = *(ptr_u *)&local_70[16];
        *(uint8_t *)v3 = 0;
        return v3;
    }
    v4 = ((struct s_14107d4e0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint64_u *)&local_70[24] = (uint64_t)a1 << 3;
    v5 = ((char *)((void *)v4)) + 5026;
    v6 = v4->f0x13a4_16;
    *(ptr_u *)&local_70[32] = v5;
    v7 = 0;
    v8 = v6 + 1;
    for (;;) {
        v9 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)&local_70[40] + v7)));
        v4->f0x13a4_16 = v8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v5 != 0) {
            *(uint64_u *)local_70 = 0;
            *(uint8_t *)&local_70[8] = 0;
            rbp = (rbp & 0xffffffffffffff00) | 1;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = v4->f0x13a4_16;
            *(uint64_u *)local_70 = 0;
            v11 = v10 == 0;
            *(uint8_t *)&local_70[8] = v11;
            if (__builtin_expect(!!(v11), 1)) {
                *(ptr_u *)local_70 = (void *)&g_14aad4568;
                sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                rbp = 0;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | 1;
            }
        }
        v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v13 = v12->f0x8_8;
        if (v13 == 0) {
            sub_1455db994();
            v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v15 = v14->f0x8_8;
        } else {
            v15 = v13;
        }
        if (*(uint16_u *)v5 != 0) {
            rsi = 0;
        } else {
            if (v15 == 0) {
                sub_1455db994();
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v15 = v16->f0x8_8;
            }
            rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(v4->f0x13a4_16 != 0);
        }
        if (v15 == 0) {
            sub_1455db994();
        }
        v17 = (uint8_t)rsi == 0;
        if (v17) {
            local_78 = 0;
            v18 = NULL;
        } else {
            v18 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024);
            v19 = *(uint16_u *)v18;
            *(uint16_u *)v18 = (uint32_t)v19 + 1;
            if (v19 != 0) {
                local_78 = (uint64_t)&g_14aad4568;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                v20 = ((struct s_14107d4e0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                local_78 = (uint64_t)&g_14aad4568;
                v18 = ((char *)((void *)v20)) + 5024;
            }
        }
        v21 = v9->f0x1c_8;
        v22 = (void *)sub_1402c4ea0(v9);
        if ((v21 & 8) == 0) {
            v23 = NULL;
        } else {
            v24 = (void *)VCALL(v22, 3)(v22);
            v23 = (struct s_140004b40_0 *)VCALL(v24, 133)(v24);
            if (v23 != NULL) {
                sub_140004b40(v23);
            }
            v25 = (struct s_140004b40_0 *)VCALL(v22, 133)(v22);
            if (v25 != NULL && v25 != v23) {
                sub_144d9dab0(v23);
                sub_140004b40(v25);
                v23 = v25;
            }
        }
        v26 = (void *)VCALL(v9, 3)(v9);
        v27 = (struct s_140004b40_0 *)VCALL(v26, 133)(v26);
        if (v27 != NULL) {
            sub_140004b40(v27);
        }
        v28 = (struct s_140004b40_0 *)VCALL(v9, 133)(v9);
        if (v28 != NULL && v28 != v27) {
            sub_144d9dab0(v27);
            sub_140004b40(v28);
            v27 = v28;
        }
        VCALL(v9, 38)(v9);
        if (v27 != NULL) {
            sub_144d9dab0(v27);
        }
        if (v23 != NULL) {
            sub_144d9dab0(v23);
        }
        v5 = *(ptr_u *)&local_70[32];
        if (__builtin_expect(!!(!v17), 0)) {
            v29 = *(uint16_u *)v18;
            *(uint16_u *)v18 = v29 - 1;
            if (v29 == 1) {
                v30 = ((struct s_14107d4e0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                rsi = *(uint64_u *)(local_78 + 24);
                if (v30->f0x1440_8 != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v31 = sub_1400063f0();
                    v30->f0x1438_64 = v31;
                } else {
                    v31 = v30->f0x1438_64;
                }
                if (v31 != rsi) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(local_78)));
                }
            }
        }
        if ((uint8_t)rbp == 0) {
            sub_14098cf70(local_70);
        }
        v32 = v4->f0x13a4_16;
        v7 = v7 + 8;
        v4->f0x13a4_16 = v32 - 1;
        if (*(uint64_u *)&local_70[24] == v7) break;
        v8 = v32;
    }
    v3 = *(ptr_u *)&local_70[16];
    *(uint8_t *)v3 = 0;
    return v3;
}

void class_146208640::vf38()
{
    struct s_14107d8f0_0 *v1;

    this->f0x1b9_8 = this->f0x1b9_8 & 0xbf;
    v1 = (struct s_14107d8f0_0 *)this->f0x170_64;
    if (v1 != NULL) {
        sub_14107d8f0(v1); return;
    }
    return;
}

uint64_t sub_14107d8f0(struct s_14107d8f0_0 *a1)
{
    uint64_t v1;
    uint8_t local_10b8[4250];

    __chkstk();
    if (__builtin_expect(!!((a1->f0x51a_8 & 4) == 0), 1)) {
        return 4296;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_10b8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10b8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10b8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_10b8 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&local_10b8[128] = 1024;
    *(uint8_t *)&local_10b8[4232] = 0;
    *(uint64_u *)&local_10b8[4240] = 0;
    *(uint16_u *)&local_10b8[4248] = 256;
    sub_14107e240(a1, ((struct s_1400cacd0_33 *)(local_10b8)));
    sub_14107e1c0(a1);
    v1 = sub_14107e2e0(a1, ((struct s_14107e2e0_1 *)(local_10b8)));
    return v1;
}

void sub_14107d9d0(struct s_14107d9d0_0 *a1, void *a2, struct s_14107d9d0_2 *a3)
{
    uint64_t rbp;
    void *v1, *v3, *v16, *v18, *v20, *v23, *v29, *v32, *v35, *v42, *v46, *v53, *v75;
    struct s_14107d9d0_33 *v2, *v57, *v63, *v78;
    uint64_t v4, v13, v25, v26, v30, v33, v36, v41, v43, v45, v47, v49, v51, v52, v56, v58, v59, v60,
        v62, v64, v67, v68, v70, v72, v77, v79;
    int16_t v5, v14, v34, v37, v54, v61, v76;
    uint32_t v6, v12, v24, v27, v31;
    struct s_14107d9d0_36 *v7;
    int8_t v8, v9, v15, v39, v40, v69, v71, v74;
    struct s_14107d9d0_37 *v10;
    struct s_14107d9d0_38 *v11;
    struct s_140004b40_0 *v17, *v19;
    struct s_140004b40_0 *v21, *v22;
    struct s_14107d9d0_39 *v28, *v50;
    struct s_14107d9d0_40 *v38;
    struct s_14107d9d0_41 *v44;
    struct s_14107d9d0_42 *v48;
    struct s_14107d9d0_44 *v55;
    struct s_14107d9d0_45 *v65;
    struct s_14107d9d0_46 *v66;
    struct s_144d9dab0_0 *v73;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_ac;
    uint8_t local_a8[40];
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_14107d9d0_33 *)(*(ptr_u *)v1));
    v2->f0x1388_8 = 1;
    v2->f0x13a4_16 = v2->f0x13a4_16 + 1;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)&local_a8[24] = v2;
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 5026;
    if (*(uint16_u *)v4 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = v2->f0x13a4_16;
        *(uint64_u *)local_a8 = 0;
        *(uint8_t *)&local_a8[8] = v5 == 0;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (rbp & 0xffffffffffffff00) | 1;
        } else {
            *(ptr_u *)local_a8 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v6 = 0;
        }
    } else {
        *(uint64_u *)local_a8 = 0;
        *(uint8_t *)&local_a8[8] = 0;
        v6 = (rbp & 0xffffffffffffff00) | 1;
    }
    v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v8 = v7->f0x8_8;
    if (v8 != 0) {
        v9 = v8;
    } else {
        sub_1455db994();
        v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v9 = v10->f0x8_8;
    }
    if (*(uint16_u *)v4 == 0) {
        if (v9 == 0) {
            sub_1455db994();
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v9 = v11->f0x8_8;
        }
        v12 = (v4 & 0xffffffffffffff00) | (uint8_t)(v2->f0x13a4_16 != 0);
    } else {
        v12 = 0;
    }
    if (v9 == 0) {
        sub_1455db994();
    }
    local_ac = v12;
    if ((uint8_t)v12 == 0) {
        local_d0 = 0;
        local_b8 = 0;
    } else {
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v14 = *(uint16_u *)v13;
        *(uint16_u *)v13 = (uint32_t)v14 + 1;
        if (v14 == 0) {
            local_d0 = (uint64_t)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            local_b8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            local_b8 = v13;
            local_d0 = (uint64_t)&g_14aad4568;
        }
    }
    v15 = a1->f0x1c_8;
    v16 = (void *)sub_1402c4ea0(a1);
    if ((v15 & 8) == 0) {
        v17 = NULL;
    } else {
        v18 = (void *)VCALL(v16, 3)(v16);
        v17 = (struct s_140004b40_0 *)VCALL(v18, 133)(v18);
        if (v17 != NULL) {
            sub_140004b40(v17);
        }
        v19 = (struct s_140004b40_0 *)VCALL(v16, 133)(v16);
        if (v19 != NULL && v19 != v17) {
            sub_144d9dab0(v17);
            sub_140004b40(v19);
            v17 = v19;
        }
    }
    v20 = (void *)VCALL(a1, 3)(a1);
    v21 = (struct s_140004b40_0 *)VCALL(v20, 133)(v20);
    if (v21 != NULL) {
        sub_140004b40(v21);
    }
    v22 = (struct s_140004b40_0 *)VCALL(a1, 133)(a1);
    *(ptr_u *)&local_a8[32] = a2;
    if (__builtin_expect(!!(v22 != NULL && v22 != v21), 0)) {
        sub_144d9dab0(v21);
        sub_140004b40(v22);
        v21 = v22;
    }
    v23 = (void *)a3->f0x8_64;
    v24 = a3->f0x4_32;
    if (__builtin_expect(!!(v24 != 0), 1)) {
        v25 = (uint64_t)v24 << 3;
        v26 = 0;
        do {
            if (*(uint64_u *)(((char *)(v23)) + v26) == (uint64_t)a1) goto L_b36;
            v26 = v26 + 8;
        } while (v25 != v26);
    }
    v27 = v24 + 1;
    a3->f0x4_32 = v27;
    *(ptr_u *)(((char *)(v23)) + ((uint64_t)v24 << 3)) = a1;
    VCALL(a1, 37)(a1, v27);
L_b36:
    v28 = (struct s_14107d9d0_39 *)a1->f0x38_64;
    *(ptr_u *)&local_a8[16] = v17;
    if (v28 == NULL) {
        v29 = ((char *)((void *)v2)) + 5028;
    } else {
        v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        if (*(uint16_u *)v30 != 0) {
            v31 = 0xffffffff;
            v29 = ((char *)((void *)v2)) + 5028;
        } else {
            v32 = (void *)*(uint64_t __seg_gs *)0x58;
            local_d4 = v6;
            v33 = *(uint64_u *)v32 + 4976;
            v34 = *(uint16_u *)v33;
            if (v34 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v28 = (struct s_14107d9d0_39 *)a1->f0x38_64;
                *(uint16_u *)v33 = *(uint16_u *)v33 + 1;
                if (v28 == NULL) {
                    v6 = local_d4;
                    if (*(uint16_u *)v30 == 0) {
                        v29 = ((char *)((void *)v2)) + 5028;
                        goto L_b70;
                    }
                    v29 = ((char *)((void *)v2)) + 5028;
                    goto L_b76;
                }
            } else {
                *(uint16_u *)v33 = v34 + 1;
            }
            v35 = (void *)*(uint64_t __seg_gs *)0x58;
            v36 = *(uint64_u *)v35 + 4842;
            v37 = *(uint16_u *)v36;
            v38 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v35)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v39 = v38->f0x8_8;
            v40 = v39;
            if (v37 != 0) {
                local_c8 = v30;
                v41 = v28->f0xa8_64;
                local_c0 = (uint64_t)&v2->f0x13a4_16;
                if (v39 == 0) {
                    v40 = 0;
                    v42 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v43 = 0;
                    for (;;) {
                        if (__builtin_expect(!!(v40 == 0), 0)) {
                            sub_1455db994();
                            v44 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v40 = v44->f0x8_8;
                        }
                        if (*(uint64_u *)v42 == v41) break;
                        v45 = *(uint16_u *)v36;
                        v43 = v43 + 1;
                        if (v43 >= v45) {
                            v30 = local_c8;
                            v29 = (void *)local_c0;
                            goto L_b54;
                        }
                        v42 = ((char *)(v42)) + 16;
                    }
                } else {
                    v46 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v43 = 0;
                    while (*(uint64_u *)v46 != v41) {
                        v43 = v43 + 1;
                        if (__builtin_expect(!!(v37 == v43), 1)) {
                            v29 = (void *)local_c0;
                            v30 = local_c8;
                            *(uint16_u *)v36 = v37 + 1;
                            v45 = v37;
                            goto L_b56;
                        }
                        v46 = ((char *)(v46)) + 16;
                    }
                }
                v6 = local_d4;
                v30 = local_c8;
                v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v43 << 4) + 4856;
                *(uint16_u *)v47 = *(uint16_u *)v47 + 1;
                v31 = (uint16_t)v43;
                v29 = (void *)local_c0;
                goto L_b58;
            }
            v45 = 0;
            v29 = ((char *)((void *)v2)) + 5028;
        L_b54:
            *(uint16_u *)v36 = v45 + 1;
            if (v40 == 0) {
                sub_1455db994();
            }
        L_b56:
            v6 = local_d4;
            v48 = (struct s_14107d9d0_42 *)v28->f0xa8_64;
            v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v45 << 4);
            *(ptr_u *)(v49 + 4848) = v48;
            *(uint16_u *)(v49 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)((void *)v48)) + 8)));
            v31 = (uint16_t)v45;
        }
    L_b58:
        v50 = (struct s_14107d9d0_39 *)a1->f0x38_64;
        if (v50 != NULL) {
            v51 = v50->f0xa8_64 + 83;
            *(uint8_t *)v51 = *(uint8_t *)v51 & 0xfd;
        }
        if (*(uint16_u *)v30 != 0) goto L_b76;
        if ((int32_t)v31 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v31 << 4);
            v53 = (void *)(v52 + 4856);
            v54 = *(uint16_u *)v53;
            *(uint16_u *)v53 = v54 - 1;
            if (v54 == 1) {
                v55 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v52 + 4848)));
                v56 = v55->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v57 = ((struct s_14107d9d0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v57->f0x1440_8 = 1;
                    v58 = sub_1400063f0();
                    v57->f0x1438_64 = v58;
                } else {
                    v58 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v58 != v56) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v55)) + 8)));
                }
                v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v59 = *(uint16_u *)v59 - 1;
            }
        }
    L_b70:
        v60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v61 = *(uint16_u *)v60;
        *(uint16_u *)v60 = v61 - 1;
        if (v61 == 1) {
            v62 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v63 = ((struct s_14107d9d0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v63->f0x1440_8 = 1;
                v64 = sub_1400063f0();
                v63->f0x1438_64 = v64;
            } else {
                v64 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v64 != v62) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
L_b76:
    a1->f0x1e_8 = a1->f0x1e_8 & 0xf7;
    v65 = (struct s_14107d9d0_45 *)a1->f0x40_64;
    if (v65 != NULL) {
        v65->f0x95_8 = 1;
    }
    v66 = ((struct s_14107d9d0_46 *)(*(ptr_u *)&local_a8[32]));
    a1->f0x40_64 = 0;
    v67 = *(uint64_u *)&local_a8[24] + 5000;
    if ((v66->f0x7c_8 & 8) != 0) {
        v68 = v66->f0x28_64;
        if (v68 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v68))(v66, 1)   == 0) goto L_b84;
        }
        v69 = v66->f0x7f_8;
        local_58 = *(uint128_t *)(((char *)((void *)v66)) + 96);
        v70 = v66->f0x38_64;
        v71 = v66->f0x7e_8 & 1;
        local_68 = *(uint128_t *)(((char *)((void *)v66)) + 80);
        local_78 = *(uint128_t *)(((char *)((void *)v66)) + 64);
        sub_14159ee60(v66->f0x30_64, &local_78, ((struct s_140295220_2 *)(v66)), &local_68, v71, v70, ((uint64_t)(&local_58)), v69, 0);
        v72 = v66->f0x28_64;
        if (v72 != 0) {
            ((fn_t)v72)(v66, 0);
        }
    } else {
        local_80 = 0;
        VCALL(a1, 105)(a1, v66, &local_80);
    }
L_b84:
    *(uint8_t *)v67 = 0;
    if (v21 != NULL) {
        sub_144d9dab0(v21);
    }
    v73 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_a8[16]));
    v74 = local_ac;
    if (v73 != NULL) {
        sub_144d9dab0(v73);
    }
    if (v74 != 0) {
        v75 = (void *)local_b8;
        v76 = *(uint16_u *)v75;
        *(uint16_u *)v75 = v76 - 1;
        if (v76 == 1) {
            v77 = *(uint64_u *)(local_d0 + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v78 = ((struct s_14107d9d0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v78->f0x1440_8 = 1;
                v79 = sub_1400063f0();
                v78->f0x1438_64 = v79;
            } else {
                v79 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v79 != v77) {
                sub_1402c59f0(((struct s_140007c20_0 *)(local_d0)));
            }
        }
    }
    if ((uint8_t)v6 == 0) {
        sub_14098cf70(local_a8);
    }
    *(uint16_u *)v29 = *(uint16_u *)v29 - 1;
    return;
}

void sub_14107e1c0(struct s_14107e1c0_0 *a1)
{
    void *v1, *v3, *v7, *v8;
    uint32_t v2;
    uint64_t v4, v5, v9;
    uint16_t v6;

    v1 = (void *)(a1->f0x158_64 + 8);
    a1->f0x514_16 = *(uint16_u *)v1;
    v2 = a1->f0x154_32;
    if ((int16_t)v2 >= 1) {
        v3 = (void *)a1->f0x180_64;
        v4 = v2 & 0x7fff;
        v5 = 0;
        do {
            *(uint16_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)*(int16_u *)v1 << 1)) = v5;
            v5 = v5 + 1;
            v1 = ((char *)(v1)) + 24;
        } while (v4 != v5);
    }
    v6 = a1->f0x164_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x170_64;
        v8 = (void *)a1->f0x168_64;
        v9 = 0;
        do {
            *(uint16_u *)(((char *)(v7)) + ((uint64_t)*(uint16_u *)v8 << 1)) = v9;
            v9 = v9 + 1;
            v8 = ((char *)(v8)) + 6;
        } while (v6 != v9);
    }
    return;
}

void sub_14107e240(struct s_14107e240_0 *a1, struct s_14107e240_1 *a2)
{
    int16_t v1, v4;
    void *v2, *v5, *v6;
    uint64_t v3;

    a2->f0x84_32 = (int16_t)a1->f0x188_16;
    v1 = *(uint16_u *)(*(uint64_u *)(a1->f0x100_64 + 424) + 52);
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x180_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(v2)) + (v3 << 1));
        v5 = (void *)a1->f0x158_64;
        if (!(((v5 == NULL) | (v4 == -1)) != 0)) {
            *(uint32_u *)(((char *)((void *)a2)) + (v3 << 2) + 136) = *(uint32_u *)(((char *)(v5)) + (uint64_t)(uint32_t)v4 * 24);
        } else {
            *(uint32_u *)(((char *)((void *)a2)) + (v3 << 2) + 136) = 0x7f7fffff;
            v6 = ((char *)((void *)a2)) + ((uint64_t)((uint32_t)v3 >> 5) << 2);
            *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
        }
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return;
}

uint64_t sub_14107e2e0(struct s_14107e2e0_0 *a1, struct s_14107e2e0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_14107e2e0_33 *v1, *v5;
    uint64_t v2, v6, v9, v11, v22, v26, v28, v30, v33, v35, v46, v48, v49, v55, v59, v61, v62, v64, v68,
        v70, v72, v73, v74, v77, v78, v136, v138, v139, v145, v146, v157, v161, v162, v165, v166, v167,
        v171, v174, v175, v176, v179, v180, v181, v186, v187, v188, v192, v193, v194, v199, v200, v201,
        v205, v208, v210, v214, v215, v216, v220, v221, v222, v223, v226, v231;
    struct s_14107e2e0_34 *v3;
    void *v4, *v10, *v21, *v56, *v63, *v148, *v154, *v160, *v163, *v168, *v170, *v173, *v178, *v185, *v191,
        *v198, *v204, *v207, *v217, *v228, *v229;
    int16_t v7, v17, v19, v29, v36, v57, v67, v155, v158, v159, v164, v169, v219, v224;
    struct s_14107e2e0_63 *v8;
    struct s_14107e2e0_35 *v12, *v60, *v71;
    struct s_14107e2e0_64 *v13;
    uint8_t v14, v66, v142, v144, v149, v151, v211, v233;
    struct s_14107e2e0_65 *v15;
    struct s_14107e2e0_66 *v16;
    struct s_14107e2e0_67 *v18;
    struct s_14107e2e0_80 *v20;
    struct s_14107e2e0_37 *v23;
    struct s_14107e2e0_38 *v24, *v34;
    struct s_14107e2e0_39 *v25;
    uint32_t v27, v37, v38, v42, v51, v52, v53, v54, v65, v69, v76, v156, v172, v177, v184, v190, v197,
        v203, v206, v213, v225;
    struct s_14107e2e0_41 *v31;
    struct s_14107e2e0_42 *v32;
    struct s_14107e2e0_43 *v39, *v40;
    struct s_14107e2e0_44 *v41;
    int32_t v43, v44;
    struct s_14107e2e0_46 *v45;
    struct s_14107e2e0_48 *v47;
    struct s_14107e2e0_53 *v50;
    struct s_14107e2e0_58 *v58;
    struct s_14107e2e0_69 *v75;
    v256_t v79, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132;
    struct s_14107e2e0_70 *v83, *v135, *v137;
    uint128_t v133, v134;
    struct s_14107e2e0_72 *v140;
    struct s_14107e2e0_73 *v141;
    struct s_14107e2e0_81 *v143;
    struct s_14107e2e0_85 *v147;
    struct s_14107e2e0_74 *v150;
    struct s_14107e2e0_75 *v152, *v182, *v183, *v195, *v196, *v202;
    int64_t v153;
    bool v189;
    struct s_14107e2e0_76 *v209;
    struct s_14107e2e0_77 *v212;
    struct s_14107e2e0_79 *v218;
    struct class_14667b360 *v227;
    struct class_146209270 *v230;
    int8_t v232;
    struct s_14107e2e0_71 *v234;
    uint8_t local_11a8[4281];
    uint8_t local_e8[88];
    uint8_t local_8c[36];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = (struct s_14107e2e0_33 *)a1->f0x100_64;
    if ((v1->f0x1b9_8 & 0x40) != 0 && v1->f0x155_8 != 3) {
        v2 = sub_142680540(a1, a2, local_11a8, local_e8);
        if (*(uint8_t *)local_e8 == 0 && a2->f0x1088_8 == 0) {
            if (*(uint8_t *)local_11a8 != 1) {
                return v2;
            }
            a1->f0x51a_8 = a1->f0x51a_8 | 4;
            return v2;
        }
        sub_14107e1c0(a1);
    }
    a1->f0x51a_8 = a1->f0x51a_8 & 0xfb;
    v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    *(ptr_u *)&local_8c[28] = a1;
    if (v3->f0x8_8 == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = (struct s_14107e2e0_33 *)a1->f0x100_64;
        v6 = *(uint64_u *)v4 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        v5 = (struct s_14107e2e0_33 *)a1->f0x100_64;
    }
    v7 = *(uint16_u *)v6;
    *(ptr_u *)&local_8c[12] = a2;
    if (v7 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1 = (struct s_14107e2e0_0 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976);
        if (*(uint16_u *)a1 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)a1 = *(uint16_u *)a1 + 1;
        v8 = (struct s_14107e2e0_63 *)v5->f0x38_64;
        if (v8 == NULL) {
            v9 = 0xffffffff;
        } else {
            v10 = (void *)*(uint64_t __seg_gs *)0x58;
            v11 = v8->f0xa8_64;
            v12 = ((struct s_14107e2e0_35 *)(*(ptr_u *)v10));
            v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v14 = v13->f0x8_8;
            v9 = 0;
            v15 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 4848));
            for (;;) {
                if (v14 == 0) {
                    sub_1455db994();
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v16->f0x8_8;
                }
                v17 = v12->f0x12ea_16;
                if (v9 >= v17) break;
                if (v14 == 0) {
                    sub_1455db994();
                    v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v18->f0x8_8;
                }
                if (v15->f0x0_64 == v11) {
                    v15->f0x8_16 = v15->f0x8_16 + 1;
                    a1 = (struct s_14107e2e0_0 *)(uint64_t)v17;
                    a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                    goto L_b10;
                }
                v9 = v9 + 1;
                v15 = ((struct s_140038110_0 *)(((char *)((void *)v15)) + 16));
            }
            if (v14 == 0) {
                sub_1455db994();
                v19 = v12->f0x12ea_16;
                a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v12->f0x12ea_16 = (uint32_t)v19 + 1;
                if (__builtin_expect(!!(v20->f0x8_8 != 0), 1)) {
                    a1 = (struct s_14107e2e0_0 *)(uint64_t)v19;
                } else {
                    sub_1455db994();
                    a1 = (struct s_14107e2e0_0 *)(uint64_t)v19;
                }
            } else {
                a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                v12->f0x12ea_16 = v17 + 1;
                a1 = (struct s_14107e2e0_0 *)(uint64_t)v17;
            }
            v21 = (void *)v8->f0xa8_64;
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)(uint64_t)a1 << 4);
            *(ptr_u *)(v22 + 4848) = v21;
            *(uint16_u *)(v22 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v21)) + 8)));
            v9 = (uint16_t)(uint64_t)a1;
        }
    } else {
        v9 = 0xffffffff;
    }
L_b10:
    v23 = ((struct s_14107e2e0_37 *)(*(ptr_u *)&local_8c[28]));
    v24 = (struct s_14107e2e0_38 *)v23->f0x100_64;
    v25 = (struct s_14107e2e0_39 *)v24->f0x38_64;
    if (v25 == NULL) {
        v26 = (uint64_t)local_11a8;
        v27 = 0;
        v28 = 0;
    } else {
        v29 = *(uint16_u *)(v25->f0xa8_64 + 80);
        if (v29 == 0) {
            v26 = (uint64_t)local_11a8;
            v27 = 0;
            v28 = 0;
        } else {
            *(uint64_u *)&local_8c[4] = v6;
            v30 = (uint32_t)(((uint64_t)v29 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v26 = (uint64_t)local_11a8 - v30;
            sub_1450f0720(((struct s_1450f0720_0 *)(local_11a8)), ((struct s_14002cd70_0 *)(v24)));
            v31 = ((struct s_14107e2e0_41 *)(*(ptr_u *)&local_11a8[16]));
            *(uint64_u *)&local_8c[20] = 0;
            if (v31 != NULL) {
                v32 = (struct s_14107e2e0_42 *)v31->f0x90_64;
                if (v32 != NULL) {
                    *(uint64_u *)&local_8c[20] = 0;
                    do {
                        v33 = v32->f0xb0_64;
                        if (__builtin_expect(!!((v33 & 0xffff00000000) != 0xfffe00000000), 0)) {
                            v34 = (struct s_14107e2e0_38 *)v23->f0x100_64;
                            v35 = sub_140193d70(v34, v33, 1);
                            if ((uint16_t)v35 == 0xffff) {
                                v36 = 0xffff;
                            } else {
                                v36 = *(uint16_u *)(*(uint64_u *)(v34->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v35 * 5) << 4) + 72);
                            }
                            if ((*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)(int16_t)v36 >> 5) << 2)) >> ((uint32_t)v36 & 0x1f)) & 1) {
                                v37 = *(uint32_u *)(v32->f0x80_64 + 16);
                                v38 = *(uint64_u *)&local_8c[20];
                                *(uint64_u *)&local_8c[20] = v38 + 1;
                                *(uint32_u *)(v26 + ((uint64_t)v38 << 2)) = v37;
                            }
                        } else {
                            v39 = (struct s_14107e2e0_43 *)v32->f0x80_64;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v39, 22))(v39, v33, 0xfffe00000000)   == 0) goto continue_b47;
                            v40 = (struct s_14107e2e0_43 *)v32->f0x80_64;
                            if (v40->f0x155_8 != 3) {
                                a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                            } else if (*(uint64_u *)(v23->f0x100_64 + 416) == 0) {
                                a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                            } else {
                                v41 = (struct s_14107e2e0_44 *)v40->f0x1a8_64;
                                if ((int16_t)v41->f0x34_16 < 1) {
                                    a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                                } else {
                                    v42 = 0;
                                    do {
                                        *(uint32_u *)local_e8 = 0xffffffff;
                                        sub_14010a620(((void *)(v41->f0x20_64)), local_8c, (uint16_t)v42);
                                        sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)(v23->f0x100_64 + 376))), *(uint32_u *)local_8c, local_e8);
                                        v43 = *(uint32_u *)local_e8;
                                        if (v43 == -1) goto continue_b25;
                                        v44 = v23->f0x1c4_32;
                                        if (__builtin_expect(!!(v44 <= v43), 0)) {
                                            v45 = ((struct s_14107e2e0_46 *)(*(ptr_u *)(*(uint64_u *)&local_8c[28] + 256)));
                                            v46 = v45->f0x1a0_64;
                                            *(ptr_u *)&local_e8[64] = v45;
                                            *(uint64_u *)&local_e8[72] = v46;
                                            if (v46 == 0) {
                                                v47 = ((struct s_14107e2e0_45 *)(*(ptr_u *)(*(uint64_u *)&local_8c[28] + 1128)));
                                                if (v47 == NULL) {
                                                    v47 = ((struct s_14107e2e0_45 *)(*(ptr_u *)(*(uint64_u *)&local_8c[28] + 1184)));
                                                }
                                                v45 = (struct s_14107e2e0_46 *)v47->f0x100_64;
                                            }
                                            a1 = (struct s_14107e2e0_0 *)(((uint64_t)a1 & 0xffffffffffff0000) | 0xffff);
                                            if (*(int32_u *)(v45->f0x178_64 + 468) > v43) {
                                                v48 = *(uint64_u *)(*(uint64_u *)&local_8c[28] + 1128);
                                                *(uint64_u *)&local_e8[80] = v48;
                                                if (v48 != 0) {
                                                    v49 = (uint32_t)v43;
                                                } else {
                                                    *(uint64_u *)&local_e8[80] = *(uint64_u *)(*(uint64_u *)&local_8c[28] + 1184);
                                                    v49 = (uint32_t)v43;
                                                }
                                                for (;;) {
                                                    if (*(uint64_u *)&local_e8[72] != 0) {
                                                        v50 = ((struct s_140034470_41 *)(*(ptr_u *)&local_e8[64]));
                                                    } else {
                                                        v50 = ((struct s_140034470_41 *)(*(ptr_u *)(*(uint64_u *)&local_e8[80] + 256)));
                                                    }
                                                    v49 = sub_144e2c200(((struct class_146699e40 *)(v50->f0x178_64)), (uint32_t)v49);
                                                    if ((uint32_t)v49 == -1) break;
                                                    if ((int32_t)v49 < v44) {
                                                        v23 = ((struct s_14107e2e0_37 *)(*(ptr_u *)&local_8c[28]));
                                                        a1 = (struct s_14107e2e0_0 *)(uint64_t)*(uint16_u *)(v23->f0x1c8_64 + (uint64_t)(uint32_t)v49 * 6 + 2);
                                                        goto L_b24;
                                                    }
                                                }
                                            }
                                            v23 = ((struct s_14107e2e0_37 *)(*(ptr_u *)&local_8c[28]));
                                        } else {
                                            v51 = v43;
                                            v23 = ((struct s_14107e2e0_37 *)(*(ptr_u *)&local_8c[28]));
                                            a1 = (struct s_14107e2e0_0 *)(uint64_t)*(uint16_u *)(v23->f0x1c8_64 + (uint64_t)v51 * 6 + 2);
                                        }
                                    L_b24:
                                        if (!((*(uint32_u *)(*(uint64_u *)&local_8c[12] + ((uint64_t)((uint32_t)(int16_t)(uint64_t)a1 >> 5) << 2)) >> ((uint32_t)(uint16_t)(uint64_t)a1 & 0x1f)) & 1)) goto continue_b25;
                                        v52 = *(uint32_u *)(v32->f0x80_64 + 16);
                                        v53 = *(uint64_u *)&local_8c[20];
                                        *(uint64_u *)&local_8c[20] = v53 + 1;
                                        *(uint32_u *)(v26 + ((uint64_t)v53 << 2)) = v52;
                                        a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                                        goto continue_b47;
                                    continue_b25:
                                        v41 = (struct s_14107e2e0_44 *)v40->f0x1a8_64;
                                        v54 = v42 + 1;
                                        v42 = v54;
                                    } while ((int16_t)v42 < (int16_t)v41->f0x34_16);
                                    a2 = ((struct s_14107e2e0_1 *)(*(ptr_u *)&local_8c[12]));
                                }
                            }
                        }
                    continue_b47:
                        v32 = (struct s_14107e2e0_42 *)v32->f0x98_64;
                    } while (v32 != NULL);
                }
            }
            sub_140735f40(((struct s_1400554e0_0 *)(local_11a8)));
            v6 = *(uint64_u *)&local_8c[4];
            v27 = *(uint64_u *)&local_8c[20];
            v28 = v26;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v6 == 0) {
        if (__builtin_expect(!!((int32_t)v9 >= 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
            v56 = (void *)(v55 + 4856);
            v57 = *(uint16_u *)v56;
            *(uint16_u *)v56 = v57 - 1;
            if (v57 == 1) {
                v58 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v55 + 4848)));
                v59 = v58->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v60 = ((struct s_14107e2e0_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v60->f0x1440_8 = 1;
                    v61 = sub_1400063f0();
                    v60->f0x1438_64 = v61;
                } else {
                    v61 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v61 != v59) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v58)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v62 = *(uint16_u *)v62 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v63 = (void *)*(uint64_t __seg_gs *)0x58;
            v64 = *(uint64_u *)v63 + 4976;
            v65 = (uint32_t)*(uint16_u *)v64 - 1;
            v66 = *(uint8_t *)(*(uint64_u *)(((char *)(v63)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v64 = v65;
            if (v66 != 0) {
                v67 = v65;
            } else {
                sub_1455db994();
                v67 = *(uint16_u *)v64;
            }
        } else {
            v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v69 = (uint32_t)*(uint16_u *)v68 - 1;
            *(uint16_u *)v68 = v69;
            v67 = v69;
        }
        if (v67 == 0) {
            v70 = *(uint64_u *)&g_14a95ded0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v71 = ((struct s_14107e2e0_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v71->f0x1440_8 = 1;
                v72 = sub_1400063f0();
                v71->f0x1438_64 = v72;
            } else {
                v72 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v72 != v70) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
    if (v27 != 0) {
        v73 = (uint64_t)v27 << 2;
        v74 = 0;
        v75 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        do {
            v76 = *(uint32_u *)(v28 + v74);
            v77 = v75->f0x28_64 + ((uint32_t)(uint16_t)v76 << 4);
            if (*(uint16_u *)(v77 + 8) != (uint16_t)(v76 >> 16)) goto continue_b93;
            v78 = *(uint64_u *)v77;
            if (v78 != 0) {
                *(uint8_t *)local_11a8 = 1;
                *(uint64_u *)&local_11a8[4] = 0;
                sub_1454357e0(((void *)(v78)), 0, ((struct s_1454357e0_2 *)(local_11a8)));
                v75 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            }
        continue_b93:
            v74 = v74 + 4;
        } while (v73 != v74);
    }
    v79 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v80 = *(v256_u *)a2;
    v81 = *(v256_u *)(((char *)((void *)a2)) + 96);
    v82 = *(v256_u *)(((char *)((void *)a2)) + 32);
    v83 = ((struct s_14107e2e0_70 *)(*(ptr_u *)&local_8c[28]));
    v84 = and256(v79, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v85 = and256(v_lshr16x16(v79, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v86 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v85, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v85))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v84, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v84))));
    v87 = v_shuffle32x8(v86, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v88 = v_shuffle32x8(v86, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v89 = or256(v_subsatu8x32(v87, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v87));
    v90 = v_add16x16(and256(v89, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v89, 8));
    v91 = v_add32x8(and256(v90, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v90, 16));
    v92 = or256(v_subsatu8x32(v88, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v88));
    v93 = v_add16x16(and256(v92, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v92, 8));
    v94 = v_add32x8(and256(v93, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v93, 16));
    v95 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v91, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v91, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v94, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v94, 32))));
    v96 = and256(v80, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v97 = and256(v_lshr16x16(v80, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v98 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v97, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v97))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v96, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v96))));
    v99 = v_shuffle32x8(v98, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v100 = v_shuffle32x8(v98, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v101 = or256(v_subsatu8x32(v99, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v99));
    v102 = v_add16x16(and256(v101, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v101, 8));
    v103 = v_add32x8(and256(v102, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v102, 16));
    v104 = or256(v_subsatu8x32(v100, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v100));
    v105 = v_add16x16(and256(v104, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v104, 8));
    v106 = v_add32x8(and256(v105, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v105, 16));
    v107 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v103, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v103, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v106, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v106, 32))));
    v108 = and256(v81, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v109 = and256(v_lshr16x16(v81, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v110 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v109, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v109))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v108, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v108))));
    v111 = v_shuffle32x8(v110, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v112 = v_shuffle32x8(v110, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v113 = or256(v_subsatu8x32(v111, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v111));
    v114 = v_add16x16(and256(v113, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v113, 8));
    v115 = v_add32x8(and256(v114, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v114, 16));
    v116 = or256(v_subsatu8x32(v112, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v112));
    v117 = v_add16x16(and256(v116, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v116, 8));
    v118 = v_add32x8(and256(v117, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v117, 16));
    v119 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v115, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v115, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v118, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v118, 32))));
    v120 = and256(v82, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v121 = and256(v_lshr16x16(v82, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v122 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v121, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v121))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v120, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v120))));
    v123 = v_shuffle32x8(v122, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v124 = v_shuffle32x8(v122, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v125 = or256(v_subsatu8x32(v123, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v123));
    v126 = v_add16x16(and256(v125, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v125, 8));
    v127 = v_add32x8(and256(v126, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v126, 16));
    v128 = or256(v_subsatu8x32(v124, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v124));
    v129 = v_add16x16(and256(v128, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v128, 8));
    v130 = v_add32x8(and256(v129, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v129, 16));
    v131 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v127, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v127, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v130, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v130, 32))));
    v132 = v_add32x8(v_add32x8(v_shuffle64x4(v107, v107, 0, 2, 1, 3), v_shuffle64x4(v95, v95, 0, 2, 1, 3)), v_add32x8(v_shuffle64x4(v131, v131, 0, 2, 1, 3), v_shuffle64x4(v119, v119, 0, 2, 1, 3)));
    v133 = v_add32x4(trunc128_256(v132), extract128_256(v132, 128));
    v134 = v_add32x4(v133, v_shuffle32x4(v133, v133, 2, 3, 2, 3));
    if ((uint32_t)v_add32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)) != (uint32_t)(int16_t)v83->f0x188_16) {
        sub_144ec6720();
        v135 = (struct s_14107e2e0_70 *)v83->f0x4a0_64;
        v136 = (int32_t)v83->f0x1c4_32;
        v137 = v135 == NULL ? v83 : v135;
        v138 = (uint32_t)v83->f0x178_16 * 214 + (uint64_t)v83->f0x164_16 * 6 + v136 * 6 + (uint64_t)v137->f0x1d4_16 * 10 + (((uint64_t)v137->f0x1e4_32 << 6) + ((uint64_t)v137->f0x144_32 << 5)) + ((int64_t)(int16_t)v83->f0x188_16 << 1) + (v83->f0x1a8_16 + (uint64_t)(int16_t)v83->f0x154_16) * 24 + 3216;
        v139 = ((uint64_t (*)(FD_ANYARGS))sub_144f97130)(v138, v136 * 3);
        *(uint64_u *)&local_8c[4] = v139;
        ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_e8))->ctor(v139, v138);
        sub_144ec6670();
        v140 = ((struct s_14002ca80_1 *)(*(ptr_u *)(v83->f0x100_64 + 424)));
        v141 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v142 = v141->f0x8_8;
        if (v142 == 0) {
            sub_1455db994();
            v143 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v144 = v143->f0x8_8;
        } else {
            v144 = v142;
        }
        v145 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v146 = *(uint64_u *)v145;
        *(uint64_u *)&local_8c[20] = v146;
        if (v146 == 0) {
            *(uint64_u *)&local_8c[20] = *(uint64_u *)&g_14aad45b0;
            if (v144 == 0) {
                sub_1455db994();
                v147 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v144 = v147->f0x8_8;
            }
            *(uint64_u *)v145 = *(uint64_u *)&local_8c[20];
        }
        if (v144 == 0) {
            sub_1455db994();
            v148 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_8c[20] = *(uint64_u *)v145;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v148)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(ptr_u *)v145 = local_e8;
            } else {
                sub_1455db994();
                v149 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(ptr_u *)v145 = local_e8;
                if (v149 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(ptr_u *)v145 = local_e8;
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(v256_u *)&local_11a8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_11a8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_11a8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_11a8 = v256(0, 0, 0, 0);
        }
        *(uint64_u *)&local_11a8[128] = 1024;
        *(uint8_t *)&local_11a8[4232] = 0;
        *(uint64_u *)&local_11a8[4240] = 0;
        *(uint16_u *)&local_11a8[4248] = 256;
        *(uint128_u *)&local_11a8[4265] = 0;
        *(uint128_t *)&local_11a8[4256] = 0;
        *(uint8_t *)&local_11a8[4277] = 1;
        v150 = (struct s_14107e2e0_74 *)sub_144f97130(1312);
        if (__builtin_expect(!!(v150 == NULL), 0)) {
            v151 = (uint8_t)(uint64_t)v150;
        } else {
            sub_14095f550(v150, ((struct s_14095f550_1 *)(local_11a8)));
            v151 = v150->f0x51a_8;
        }
        v152 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_8c[28]));
        v150->f0x100_64 = v152->f0x100_64;
        v150->f0x4a8_64 = v152->f0x4a8_64;
        v150->f0x4a0_64 = v152->f0x4a0_64;
        v150->f0x468_64 = v152->f0x468_64;
        v150->f0x51a_8 = (v151 & 0xfd) | (v152->f0x51a_8 & 2);
        v153 = (int16_t)v140->f0x34_16 + (uint64_t)v140->f0x36_16;
        v154 = (void *)sub_144f97130(v153 > -1 ? v153 << 1 : -1);
        memcpy(v154, ((void *)(v152->f0x170_64)), ((int16_t)v140->f0x34_16 + (uint64_t)v140->f0x36_16) << 1);
        v155 = v140->f0x36_16;
        v150->f0x170_64 = (uint64_t)v154;
        v150->f0x178_32 = v155;
        v156 = (int16_t)v140->f0x34_16;
        v150->f0x180_64 = (uint64_t)v154 + ((uint64_t)v155 << 1);
        v150->f0x188_32 = v156;
        if ((void *)v150 == v152) {
            v157 = __clobbered_rdx;
        } else {
            v158 = v150->f0x1a8_16;
            if (v158 != v152->f0x1a8_16) {
                v159 = v150->f0x1aa_16;
                if (v159 != 0) {
                    v160 = (void *)v150->f0x1a0_64;
                    v161 = (uint64_t)((uint32_t)v159 << 3) * 3;
                    v162 = 0;
                    do {
                        v163 = ((char *)(v160)) + v162;
                        VCALL(v163, 0)(v163, 0);
                        v162 = v162 + 24;
                    } while (v161 != v162);
                    if (v160 != NULL) {
                        sub_144d9c130(((uint64_t)(v160)));
                    }
                }
                v164 = *(uint16_u *)(*(uint64_u *)&local_8c[28] + 424);
                if (v150->f0x1a8_16 != v164) {
                    v150->f0x1a8_16 = v164;
                    v150->f0x1aa_16 = v164;
                    if (v164 == 0) {
                        v152 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_8c[28]));
                        v150->f0x1a0_64 = 0;
                        v157 = __clobbered_rdx;
                        goto L_b108;
                    }
                    v165 = (uint64_t)((uint32_t)v164 << 3) * 3;
                    v166 = sub_144d9c140(8, v165);
                    v167 = 0;
                    do {
                        v168 = (void *)(v166 + v167);
                        if (v168 != NULL) {
                            ((struct class_146209118 *)((struct class_146209118 *)v168))->ctor_14();
                            *(ptr_u *)v168 = (void *)&g_146209118;
                        }
                        v167 = v167 + 24;
                    } while (v165 != v167);
                    v150->f0x1a0_64 = v166;
                    v169 = v150->f0x1a8_16;
                    v152 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_8c[28]));
                } else {
                    v169 = v164;
                    v152 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_8c[28]));
                    v166 = v150->f0x1a0_64;
                }
            } else {
                v169 = v158;
                v166 = v150->f0x1a0_64;
            }
            if (v169 != 0) {
                v170 = (void *)v152->f0x1a0_64;
                v171 = (uint64_t)((uint32_t)v169 << 3) * 3;
                v157 = 0;
                for (;;) {
                    *(uint64_u *)(v166 + v157 + 16) = *(uint64_u *)(((char *)(v170)) + v157 + 16);
                    v157 = v157 + 24;
                    if (v171 == v157) break;
                }
            } else {
                v157 = __clobbered_rdx;
            }
        L_b108:
            v150->f0x154_32 = 0;
            v172 = v152->f0x154_32;
            if (v172 != 0) {
                v173 = (void *)v152->f0x158_64;
                v174 = ((uint64_t)v172 << 3) + ((uint64_t)v172 << 4);
                if (v150->f0x150_32 < v172) {
                    v175 = v150->f0x158_64;
                    if (__builtin_expect(!!(v175 != 0), 0)) {
                        sub_144d9c130(v175);
                    }
                    v150->f0x158_64 = 0;
                    v150->f0x150_32 = 0;
                    v176 = sub_144d9c140(4, v174);
                    v150->f0x158_64 = v176;
                    if (v176 == 0) {
                        __trap("bp");
                    }
                    v150->f0x150_32 = v172;
                }
                memcpy(((void *)(v150->f0x158_64)), v173, v174);
                v150->f0x154_32 = v172;
                v157 = __clobbered_rdx;
            }
            v150->f0x164_32 = 0;
            v177 = v152->f0x164_32;
            if (__builtin_expect(!!(v177 != 0), 0)) {
                v178 = (void *)v152->f0x168_64;
                v179 = ((uint64_t)v177 << 1) + ((uint64_t)v177 << 2);
                if (v150->f0x160_32 < v177) {
                    v180 = v150->f0x168_64;
                    if (v180 != 0) {
                        sub_144d9c130(v180);
                    }
                    v150->f0x168_64 = 0;
                    v150->f0x160_32 = 0;
                    v181 = sub_144d9c140(2, v179);
                    v150->f0x168_64 = v181;
                    if (v181 == 0) {
                        __trap("bp");
                    }
                    v150->f0x160_32 = v177;
                }
                memcpy(((void *)(v150->f0x168_64)), v178, v179);
                v150->f0x164_32 = v177;
                v157 = __clobbered_rdx;
            }
        }
        v182 = (struct s_14107e2e0_75 *)v152->f0x4a0_64;
        v183 = v182 == NULL ? v152 : v182;
        if ((void *)v183 != v150) {
            v150->f0x1e4_32 = 0;
            v184 = v183->f0x1e4_32;
            if (v184 != 0) {
                v185 = (void *)v183->f0x1e8_64;
                v186 = (uint64_t)v184 << 6;
                if (v150->f0x1e0_32 < v184) {
                    v187 = v150->f0x1e8_64;
                    if (__builtin_expect(!!(v187 != 0), 0)) {
                        sub_144d9c130(v187);
                    }
                    v150->f0x1e8_64 = 0;
                    v150->f0x1e0_32 = 0;
                    v188 = sub_144d9c140(16, v186);
                    v150->f0x1e8_64 = v188;
                    if (__builtin_expect(!!(v188 == 0), 0)) {
                        __trap("bp");
                    }
                    v150->f0x1e0_32 = v184;
                }
                memcpy(((void *)(v150->f0x1e8_64)), v185, v186);
                v150->f0x1e4_32 = v184;
                v157 = __clobbered_rdx;
            }
        }
        v189 = (void *)v150 == v152;
        if (!v189) {
            v150->f0x1c4_32 = 0;
            v190 = v152->f0x1c4_32;
            if (v190 != 0) {
                v191 = (void *)v152->f0x1c8_64;
                v192 = ((uint64_t)v190 << 1) + ((uint64_t)v190 << 2);
                if (v150->f0x1c0_32 < v190) {
                    v193 = v150->f0x1c8_64;
                    if (__builtin_expect(!!(v193 != 0), 0)) {
                        sub_144d9c130(v193);
                    }
                    v150->f0x1c8_64 = 0;
                    v150->f0x1c0_32 = 0;
                    v194 = sub_144d9c140(2, v192);
                    v150->f0x1c8_64 = v194;
                    if (v194 == 0) {
                        __trap("bp");
                    }
                    v150->f0x1c0_32 = v190;
                }
                memcpy(((void *)(v150->f0x1c8_64)), v191, v192);
                v150->f0x1c4_32 = v190;
                v157 = __clobbered_rdx;
            }
        }
        v195 = (struct s_14107e2e0_75 *)v152->f0x4a0_64;
        v196 = v195 == NULL ? v152 : v195;
        if ((void *)v196 != v150) {
            v150->f0x1d4_32 = 0;
            v197 = v196->f0x1d4_32;
            if (v197 != 0) {
                v198 = (void *)v196->f0x1d8_64;
                v199 = ((uint64_t)v197 << 1) + ((uint64_t)v197 << 3);
                if (v150->f0x1d0_32 < v197) {
                    v200 = v150->f0x1d8_64;
                    if (__builtin_expect(!!(v200 != 0), 0)) {
                        sub_144d9c130(v200);
                    }
                    v150->f0x1d8_64 = 0;
                    v150->f0x1d0_32 = 0;
                    v201 = sub_144d9c140(2, v199);
                    v150->f0x1d8_64 = v201;
                    if (v201 == 0) {
                        __trap("bp");
                    }
                    v150->f0x1d0_32 = v197;
                }
                memcpy(((void *)(v150->f0x1d8_64)), v198, v199);
                v150->f0x1d4_32 = v197;
                v195 = (struct s_14107e2e0_75 *)v152->f0x4a0_64;
                v157 = __clobbered_rdx;
            }
        }
        v202 = v195 == NULL ? v152 : v195;
        if (__builtin_expect(!!((void *)v202 != v150), 0)) {
            v150->f0x144_32 = 0;
            v203 = v202->f0x144_32;
            if (v203 != 0) {
                v204 = (void *)v202->f0x148_64;
                v205 = (uint64_t)v203 << 5;
                sub_145caf5c0(((struct s_140058f30_0 *)(((char *)((void *)v150)) + 320)), v203);
                memcpy(((void *)(v150->f0x148_64)), v204, v205);
                v150->f0x144_32 = v203;
                v157 = __clobbered_rdx;
            }
        }
        if (!v189) {
            v150->f0x1f4_32 = 0;
            v206 = v152->f0x1f4_32;
            if (v206 != 0) {
                v207 = ((char *)((void *)v152)) + 504;
                v208 = ((uint64_t)v206 << 2) + ((uint64_t)v206 << 3);
                if (v150->f0x1f0_32 < v206) {
                    v150->f0x1f0_32 = v206;
                }
                memcpy(((char *)((void *)v150)) + 504, v207, v208);
                v150->f0x1f4_32 = v206;
                v157 = __clobbered_rdx;
            }
        }
        v209 = (struct s_14107e2e0_76 *)v152->f0x108_64;
        v210 = (v157 & 0xffffffffffffff00) | (uint8_t)(v209->f0x78_64 != v209->f0x80_64);
        v211 = (v209->f0x88_64 != 0) & v209->f0x9c_8;
        *(uint64_u *)(v26 - 8) = 0;
        *(uint8_t *)(v26 - 16) = 1;
        v150->f0x108_64 = ((uint64_t)(sub_14017d6c0(v209, v210, 0, v211, __unset(stack_28), __unset(stack_30))));
        v212 = (struct s_14107e2e0_77 *)v152->f0x190_64;
        if (v212 == NULL) {
            v213 = 0;
            v214 = 0;
        } else {
            v213 = v212->f0x12_16;
            v215 = (uint64_t)v212->f0x10_16 << 2;
            v216 = (uint32_t)(v215 + 15) & 0xfffffff0;
            __chkstk();
            v26 = v26 - v216;
            memcpy(((void *)(v26)), ((void *)(v212->f0x8_64)), v215);
            v214 = v26;
        }
        v217 = ((char *)((void *)v152)) + 280;
        *(uint128_u *)&v150->f0x118_64 = *(uint128_u *)v217;
        v150->f0x128_64 = v152->f0x128_64;
        sub_1426806d0(((struct s_14065f9a0_0 *)(((char *)((void *)v150)) + 304)), ((struct s_14065f9a0_0 *)(((char *)((void *)v152)) + 304)));
        v152->f0x134_32 = 0;
        v152->f0x128_64 = 0;
        *(uint128_u *)v217 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v145 = *(uint64_u *)&local_8c[20];
        sub_1452e7a40(((struct class_1461ecb50 *)(local_e8)));
        ((struct class_146187c20 *)((struct class_146187c20 *)local_e8))->dtor();
        v218 = ((struct s_14095f550_1 *)(*(ptr_u *)&local_8c[12]));
        v152->f0x1c4_32 = 0;
        v152->f0x1d4_32 = 0;
        v152->f0x1e4_32 = 0;
        v218->f0x1090_64 = (uint64_t)v150;
        sub_142680800(v152, v218);
        v218->f0x1090_64 = 0;
        sub_14532d530();
        sub_1447cd2d0(((struct s_14002eb40_35 *)(v150->f0x108_64)));
        if (v213 == 0) {
            sub_145034960(((struct s_14002eb40_35 *)(v150->f0x108_64)));
        } else {
            v219 = v150->f0x164_16;
            if (__builtin_expect(!!(v219 != 0), 1)) {
                v220 = (uint32_t)v219 << 1;
                v221 = v220 * 3;
                v222 = 0;
                v223 = 0;
                do {
                    if (__builtin_expect(!!(v222 >= v150->f0x164_16), 1)) {
                        v224 = 0xffff;
                    } else {
                        v224 = *(uint16_u *)(v150->f0x168_64 + v223);
                    }
                    v225 = v224;
                    if (v213 <= v225) {
                        v226 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                    } else {
                        v226 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(v214 + ((uint64_t)(v225 >> 5) << 2)) >> (v225 & 0x1f)) & 1);
                    }
                    v227 = (struct class_14667b360 *)v150->f0x108_64;
                    *(uint8_t *)(v26 - 16) = 0;
                    ((void (*)(FD_ANYARGS))sub_1450349c0)(v227, (uint16_t)v222, 0, v226, __unset(stack_28),   &v220);
                    v223 = v223 + 6;
                    v222 = v222 + 1;
                } while (v221 != v223);
            }
        }
        v228 = (void *)v150->f0x118_64;
        if (v228 != NULL) {
            sub_141363410(((struct s_14000bb80_33 *)(*(uint64_u *)&g_149095be0)), v228);
        }
        v150->f0x118_64 = 0;
        v229 = (void *)v150->f0x120_64;
        if (v229 != NULL) {
            sub_141ce9660(((struct s_141ce9660_0 *)(*(uint64_u *)&g_149095be0)), v229);
        }
        v150->f0x120_64 = 0;
        v83 = ((struct s_14107e2e0_70 *)(*(ptr_u *)&local_8c[28]));
        v230 = (struct class_146209270 *)v150->f0x128_64;
        if (v230 != NULL) {
            sub_141800040(((struct s_141800040_0 *)(*(uint64_u *)&g_149095be0)), v230);
        }
        v150->f0x128_64 = 0;
        sub_141363380(v150);
        sub_14532d4c0();
        sub_144ec6720();
        v231 = *(uint64_u *)&local_8c[4];
        if (v231 != 0) {
            sub_144d9c130(v231);
        }
        sub_144ec6670();
    } else {
        sub_141f963f0(((struct s_14002cd70_0 *)(v83->f0x100_64)));
    }
    v232 = v83->f0x51a_8;
    v233 = v232;
    v234 = (struct s_14107e2e0_71 *)v83->f0x100_64;
    if (v232 <= -1 && v83->f0x164_16 != 0) {
        if (v234->f0x10_32 == 0) {
            sub_140a85660(local_11a8, v234);
            v233 = v83->f0x51a_8;
            v234 = (struct s_14107e2e0_71 *)v83->f0x100_64;
        }
        v83->f0x51a_8 = v233 & 0x7f;
    }
    v2 = VCALL(v234, 182)(v234);
    return v2;
}
