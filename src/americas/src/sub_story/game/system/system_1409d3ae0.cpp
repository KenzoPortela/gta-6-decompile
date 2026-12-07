#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_140ca80c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/physics/physics_1440d4870.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e741c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144f87b60.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"
#include "americas/src/sub_story/game/network/network_14542a280.h"
#include "americas/src/sub_story/game/network/network_1455c7840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1409d3ae0(void *a1, uint64_t a2, uint32_t a3, struct class_1465a42f0 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    uint8_t v4, v14;
    struct s_1409d3ae0_32 *v5;
    bool v10;
    void *v13;
    struct s_1409d3ae0_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf40d + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf08));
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
                a4 = ((struct class_1465a42f0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                    v5 = (struct s_1409d3ae0_32 *)__clobbered_rdx;
                }
                ((struct class_1465a42f0 *)(a4))->ctor(((uint64_t)(v5)));
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf40d + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf08));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_1409d3c50(struct s_1409d3c50_0 *a1, uint64_t a2, struct s_1409d3c50_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1465a42f0 *)((struct class_1465a42f0 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_1409d3ca0(struct s_1409d3ca0_0 *a1, uint64_t a2)
{
    struct s_1409d3ca0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1409d3ca0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 38) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 296)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf08));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_1465a42f0 *class_1465a42f0::ctor(uint64_t a2)
{
    uint128_t v1, v2;
    uint64_t v3;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a42f0_vtbl *)((void *)&g_1465a42f0));
    this->f0x50_32 = 0x1ffff;
    this->f0xd2_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f8000003f800000;
    this->f0xc9_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xaf_64 = 0;
    this->f0x40_64 = 0x7f7fffff00000000;
    this->f0x48_32 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 232) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0x3f8000003f800000;
    this->f0x1c4_32 = 0xffffffff;
    this->f0x190_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)this)) + 320) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    this->f0x4c_32 = 0;
    this->f0xb7_32 = 0;
    this->f0xba_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x1c0_32 = 0;
    this->f0xbe_64 = 0x1010001;
    this->f0xc6_8 = 0;
    this->f0xc7_16 = 1;
    this->f0xd1_8 = 0;
    this->f0xca_32 = 0;
    this->f0xce_16 = 0;
    this->f0xd0_8 = (uint8_t)sub_1409d3e70(0x55e83491, (a2 & 0xffffffffffffff00) | 1);
    return this;
}

int32_t sub_1409d3e70(uint32_t a1, uint32_t a2)
{
    return sub_1409d3e80(a1, a2);
}

int32_t sub_1409d3e80(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_1409d3e80_32 *v5;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1498fa128;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if ((uint8_t)sub_14542a280() == 0) {
                v4 = a2;
            } else {
                v5 = (struct s_1409d3e80_32 *)sub_1455c7840();
                v4 = (uint32_t)sub_144f87b60(((void *)(v5->f0x28_64)), v5->f0x30_32, a1, a2);
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_1498fa128)));
            return v4;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_1498fa128, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_1498fa130 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_1498fa130;
            v11 = v9;
            for (;;) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = *(uint64_u *)&g_1498fa130;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_1498fa130, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_1498fa130;
        do {
            local_40 = v15;
            for (; v15 <= 4294967295; v15 = local_40) {
                if ((uint8_t)sub_140006180(&g_1498fa130, 1, &local_40) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_1498fa130, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_40 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}

uint64_t class_1465a42f0::vf1()
{
    uint8_t v1, v4, v5;
    uint64_t v2, v9, v15;
    void *v3, *v6;
    struct s_1409d3fc0_33 *v7;
    struct s_1409d3fc0_36 *v8;
    struct s_1409d3fc0_39 *v10;
    int64_t v11;
    uint128_t v12, v13, v14;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = 1;
    v2 = this->f0x8_64 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 48);
    v4 = *(uint8_t *)v3;
    this->f0x184_32 = *(uint32_u *)&g_14abbef44;
    this->f0xba_8 = 1;
    v5 = (v4 != 4) | (v2 == 0);
    v6 = (void *)(v5 != 0 ? 0 : v2);
    if (v5 != 1 || (((uint32_t)1 << (v4 & 0x1f)) & 0x1c) != 0) {
        v7 = (struct s_1409d3fc0_33 *)sub_1450bb780(*(uint32_u *)(v2 + 156));
        if (v7 != NULL) {
            sub_144e40a00(((struct class_14653e240 *)(v7)), local_58);
            *(uint128_t *)(((char *)((void *)this)) + 336) = *(uint128_t *)local_58;
            sub_140ca80c0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 32))), this);
            v1 = 0;
        }
    } else {
        v7 = NULL;
    }
    v8 = ((struct s_1409d3fc0_36 *)(*(ptr_u *)(v2 + 56)));
    if (v8 != NULL && v8->f0x10_32 != 0) {
        if (v8->f0x156_8 == 1 && (v8->f0x1c_8 & 8) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
            v10 = ((struct s_140065f80_16 *)(*(ptr_u *)v9));
            if (v10 == NULL) {
                v11 = 4;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    ((void (*)(FD_ANYARGS))sub_1455db994)(4);
                    v10 = ((struct s_140065f80_16 *)(*(ptr_u *)v9));
                }
                if (v10->f0x88_64 == 0) {
                    v11 = 4;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v11 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
                }
            }
            *(ptr_u *)local_58 = &local_70;
            *(ptr_u *)&local_58[8] = (void *)sub_1440d4870;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            local_70 = v2;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            v8 = (struct s_1409d3fc0_36 *)sub_1402e5b80(v11, ((struct s_140007b80_0 *)(local_58)));
        }
        if (v1 == 0) {
            v8 = (struct s_1409d3fc0_36 *)sub_144e741c0(v7->f0x160_32);
            if ((uint8_t)(uint64_t)v8 != 0) {
                v12 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v12));
                v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
                local_68 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
                sub_14506dcb0(this, &local_68);
            }
        }
    }
    if (v6 != NULL) {
        sub_145218c30(((struct s_1400016d0_33 *)(v6)));
    }
    if (*(uint8_t *)v3 == 2) {
        v8 = (struct s_1409d3fc0_36 *)sub_14501d0a0(*(uint32_u *)(v2 + 156));
        if (v8 != NULL && *(uint8_t *)(((char *)((void *)v8)) + 1760) == 14) {
            this->f0xbb_8 = 1;
            this->f0xbe_8 = 0;
            this->f0xd2_8 = this->f0xd2_8 | 4;
        }
    }
    return (uint64_t)v8;
}
