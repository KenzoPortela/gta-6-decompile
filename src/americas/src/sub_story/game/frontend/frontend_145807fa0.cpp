#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145807fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/system/system_14032b1e0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/control/control_141a24ca0.h"
#include "americas/src/sub_story/game/network/network_141a24e40.h"
#include "americas/src/sub_story/game/network/network_141a24f30.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/peds/peds_141a2de00.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_14433ef40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

int32_t sub_145807fa0(struct class_1465a5750 *a1)
{
    struct s_145807fa0_33 *v1;
    struct s_145807fa0_34 *v2;
    struct s_145807fa0_35 *v3;
    uint32_t v4, v5, v9, v12, v13;
    void *v6, *v8, *v14, *v15;
    uint64_t v7, v10;
    struct s_145807fa0_38 *v11;
    struct class_1465ce900 *v16;
    v256_t v17, v18, v19, v20;
    uint128_t local_508;
    uint8_t local_4f8[112];
    uint8_t local_488[196];
    uint8_t local_3b8[898];

    v1 = (struct s_145807fa0_33 *)a1->f0x10_64;
    v2 = (struct s_145807fa0_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_140c2ff20(v1) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
            return 0;
        }
        a1->f0x602_8 = 1;
        local_508 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_508, local_3b8);
        *(uint128_t *)(((char *)((void *)a1)) + 1520) = *(uint128_t *)local_3b8;
        sub_1458083a0(((struct s_140095400_0 *)(local_3b8)));
        v3 = (struct s_145807fa0_35 *)a1->f0x1e8_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 1)(v3);
                v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v3, 2)(v3);
                }
            }
        }
        *(uint128_t *)&a1->f0x1e0_64 = *(uint128_t *)local_3b8;
        ((struct class_1465ce930 *)((struct class_1465ce930 *)local_3b8))->ctor();
        *(uint16_u *)&local_3b8[896] = 0;
        if ((uint8_t)sub_1458085c0(v1, ((struct s_141a2db80_1 *)(a1->f0x1e0_64)), ((struct class_1465ce930 *)(local_3b8)), a1->f0x5dc_32, a1->f0x5ec_32) != 0) {
            a1->f0x601_8 = 1;
            sub_14027f110(((char *)((void *)a1)) + 1392, ((void *)(a1->f0x1e0_64 + 48)));
            v6 = ((char *)((void *)a1)) + 1456;
            v7 = a1->f0x1e0_64 + 64;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v6, *(uint128_u *)v7)) & 7) != 0) {
                *(uint128_t *)v6 = *(uint128_t *)v7;
            }
            v8 = ((char *)((void *)a1)) + 496;
            sub_141a2de00(((struct s_141a2de00_0 *)(v8)), ((struct s_141a2de00_0 *)(local_3b8)));
            if ((void *)&v2->f0x1490_64 != &a1->f0x608_64) {
                a1->f0x608_64 = v2->f0x1490_64;
                a1->f0x610_64 = v2->f0x1498_64;
            }
            if ((a1->f0x541_8 & 1) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
                return 0;
            }
            v9 = *(uint32_u *)(a1->f0x1e0_64 + 808);
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 != NULL) {
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) == v13) {
                            v14 = (void *)v11->f0x0_64;
                            if (v14 != NULL) {
                                v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
                                if (*(uint8_t *)(((char *)(v15)) + 48) == 2 && a1->f0x230_32 != 0) {
                                    sub_14032b1e0(v1, ((struct s_1400016d0_33 *)(v15)));
                                }
                            }
                        }
                    }
                }
            }
            sub_145808430(a1->f0x230_32, a1->f0x4b0_32, v1->f0x9c_32);
            v16 = (struct class_1465ce900 *)sub_144f97130(48);
            if (v16 == NULL) {
                sub_140315750(((struct s_14014bcc0_33 *)(v2->f0x6e68_64)), 0x20cda4a9, 0);
                return 0;
            }
            ((struct class_1465ce900 *)(v16))->ctor(v1, ((struct class_1465ce930 *)(v8)), ((struct s_1458084a0_3 *)(((char *)((void *)a1)) + 480)));
            sub_140315750(((struct s_14014bcc0_33 *)(v2->f0x6e68_64)), 0x20cda4a9, v16);
            return 0;
        }
        if ((a1->f0x5ec_8 & 0x20) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
            return 0;
        }
        *(uint64_u *)&local_4f8[88] = 0;
        *(v256_u *)&local_4f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_4f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_4f8[50] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_4f8[96] = 0x4cbebc2000000000;
        *(uint32_u *)&local_4f8[104] = 0;
        if ((uint8_t)sub_1440db4f0(v1->f0x9c_32, local_4f8, 0, 0) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = *(v256_u *)local_4f8;
            v18 = *(v256_u *)&local_4f8[32];
            v19 = *(v256_u *)&local_4f8[64];
            v20 = *(v256_u *)&local_4f8[80];
            *(uint64_u *)&local_488[56] = 0;
            *(uint64_u *)local_488 = 0x1ffff00000000;
            *(uint8_t *)&local_488[8] = 0;
            *(uint32_u *)&local_488[12] = 0;
            *(uint8_t *)&local_488[48] = 0;
            *(uint32_u *)&local_488[64] = 0;
            *(v256_u *)&local_488[16] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_488[192] = 0xbf800000;
            *(v256_u *)&local_488[144] = v19;
            *(v256_u *)&local_488[80] = v17;
            *(v256_u *)&local_488[112] = v18;
            *(v256_u *)&local_488[160] = v20;
            sub_1440db5d0(v1->f0x9c_32, local_488);
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        return 0;
    }
    return 1;
}

