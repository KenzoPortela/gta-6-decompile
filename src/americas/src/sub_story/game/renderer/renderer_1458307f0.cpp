#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458307f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae4c20.h"
#include "americas/src/sub_story/game/audio/audio_141ae5250.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145831470.h"

int32_t class_1463985b0__vf5(uint64_t a1, struct s_1409a5640_0 *a2, uint32_t a3, struct class_146398cb0 *a4, uint64_t a5)
{
    return sub_145830810(a2, a3, a4, ((struct s_1409a4d50_2 *)(a5)));
}

int32_t sub_145830810(struct s_1409a5640_0 *a1, uint32_t a2, struct class_146398cb0 *a3, struct s_142f2d740_3 *a4)
{
    uint64_t rdi;
    struct s_145830810_32 *v1;
    int32_t v2, v4, v5;
    struct s_1409a7130_1 *v3;
    struct s_1409a7130_1 *v6;

    v1 = (struct s_145830810_32 *)sub_144e929d0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)v1->f0x99_8 & 7;
    if (__builtin_expect(!!(v2 != 5), 0)) {
        if (v2 == 6) {
            v3 = (struct s_1409a7130_1 *)sub_142f2da30(a1, a4);
            if (v3 != NULL) {
                sub_1409a7130(a3, v3);
                return (rdi & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        v4 = v1->f0x1dc_32;
        if (__builtin_expect(!!(v4 - 9 < 3), 0)) {
            return sub_142f2d740(a1, v1->f0x2c_32, a3, a4);
        }
        v5 = (rdi & 0xffffffffffffff00) | 1;
        if (v4 <= 6 && ((uint32_t)98 >> (v4 & 0x1f)) & 1) {
            return v5;
        }
        if ((uint8_t)sub_1458308f0(a1) != 0) {
            v6 = (struct s_1409a7130_1 *)sub_1458309a0(a1, v1, a4);
            if (v6 != NULL) {
                sub_1409a7130(a3, v6);
                return v5;
            }
        }
    }
    return 0;
}

int32_t sub_1458308f0(struct s_1458308f0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2;
    uint64_t v3;

    if ((uint8_t)sub_145830950(a1) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x4010_32;
        v3 = sub_1407bdfb0(v2);
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 == 0) {
            if (((uint8_t)v2 & 8) != 0) {
                if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3e20))) != 0) {
                    return v1;
                }
            }
            return sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3e70)));
        }
    }
    return v1;
}

int32_t sub_145830950(struct s_145830950_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = a1->f0x4010_32;
    if (__builtin_expect(!!((v2 & 2) != 0), 1)) {
        return v1;
    }
    if (__builtin_expect(!!((v2 & 1) == 0), 0)) {
        return 0;
    }
    if ((v2 & 8) != 0) {
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3e20))) != 0) {
            return v1;
        }
    }
    if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(((char *)((void *)a1)) + 0x3e70))) != 0) {
        return v1;
    }
    return 0;
}

void *sub_1458309a0(struct s_1409a68d0_0 *a1, struct s_1458309a0_1 *a2, struct s_1458309a0_2 *a3)
{
    float v1;
    struct s_1409a5640_2 *v2;
    struct s_1458309a0_32 *v3;
    int32_t v4, v8;
    uint64_t v5;
    struct s_1458309a0_33 *v6;
    uint16_t v7;
    uint8_t v9, v10;
    void *v11;
    uint128_t v12;
    uint8_t local_98[39];
    uint128_t local_68;

    v1 = a2->f0x2c_f32;
    if (!(v1 > 0.0f)) {
        return NULL;
    }
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0;
    *(uint32_u *)&local_98[24] = 0xbf800000;
    *(uint16_u *)&local_98[28] = 257;
    *(uint8_t *)&local_98[30] = 1;
    *(uint64_u *)&local_98[31] = 0;
    if (a3 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1409a5640_2 *)a3->f0x20_64;
    }
    sub_145830b70(a1, ((struct s_1409a55f0_1 *)(local_98)), v2);
    if (__builtin_expect(!!(a2->f0x1dc_32 == 2), 0)) {
        *(uint8_t *)&local_98[38] = 1;
    }
    v3 = (struct s_1458309a0_32 *)sub_145830b40(a1);
    if (v3 == NULL) {
        return NULL;
    }
    do {
        v4 = v3->f0x20_32;
        v5 = (uint64_t)v4 & 0xffff;
        if (v5 == 0xffff || (uint32_t)v5 > 4799) goto continue_b15;
        v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
        if (v6 == NULL) goto continue_b15;
        v7 = v6->f0x8_16;
        v8 = v4 >> 16;
        v9 = v7 != 0;
        v10 = v6->f0x48_16 != 0;
        if (v8 >= v7) goto continue_b15;
        if ((v9 | v10) == 0) goto continue_b15;
        v11 = (void *)v6->f0x0_64;
        if (v11 == NULL) goto continue_b15;
        v12 = *(uint128_u *)(((char *)(v11)) + (uint64_t)v8 * 52);
        if ((uint8_t)sub_1409a68d0(a1, v3, ((struct s_1409a68d0_2 *)(local_98)), a3, 0) != 0) {
            local_68 = v12;
            if ((uint8_t)sub_141ae4c60(&local_68, v1, 1) != 0) {
                return (void *)v3;
            }
        }
    continue_b15:
        v3 = (struct s_1458309a0_32 *)sub_145831470(a1);
    } while (v3 != NULL);
    return NULL;
}