uint64_t sub_1458083a0(struct s_1456eb0f0_0 *a1)
{
    uint8_t local_20[16];

    sub_1458083d0(((struct s_1458083d0_0 *)(local_20)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1456eb0f0)(a1, ((void *)(*(uint64_u *)&local_20[8])), ((void *)(*(uint64_u *)local_20)))));
}

void sub_1458083d0(struct s_1458083d0_0 *a1)
{
    struct class_1465d5be0 *v1;
    void *v2;

    v1 = (struct class_1465d5be0 *)sub_144d9c140(16, 1184);
    v2 = ((char *)((void *)v1)) + 16;
    ((struct class_14666da28 *)((struct class_14666da28 *)v2))->ctor();
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = ((struct class_1465d5be0_vtbl *)((void *)&g_1465d5be0));
    }
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)v2;
    return;
}

void sub_145808430(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    struct s_140264ac0_0 *v2;
    uint8_t local_13[1];
    uint8_t local_12[1];
    uint8_t local_11[1];

    v1 = sub_144e6ea40(a3);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
    if (a1 - 1 < 2) {
        v3 = (uint64_t)local_11;
        v4 = 0x8a7ba4e7;
    } else if (((a2 ^ 0xc801d6c) | (a1 ^ 6)) == 0) {
        v3 = (uint64_t)local_12;
        v4 = 0x52ed1bb2;
    } else {
        v3 = (uint64_t)local_13;
        v4 = 0xc59945f;
    }
    *(uint8_t *)v3 = 1;
    sub_140264ac0(v2, v4, ((void *)(v3)), 2);
    return;
}

struct class_1465ce900 *class_1465ce900::ctor(void *a2, struct class_1465ce930 *a3, struct s_1458084a0_3 *a4)
{
    void *v1;
    struct s_1458084a0_32 *v2;
    uint32_t v3, v5, v6;
    struct s_1458084a0_33 *v4;
    uint128_t local_28;

    this->vt = ((struct class_1465ce900_vtbl *)((void *)&g_1465ce900));
    this->f0x8_64 = (uint64_t)a2;
    v1 = ((char *)((void *)this)) + 16;
    *(uint128_u *)v1 = 0;
    v2 = (struct s_1458084a0_32 *)a4->f0x8_64;
    *(uint128_u *)(((char *)((void *)this)) + 32) = *(uint128_u *)a4;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
    }
    sub_145808530(((struct s_140095400_0 *)(&local_28)), a3);
    v4 = (struct s_1458084a0_33 *)this->f0x18_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    *(uint128_u *)v1 = local_28;
    return this;
}

uint64_t sub_145808530(struct s_1456eb0f0_0 *a1, struct s_1458088f0_1 *a2)
{
    uint8_t local_20[16];

    sub_145808560(((struct s_1458083d0_0 *)(local_20)), a2);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1456eb0f0)(a1, ((void *)(*(uint64_u *)&local_20[8])), ((void *)(*(uint64_u *)local_20)))));
}

void sub_145808560(struct s_145808560_0 *a1, struct s_1458088f0_1 *a2)
{
    struct class_1465d5be0 *v1;
    void *v2;

    v1 = (struct class_1465d5be0 *)sub_144d9c140(8, 912);
    v2 = ((char *)((void *)v1)) + 16;
    ((struct class_1465ce930 *)((struct class_1465ce930 *)v2))->ctor_2(a2);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = ((struct class_1465d5be0_vtbl *)((void *)&g_1465d5be0));
    }
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)v2;
    return;
}

int32_t sub_1458085c0(struct s_145808860_0 *a1, struct s_141a2db80_1 *a2, struct class_1465ce930 *a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v17;
    v256_t v18;
    uint128_t local_168;
    uint8_t local_158[48];
    uint8_t local_128[16];
    uint8_t local_118[172];

    v1 = a5;
    if (a4 != 3.4028235e38f) {
        v2 = (uint128_t)as_u32(a4);
        v3 = (uint128_t)as_u32(a4 * 0.63661975f);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
        v7 = v_sitof32x4(v6);
        v8 = v6 & u128(0x100000001, 0x100000001);
        v9 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v12 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v_select32x4(v_eq32x4(v8, 0), v11, v12);
        v14 = v_select32x4(v_sub32x4(0, v8), v11, v12);
        v15 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
        v16 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)local_158 = v_shuffle32x4(v_shuffle32x4(0, v16, 4, 1, 2, 3), v15, 0, 4, 1, 5);
        *(uint128_t *)&local_158[16] = v_shuffle32x4(v_shuffle32x4(0, v15 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v16, 0, 4, 1, 5);
        *(uint64_u *)&local_158[32] = 0;
        *(uint64_u *)&local_158[40] = 0x3f8000003f800000;
        local_168 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_168, local_128);
        v17 = (uint64_t)local_158;
    } else {
        v17 = 0;
    }
    v18 = *(v256_t *)&g_1461618e0;
    *(uint64_u *)local_118 = 0xffffffff;
    *(v256_u *)&local_118[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[68] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[100] = v18;
    *(uint64_u *)&local_118[132] = 0xbf80000000000000;
    *(uint64_u *)&local_118[140] = 0;
    *(uint64_u *)&local_118[148] = 0xbf800000ff7fffff;
    *(uint32_u *)&local_118[156] = 0xbf800000;
    *(uint8_t *)&local_118[168] = 0;
    *(uint64_u *)&local_118[160] = 0;
    *(uint16_u *)&local_118[169] = 6272;
    *(uint8_t *)&local_118[171] = 0;
    return sub_145808860(a1, a2, ((struct s_1403ddab0_33 *)(a3)), v1, ((uint64_t)(local_118)), 0xffffffff, v17, 0xbf800000);
}

int32_t sub_145808860(struct s_145808860_0 *a1, struct s_141a2db80_1 *a2, struct s_141a2d5d0_1 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v5;
    struct s_145808860_33 *v2;
    uint32_t v3, v4;
    struct s_140bc1710_0 *v6;
    struct s_145808860_32 *v7;

    v1 = a7;
    v2 = (struct s_145808860_33 *)a5;
    v3 = a6;
    v4 = a8;
    if (((uint8_t)a4 & 0x40) == 0) {
        v2->f0x78_32 = v4;
        v5 = sub_141a2d5d0(a1, a3, ((struct s_141a2d5d0_2 *)(v2)), a2, a4, v1, v3);
    } else {
        v6 = (struct s_140bc1710_0 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_145808860_32 *)sub_140bc1710(v6);
            if (v7 != NULL) {
                return sub_141a2d700(((struct s_141a2d710_0 *)(v7->f0x18_64)), a2, a3);
            }
        }
        v5 = 0;
    }
    return v5;
}

struct class_1465ce930 *class_1465ce930::ctor_2(struct class_1465ce930 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1465ce930_vtbl *)((void *)&g_1465ce930));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 189) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 221) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 208) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 253) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 240) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 272) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 285) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 317) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 349) = 0;
    ((struct class_1465d8190 *)((struct class_1465d8190 *)((uint64_t)this + 368)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 808) = 0;
    this->f0x338_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 832) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x350_32 = 0;
    }
    this->f0x370_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 856) = 0;
    this->f0x368_32 = 0;
    v1 = a2->f0xa0_32;
    if (v1 != this->f0xa0_32) {
        this->f0xa0_32 = v1;
    }
    v2 = a2->f0x40_32;
    if (v2 != this->f0x40_32) {
        this->f0x40_32 = v2;
    }
    v3 = a2->f0x58_32;
    if (v3 != this->f0x58_32) {
        this->f0x58_32 = v3;
    }
    v4 = a2->f0x70_32;
    if (v4 != this->f0x70_32) {
        this->f0x70_32 = v4;
    }
    v5 = a2->f0x88_32;
    if (v5 != this->f0x88_32) {
        this->f0x88_32 = v5;
    }
    v6 = a2->f0x338_32;
    if (v6 != this->f0x338_32) {
        this->f0x338_32 = v6;
    }
    this->f0xc4_32 = a2->f0xc4_32;
    this->f0xe4_32 = a2->f0xe4_32;
    this->f0x104_32 = a2->f0x104_32;
    this->f0x124_32 = a2->f0x124_32;
    this->f0x144_32 = a2->f0x144_32;
    this->f0x164_32 = a2->f0x164_32;
    this->f0xa8_32 = a2->f0xa8_32;
    v7 = a2->f0x368_32;
    if (v7 != 0) {
        this->f0x368_32 = v7;
    }
    this->f0x370_32 = a2->f0x370_32;
    this->f0x350_32 = a2->f0x350_32;
    this->f0x374_32 = a2->f0x374_32;
    sub_141a24e40(((struct s_140005030_32 *)(((char *)((void *)this)) + 416)), ((char *)((void *)a2)) + 424, ((char *)((void *)a2)) + (uint64_t)a2->f0x1a4_32 * 24 + 424);
    this->f0x378_32 = a2->f0x378_32;
    return this;
}