uint64_t sub_145830b40(struct s_145830b40_0 *a1)
{
    if ((uint8_t)sub_1407bdfb0(a1->f0x4010_32) != 0) {
        sub_145830da0(a1);
    }
    return sub_145830bb0(a1);
}

void sub_145830b70(struct s_145830b70_0 *a1, struct s_145830b70_1 *a2, struct s_1409a5640_2 *a3)
{
    sub_1409a5640(a1, a2, a3);
    if (a2->f0x1d_8 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_141ae4c20(a1->f0x3fac_32) != 0), 0)) {
            a2->f0x1d_8 = 0;
        }
    }
    return;
}

uint64_t sub_145830bb0(struct s_145830bb0_0 *a1)
{
    a1->f0x17b8_8 = 0;
    a1->f0x1808_8 = 0;
    a1->f0x1858_8 = 0;
    a1->f0x18a8_8 = 0;
    a1->f0x18f8_8 = 0;
    a1->f0x1948_8 = 0;
    a1->f0x1998_8 = 0;
    a1->f0x19e8_8 = 0;
    a1->f0x1a38_8 = 0;
    a1->f0x1a88_8 = 0;
    a1->f0x1ad8_8 = 0;
    a1->f0x1b28_8 = 0;
    a1->f0x1b78_8 = 0;
    a1->f0x1bc8_8 = 0;
    a1->f0x1c18_8 = 0;
    a1->f0x1c68_8 = 0;
    a1->f0x3eb8_8 = 0;
    a1->f0x3e68_8 = 0;
    return ((uint64_t)(sub_145831470(a1)));
}

int32_t class_146398670::vf11(uint64_t a2, uint64_t a3, struct s_141ae5250_0 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    void *v1;
    uint32_t v2, v5;
    uint8_t v3, v4;
    uint64_t v6, v7;
    uint8_t local_b9;
    uint8_t local_b8[40];
    uint8_t local_88[16];
    uint8_t local_78[72];

    v1 = (void *)a5;
    ((struct class_146398cb0 *)((struct class_146398cb0 *)local_b8))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, a4, *(uint32_u *)v1, local_b8, a3)   == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = this->f0x101_8;
        if ((uint8_t)sub_141ae5250(a4, *(uint32_u *)v1, ((struct class_146398cb0 *)(local_b8)), ~(this->f0x100_8 | v3) & 1, v3, ((uint64_t)(local_78)), ((uint64_t)(&local_b9))) == 0) {
            v2 = 0xffffffff;
        } else {
            this->f0xf8_64 = 0;
            v4 = a7;
            v5 = a6;
            if (__builtin_expect(!!(this->f0x101_8 != 0), 1)) {
                v6 = 0x900000008;
                this->f0xf8_64 = v6;
            } else if (this->f0x100_8 == 1) {
                v7 = 0xb0000000a;
                this->f0xf8_64 = v7;
            }
            v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf12)(this, a2, a3, v1, v5, v4, local_78, *(uint32_u *)&local_b8[32], *(uint32_u *)&local_b8[36], local_b9);
        }
    }
    *(ptr_u *)local_b8 = (void *)&g_146398cb0;
    sub_1409a5150(local_88);
    return v2;
}

void sub_145830da0(struct s_145830da0_0 *a1)
{
    uint32_t v1;
    struct s_145830da0_32 *v2;
    void *v3;
    uint8_t local_b8[24];
    uint8_t local_98[32];
    uint8_t local_78[74];
    uint128_t local_28;

    *(v256_u *)&local_78[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[52] = 0x3f800000bf800000;
    *(uint64_u *)&local_78[60] = 0;
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_78[66] = 0;
    *(uint64_u *)&local_b8[8] = 0x40a0000000000000;
    *(uint64_u *)&local_b8[16] = 0x40a000003f800000;
    v1 = a1->f0x3fac_32;
    v2 = (struct s_145830da0_32 *)sub_140f371e0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (v2->f0x2b58_32 != 1) {
            v3 = *(ptr_u *)&g_14ab56e38;
            if (v3 != NULL) {
                *(uint8_t *)&local_78[69] = 1;
                local_28 = *(uint128_t *)(((char *)(v3)) + 112);
                sub_144dc3790(&local_28, local_98);
                sub_1409a59a0(v1, local_78);
            }
            *(uint32_u *)local_b8 = 0x40400000;
        } else {
            sub_145831140(a1, ((struct s_1401994f0_36 *)(local_b8)), ((struct s_145831140_2 *)(local_98)));
        }
    }
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 6000)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 6080)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 6160)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 6240)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 6320)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 6400)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 6480)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 6560)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 6640)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 6720)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 6800)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 6880)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 6960)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7040)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7120)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7200)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7280)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7360)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7440)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7520)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7600)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7680)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7760)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7840)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 7920)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 8000)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 8080)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 8160)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 8240)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 8320)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 8400)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a1)) + 8480)), ((struct s_140040580_32 *)(local_b8)), ((struct s_1409a64b0_3 *)(local_98)));
    return;
}

void sub_145831140(struct s_145831140_0 *a1, struct s_145831260_0 *a2, struct s_145831140_2 *a3)
{
    uint32_t v1;
    struct s_145831140_32 *v2;
    uint128_t v3;
    struct s_145831140_33 *v4;
    float v5, v7;
    uint8_t v6, v8;
    uint128_t local_48;

    sub_140f37030(a1->f0x3fac_32, &local_48);
    *(uint128_t *)a3 = local_48;
    sub_1409a59a0(a1->f0x3fac_32, &local_48);
    *(uint128_t *)(((char *)((void *)a3)) + 32) = local_48;
    v1 = a1->f0x3fac_32;
    v2 = (struct s_145831140_32 *)sub_140f37130(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_145831140_33 *)sub_144f68b80(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x56e4_f32;
            v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), (uint128_t)as_u32(v5), (uint128_t)v4->f0x56e8_32);
        }
    }
    *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)(((char *)(sub_140f371e0(v1))) + 0x2b00);
    v6 = *(uint8_t *)&g_147ed6068;
    a3->f0x64_8 = v6;
    if (v6 == 1) {
        v7 = as_f32((uint32_t)sub_1409a5e60(a1, 1));
        a3->f0x50_f32 = v7 + v7;
    }
    *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)(((char *)((void *)a1)) + 0x3f10);
    v8 = (uint8_t)sub_1409a5730(a1->f0x3fac_32);
    a3->f0x66_8 = v8 ^ 1;
    if (v8 == 0) {
        a3->f0x5c_32 = 0x42480000;
    }
    sub_145831260(a2, v3, a3->f0x67_8);
    return;
}

void sub_145831260(struct s_145831260_0 *a1, uint128_t a2, uint8_t a3)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    bool v3;

    v1 = *(float_u *)&g_14a0205c4;
    v2 = *(float_u *)&g_14a0205c8;
    v3 = (a3 & 1) != 0;
    v4 = *(float_u *)&g_14a0205bc;
    a1->f0x4_f32 = (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v1), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)a2))))) - v1) * (*(float_u *)&g_14a0205c0 - v4) / (v2 - v1) + v4;
    v5 = *(float_u *)&g_14a020604;
    v6 = *(float_u *)&g_14a020608;
    v7 = *(float_u *)&g_14a0205fc;
    a1->f0x10_f32 = (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v6, as_f32((uint32_t)a2))))) - v5) * (*(float_u *)&g_14a020600 - v7) / (v6 - v5) + v7;
    v8 = *(float_u *)&g_14a020614;
    v9 = *(float_u *)&g_14a020618;
    v10 = *(float_u *)&g_14a02060c;
    a1->f0xc_f32 = (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, as_f32((uint32_t)a2))))) - v8) * (*(float_u *)&g_14a020610 - v10) / (v9 - v8) + v10;
    v11 = *(float_u *)&g_14a020624;
    v12 = *(float_u *)&g_14a020628;
    v13 = *(float_u *)&g_14a02061c;
    a1->f0x8_f32 = (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v12, as_f32((uint32_t)a2))))) - v11) * (*(float_u *)&g_14a020620 - v13) / (v12 - v11) + v13;
    v14 = *(float_u *)&g_14a020644;
    v15 = *(float_u *)&g_14a020648;
    v16 = *(float_u *)&g_14a02063c;
    a1->f0x14_f32 = (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v14), 0, 32), (uint128_t)as_u32(v14), (uint128_t)as_u32(f32_min_x86(v15, as_f32((uint32_t)a2))))) - v14) * (*(float_u *)&g_14a020640 - v16) / (v15 - v14) + v16;
    v17 = *(float_u *)(v3 ? (uint64_t)&g_14a020634 : (uint64_t)&g_14a0205d4);
    v18 = *(float_u *)(v3 ? (uint64_t)&g_14a020638 : (uint64_t)&g_14a0205d8);
    v19 = *(float_u *)(v3 ? (uint64_t)&g_14a02062c : (uint64_t)&g_14a0205cc);
    a1->f0x0_f32 = (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v17), 0, 32), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(v18, as_f32((uint32_t)a2))))) - v17) * (*(float_u *)(v3 ? (uint64_t)&g_14a020630 : (uint64_t)&g_14a0205d0) - v19) / (v18 - v17) + v19;
    return;
}
