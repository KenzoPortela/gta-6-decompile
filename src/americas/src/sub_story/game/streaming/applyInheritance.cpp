#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "__w/1/s/Source/Shared/http_utils.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/script/script_14080e220.h"
#include "americas/src/sub_story/game/network/network_140865920.h"
#include "americas/src/sub_story/game/network/network_140d37810.h"
#include "americas/src/sub_story/game/frontend/frontend_141517700.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6fa0.h"
#include "americas/src/sub_story/game/audio/audio_141b9c880.h"
#include "americas/src/sub_story/game/streaming/streaming_141bc53f0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/physics/physics_144076c60.h"
#include "americas/src/sub_story/game/physics/physics_144077970.h"
#include "americas/src/sub_story/game/streaming/streaming_144d97360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/physics/physics_144ed3720.h"
#include "americas/src/sub_story/game/streaming/streaming_144ed3810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb58f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_144fc2280.h"
#include "americas/src/sub_story/game/physics/physics_144fcd060.h"
#include "americas/src/sub_story/game/streaming/streaming_144ff9400.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2070.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_14536f770.h"
#include "americas/src/sub_story/game/streaming/streaming_145370c30.h"
#include "americas/src/sub_story/game/camera/camera_1453eb1d0.h"
#include "americas/src/sub_story/game/audio/audio_145591300.h"
#include "americas/src/sub_story/game/network/network_1455c91f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5f290.h"

uint64_t sub_14128b5a0(struct s_14128b5a0_0 *a1)
{
    uint64_t v1, v3, v9, v10, v13;
    void *v2, *v7;
    struct s_14128b5a0_37 *v4, *v6;
    bool v5;
    uint8_t v8;
    struct s_14128b5a0_33 *v11;
    struct s_14128b5a0_39 *v12;
    struct s_144fcd060_0 *v14;
    uint64_t local_130;
    uint8_t local_128[264];

    v1 = sub_14128b870(((void *)("unavailable")), local_128);
    v2 = (void *)sub_14128bc40(((struct class_1465a06b0 *)(a1)));
    local_130 = (uint64_t)v2;
    v3 = a1->f0x20_64;
    if (__builtin_expect(!!((v3 >> 24) & 1 && a1->f0x88_8 == 1), 0)) {
        if (*(uint64_u *)v2 == 0) goto L_b4;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4168) == 0), 0)) {
            v4 = (struct s_14128b5a0_37 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
            v5 = v4 == NULL;
            if (!v5) {
                v4->f0x17_8 = 0;
                v4->f0x18_32 = 0;
                *(uint128_u *)v4 = 0;
                v4->f0x10_32 = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = ((struct s_14128b5a0_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4168)));
            if (v6 == v4) {
                if (v5) goto L_b16;
                v6 = v4;
            } else {
                *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4168) = v4;
                if (v6 == NULL) goto L_b16;
            }
            sub_141b9c880(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
        }
    L_b16:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v9 = *(uint64_u *)(*(uint64_u *)v7 + 4168) + 24;
            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
            if (__builtin_expect(!!(v8 == 0), 0)) {
                sub_1455db994();
            }
        } else {
            v10 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4168) + 24;
            *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
        }
        sub_144077970(&local_130);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1440779e0(((struct s_14128b5a0_37 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4168))));
        v2 = (void *)local_130;
    }
    if (v2 == NULL) goto L_b7;
    v3 = a1->f0x20_64;
L_b4:
    if ((v3 >> 35) & 1) {
        sub_144077af0(v2, ((struct s_14000e2a0_37 *)(((char *)((void *)a1)) + 16)));
        v3 = a1->f0x20_64;
    }
    if (__builtin_expect(!!((v3 >> 26) & 1), 0)) {
        sub_14128c720(v2);
    }
    if (sub_14044fdf0(((void *)(*(uint64_u *)v2)), ((void *)("applyInheritance"))) != 0) {
        v11 = ((struct s_14128b5a0_33 *)(*(ptr_u *)v2));
        v12 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
        v13 = v11->f0x0_64;
        v14 = (struct s_144fcd060_0 *)sub_1419f72b0(v12->f0x48_32, ((void *)(v12->f0x50_64)), ((void *)(v13 != 0 ? v13 : (uint64_t)"Item")));
        sub_144077c20(v14, ((struct s_144077c20_1 *)(v11->f0x48_64)));
    }
L_b7:
    if ((uint8_t)v1 != 0) {
        sub_14128b850();
    }
    return (uint64_t)v2;
}

void sub_14128b850(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4160;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    return;
}

int32_t sub_14128b870(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    struct s_14128ba10_0 *v3;
    uint64_t local_20;

    local_20 = (uint64_t)a1;
    v1 = sub_14128b960();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (__builtin_expect(!!((uint32_t)strncmp(a1, ((void *)("memory:")), 7) == 0), 0)) {
        v2 = (void *)strchr(((char *)(a1)) + 7, 58);
        a1 = (void *)(v2 != NULL ? (uint64_t)v2 + 1 : (uint64_t)a1);
        local_20 = (uint64_t)a1;
    }
    sub_144dac8f0(a2, &local_20, 256);
    sub_140643cd0();
    if ((uint8_t)sub_140643c90(a2) == 0) {
        v3 = (struct s_14128ba10_0 *)sub_140643cd0();
        sub_14128ba10(v3, a2, 256, a1, ((uint64_t)(&g_14678d1bb)), 0);
    }
    sub_140643cd0();
    sub_14128b9b0(a2, 256, a2);
    *(uint16_u *)(((char *)(a2)) + strlen(a2)) = 47;
    sub_14128b980(a2);
    return v1;
}

int8_t sub_14128b960(void)
{
    return *(int32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4160) < 1;
}

struct s_14128b980_16 *sub_14128b980(void *a1)
{
    struct s_14128b980_16 *v1;
    int32_t v2;

    v1 = ((struct s_14128b850_16 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = v1->f0x1040_32;
    *(ptr_u *)(((char *)((void *)v1)) + ((int64_t)v2 << 3) + 4096) = a1;
    v1->f0x1040_32 = v2 + 1;
    return v1;
}

void sub_14128b9b0(void *a1, uint32_t a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    uint8_t v4;
    uint64_t local_10;

    local_10 = (uint64_t)a3;
    if (__builtin_expect(!!(a1 != a3), 0)) {
        sub_144dac8f0(a1, &local_10, a2);
    }
    if (a1 == NULL) {
        return;
    }
    v1 = (uint32_t)strlen(a1);
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = (uint64_t)a1 + v2 - 1;
        v4 = *(uint8_t *)v3;
        if (v4 == 47 || v4 == 92) break;
        if (v2 == 1) {
            return;
        }
        v2 = v2 - 1;
    }
    *(uint8_t *)v3 = 0;
    return;
}

void sub_14128ba10(struct s_14128ba10_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    int32_t v1, v4;
    void *v2, *v5;
    uint64_t v3;
    uint64_t local_40;

    v1 = a6;
    v2 = (void *)a5;
    if (__builtin_expect(!!((uint8_t)sub_140643c90(a4) == 0), 0)) {
        v3 = a3;
        local_40 = ((int64_t)v1 << 8) + (uint64_t)a1;
        sub_144dac8f0(a2, &local_40, v3);
        if (*(uint8_t *)a4 == 36) {
            a4 = ((char *)(a4)) + 2;
        } else {
            v4 = a1->f0xc00_32;
            if (v4 != 0) {
                v5 = ((char *)((void *)a1)) + ((int64_t)v4 << 8) + 768;
                if ((uint8_t)sub_140643c90(v5) == 0) {
                    sub_1419f4000(a2, v5, v3);
                } else {
                    sub_145352510(a2, v5, v3);
                }
            }
        }
    } else {
        *(uint8_t *)a2 = 0;
    }
    sub_14128bb70(a2, a3, a4, v2);
    sub_14128bae0(a2); return;
}

void sub_14128bae0(void *a1)
{
    void *v1, *v3, *v7;
    uint8_t v2, v4, v6;
    uint64_t v5;

    for (;;) {
        v1 = (void *)strchr(a1, 46);
        if ((uint64_t)v1 <= (uint64_t)a1) break;
        v2 = *(uint8_t *)(((char *)(v1)) - 1);
        if ((v2 != 92 && v2 != 47) || *(uint8_t *)(((char *)(v1)) + 1) != 46) break;
        v3 = ((char *)(v1)) + 2;
        v4 = *(uint8_t *)v3;
        if (v4 != 92 && v4 != 47) break;
        v5 = (uint64_t)a1 + 2;
        for (; (uint64_t)v1 > v5; v1 = ((void *)((uint64_t)v1 - 1))) {
            v6 = *(uint8_t *)(((char *)(v1)) - 2);
            if (v6 == 47 || v6 == 92) break;
        }
        v7 = ((char *)(v1)) - 2;
        memmove(v7, v3, (int64_t)(int32_t)((uint32_t)strlen(v3) + 1));
    }
    return;
}

void sub_14128bb70(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v4, v7;
    void *v2, *v3, *v8;
    int64_t v5;
    uint8_t v6, v9;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a2;
    local_30 = (uint64_t)a4;
    local_28 = (uint64_t)a3;
    sub_145352540(a1, &local_28, v1);
    if (a4 != NULL && *(uint8_t *)a4 != 0) {
        v2 = (void *)strrchr(a3, 46);
        if (v2 != NULL) {
            if ((uint32_t)_stricmp(((char *)(v2)) + 1, a4) == 0) goto L_14128bbf1;
        }
        sub_1419f4000(a1, ((void *)(&g_146789c21)), v1);
        sub_145352540(a1, &local_30, v1);
    }
L_14128bbf1:
    v3 = a1;
    v4 = __clobbered_r8;
    v5 = 0;
    for (;;) {
        v6 = *(uint8_t *)v3;
        if (__builtin_expect(!!(v6 == 92), 0)) {
            v7 = (v4 & 0xffffffffffffff00) | 47;
        } else {
            if (__builtin_expect(!!(v6 == 0), 0)) {
                *(uint8_t *)(((char *)(a1)) + v5) = 0;
                return;
            }
            v7 = v6;
        }
        v8 = ((char *)(a1)) + v5;
        *(uint8_t *)v8 = v7;
        v9 = ((uint8_t)v7 != 47) | (v5 < 2);
        v4 = (v7 & 0xffffffffffffff00) | v9;
        if (v9 != 0 || *(uint8_t *)(((char *)(v8)) - 1) != 47) {
            v5 = v5 + 1;
        }
        v3 = ((char *)(v3)) + 1;
    }
}

void *sub_14128bc40(struct s_14128bc40_0 *a1)
{
    struct s_140115780_0 *v1, *v3;
    bool v2;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return NULL;
    }
    v1 = (struct s_140115780_0 *)sub_144f97130(40);
    v2 = v1 == NULL;
    if (__builtin_expect(!!(v2), 0)) {
        *(uint64_u *)local_68 = 0;
        sub_144d97360(local_68);
        v3 = NULL;
    } else {
        sub_14128bdf0(((struct s_140003340_34 *)(v1)));
        *(uint64_u *)local_68 = 0;
        sub_14128bda0(v1, local_68);
        v3 = v1;
    }
    local_70 = (uint64_t)v3;
    a1->f0x28_64 = local_70;
    a1->f0x30_64 = *(uint64_u *)local_68;
    local_28 = 0;
    sub_14128bdb0(v1, &local_28);
    *(ptr_u *)&local_38[8] = v1;
    a1->f0x38_64 = *(uint64_u *)&local_38[8];
    a1->f0x40_64 = local_28;
    *(uint64_u *)local_38 = 0;
    sub_14128bdc0(v1, local_38);
    a1->f0x48_64 = *(uint64_u *)&local_48[8];
    *(ptr_u *)&local_48[8] = v1;
    a1->f0x50_64 = *(uint64_u *)local_38;
    *(uint64_u *)local_48 = 0;
    sub_14128bdd0(v1, local_48);
    *(ptr_u *)&local_58[8] = v1;
    a1->f0x58_64 = *(uint64_u *)&local_58[8];
    a1->f0x60_64 = *(uint64_u *)local_48;
    *(uint64_u *)local_58 = 0;
    sub_14128bde0(v1, local_58);
    a1->f0x68_64 = *(uint64_u *)&local_68[8];
    *(ptr_u *)&local_68[8] = v1;
    a1->f0x70_64 = *(uint64_u *)local_58;
    a1->f0x80_64 = (uint64_t)v1 + 8;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, local_58)   != 0), 1)) {
        return (void *)v1;
    }
    if (!v2) {
        sub_140115780(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    return NULL;
}

void *sub_14128bda0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_144fb58f0;
    return a1;
}

void *sub_14128bdb0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_141517700;
    return a1;
}

void *sub_14128bdc0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1455c91f0;
    return a1;
}

void *sub_14128bdd0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145591300;
    return a1;
}

void *sub_14128bde0(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140865920;
    return a1;
}

struct s_14128bdf0_0 *sub_14128bdf0(struct s_14128bdf0_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    return a1;
}

int32_t class_1465a06b0::vf2()
{
    return sub_14128c130(this);
}

int32_t class_1465a0740::vf2()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v4, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19;
    void *v3;
    int32_t v5, v8, v14;
    int32_t v6, v7;
    uint8_t local_a8[36];
    uint8_t local_80[32];
    uint8_t local_60[4];
    uint16_t local_5c;
    uint16_t local_5a;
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
    local_58 = xmm6;
    v1 = (uint64_t)((int64_t)(int32_t)this->f0x78_32 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)local_a8 - v1;
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_80[8] = ((char *)((void *)this)) + 176;
    v4 = *(uint64_u *)v3;
    *(uint64_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[16] = v4 + 5192;
    for (;;) {
        *(ptr_u *)(v2 - 16) = local_80;
        *(uint8_t *)(v2 - 8) = 0;
        sub_1451d2070(this, &local_5c, &local_5a, local_60, __unset(stack_28), __unset(stack_30));
        v5 = (uint32_t)local_5c - 0xfffb;
        if (v5 <= 4) {
            switch ((uint64_t)v5) {
            case 0:
                sub_1451d2260(((struct s_140006410_0 *)(this->f0x8_64)), ((void *)(*(uint64_u *)&local_80[8])), 2);
                continue;
            case 1:
                sub_144066720(this);
                continue;
            case 2:
                sub_1451d2260(((struct s_140006410_0 *)(this->f0x8_64)), ((char *)((void *)this)) + 168, 4);
                this->f0xad_8 = 1;
                v6 = this->f0xa8_32;
                for (;;) {
                    if (v6 == 0) break;
                    v7 = this->f0x78_32;
                    v8 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf5)(this, v2, (uint32_t)v7, 0);
                    if (__builtin_expect(!!(v8 == 0), 0)) {
                        return 0;
                    }
                    v9 = this->f0x58_64;
                    v10 = this->f0x60_64;
                    if (v9 == 0) {
                        ((fn_t)v10)(v2, v8, v6 > v7);
                    } else {
                        ((fn_t)v10)(v9, v2, v8, v6 > v7);
                    }
                    v6 = this->f0xa8_32;
                }
                this->f0xad_8 = 0;
                this->f0x90_32 = 0;
                continue;
            case 3:
                goto L_14128bfe7;
            case 4:
                v11 = this->f0x48_64;
                v12 = this->f0x50_64;
                if (v11 == 0) {
                    ((fn_t)v12)(0);
                } else {
                    ((fn_t)v12)(v11, 0);
                }
                v13 = *(uint64_u *)&local_80[24];
                *(uint64_u *)&local_80[24] = (uint32_t)(v13 - 1);
                if ((int32_t)v13 > 1) continue;
                v14 = ((uint64_t)local_80 & 0xffffffffffffff00) | 1;
                break;
            default:
                __unreachable();
            }
            return v14;
        }
    L_14128bfe7:
        *(uint16_u *)&local_a8[24] = 0;
        *(uint128_t *)local_a8 = 0;
        *(uint32_u *)&local_a8[16] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)*(uint64_u *)&local_80[16] == 0) {
            *(uint16_u *)&local_a8[26] = 0;
        }
        *(uint32_u *)&local_a8[32] = 0;
        sub_144fb5b70(((struct s_14044f900_0 *)(local_a8)), ((void *)(*(uint64_u *)local_80)), this->f0x80_64 == 0);
        v15 = sub_1453eb1d0(this, ((struct s_14044f900_0 *)(local_a8)), local_5a);
        v16 = this->f0x28_64;
        v17 = this->f0x30_64;
        if (v16 == 0) {
            ((fn_t)v17)(local_a8, (uint32_t)v15);
        } else {
            ((fn_t)v17)(v16, local_a8, (uint32_t)v15);
        }
        if ((uint8_t)v15 == 0) {
            *(uint64_u *)&local_80[24] = (uint32_t)*(uint64_u *)&local_80[24] + 1;
        } else {
            v18 = this->f0x48_64;
            v19 = this->f0x50_64;
            if (v18 == 0) {
                ((fn_t)v19)(1);
            } else {
                ((fn_t)v19)(v18, 1);
            }
        }
        sub_144ed3810(((struct s_14044f900_0 *)(local_a8)));
    }
}

int32_t sub_14128c130(struct class_1465a06b0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v6, v8, v9, v11, v12, v15, v21, v26, v30, v31, v34, v35, v36, v37, v38, v39,
        v40, v42, v43, v44, v45, v48, v49;
    int32_t v4, v5, v7, v14, v18, v20, v24, v27, v32, v33, v41;
    uint32_t v10, v17, v23, v25, v28, v29, v47;
    struct s_14128c130_34 *v13, *v19;
    void *v16, *v22;
    uint8_t v46;
    uint8_t local_488[128];
    uint8_t local_408[896];
    uint8_t local_88[48];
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
    local_58 = xmm6;
    sub_141bc53f0(a1);
    v1 = (uint64_t)((int64_t)(int32_t)a1->f0x78_32 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)local_488 - v1;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = 0;
    for (;;) {
        v5 = (uint32_t)sub_145370c30(a1, local_488, 1024);
        if (a1->f0x535_8 != 1) {
            v6 = (uint32_t)v5;
            v7 = a1->f0x490_32;
        } else if ((uint8_t)sub_1453707b0(a1, ((void *)("</")), 0) == 0) {
            v6 = (uint32_t)v5;
            v7 = a1->f0x490_32;
        } else {
            if (v5 < 1) {
                v8 = strlen(local_488);
            } else {
                v8 = (uint32_t)(v5 - 1);
            }
            v9 = a1->f0x490_32;
            v10 = v9 + v8;
            a1->f0x490_32 = v10;
            if (__builtin_expect(!!((int32_t)v8 < 1), 0)) {
                v7 = v10;
                v6 = 0;
            } else {
                v11 = (uint64_t)(uint32_t)v8 + 1;
                do {
                    v12 = v11 - 1;
                    *(uint8_t *)(((char *)((void *)a1)) + (uint32_t)v9 + 144) = *(uint8_t *)(local_408 + v11 - 130);
                    v11 = v12;
                    v9 = (uint32_t)v9 + 1;
                } while (v11 > 1);
                v6 = 0;
                v7 = a1->f0x490_32;
            }
        }
        if (v7 < 1) {
            v13 = (struct s_14128c130_34 *)a1->f0x8_64;
            v14 = v13->f0x20_32;
            if (v14 >= (int32_t)v13->f0x24_32) {
                v15 = sub_1406ab7d0(v13);
            } else {
                v16 = (void *)v13->f0x10_64;
                v13->f0x20_32 = v14 + 1;
                v15 = *(uint8_t *)(((char *)(v16)) + v14);
            }
            if (a1->f0x52c_32 != 0) {
                v15 = sub_144074740(a1, (uint8_t)v15);
            }
            if ((uint32_t)v15 == 13) {
                a1->f0x528_32 = a1->f0x528_32 + 1;
                v15 = 13;
                goto L_b23;
            }
        } else {
            v17 = v7 - 1;
            v15 = *(uint8_t *)(((char *)((void *)a1)) + v17 + 144);
            a1->f0x490_32 = v17;
        }
        if ((uint32_t)(v15 + 1) < 2) {
            return 0;
        }
        if ((uint32_t)v15 == 60) {
            if (__builtin_expect(!!((uint8_t)sub_1453707b0(a1, ((void *)("![CDATA[")), 0) == 0), 0)) {
                v18 = a1->f0x490_32;
                if (v18 < 1) {
                    v19 = (struct s_14128c130_34 *)a1->f0x8_64;
                    v20 = v19->f0x20_32;
                    if (v20 >= (int32_t)v19->f0x24_32) {
                        v21 = sub_1406ab7d0(v19);
                    } else {
                        v22 = (void *)v19->f0x10_64;
                        v19->f0x20_32 = v20 + 1;
                        v21 = *(uint8_t *)(((char *)(v22)) + v20);
                    }
                    if (a1->f0x52c_32 != 0) {
                        v21 = sub_144074740(a1, (uint8_t)v21);
                    }
                    if ((uint32_t)v21 == 13) {
                        a1->f0x528_32 = a1->f0x528_32 + 1;
                        v21 = 13;
                    }
                } else {
                    v23 = v18 - 1;
                    v21 = *(uint8_t *)(((char *)((void *)a1)) + v23 + 144);
                    a1->f0x490_32 = v23;
                }
                if (__builtin_expect(!!((uint32_t)v21 == 47), 0)) {
                    sub_144ff9400(a1, ((void *)("sws>")), local_488);
                    v24 = a1->f0x524_32;
                    if (v4 < 1) {
                        a1->f0x524_32 = v24 - 1;
                        return 0;
                    }
                    if (v24 > 32) {
                        v25 = v24;
                    } else {
                        *(uint32_u *)&local_88[44] = v24;
                        v26 = sub_144fc2280(local_488, 0);
                        v27 = a1->f0x520_32;
                        if (*(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v27 << 2) + 1180) != (uint32_t)v26) {
                            v28 = 0;
                            break;
                        }
                        v25 = *(uint32_u *)&local_88[44];
                        a1->f0x520_32 = v27 - 1;
                        v6 = 0;
                    }
                    v29 = v4 - 1;
                    a1->f0x524_32 = v25 - 1;
                    if (v4 != 1) {
                        sub_145370c30(a1, 0, 0xffffffff);
                    }
                    v30 = a1->f0x48_64;
                    v31 = a1->f0x50_64;
                    if (v30 == 0) {
                        ((fn_t)v31)(0);
                    } else {
                        ((fn_t)v31)(v30, 0);
                    }
                    a1->f0x531_16 = 0;
                    a1->f0x535_8 = 0;
                    v4 = v29;
                } else {
                    if (a1->f0x532_8 != 0) {
                        return 0;
                    }
                    v32 = a1->f0x490_32;
                    a1->f0x490_32 = v32 + 1;
                    *(uint8_t *)(((char *)((void *)a1)) + v32 + 144) = v21;
                    v33 = a1->f0x490_32;
                    a1->f0x490_32 = v33 + 1;
                    *(uint8_t *)(((char *)((void *)a1)) + v33 + 144) = 60;
                    *(uint16_u *)&local_88[24] = 0;
                    *(uint128_t *)local_88 = 0;
                    *(uint32_u *)&local_88[16] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v3 == 0) {
                        *(uint16_u *)&local_88[26] = 0;
                    }
                    *(uint32_u *)&local_88[32] = 0;
                    v34 = sub_144076c60(a1, ((struct s_14044f900_0 *)(local_88)));
                    if (a1->f0x536_8 == 1) {
                        sub_144ed3810(((struct s_14044f900_0 *)(local_88)));
                        return 0;
                    }
                    if (__builtin_expect(!!((uint8_t)v34 == 0), 0)) {
                        v35 = a1->f0x28_64;
                        v36 = a1->f0x30_64;
                        if (__builtin_expect(!!(v35 == 0), 0)) {
                            ((fn_t)v36)(local_88, 0);
                        } else {
                            ((fn_t)v36)(v35, local_88, 0);
                        }
                        v4 = v4 + 1;
                        a1->f0x531_16 = 1;
                        sub_144ed3810(((struct s_14044f900_0 *)(local_88)));
                        continue;
                    }
                    if (v4 != 0) {
                        sub_145370c30(a1, 0, 0xffffffff);
                    }
                    v37 = a1->f0x28_64;
                    v38 = a1->f0x30_64;
                    if (v37 == 0) {
                        ((fn_t)v38)(local_88, 1);
                    } else {
                        ((fn_t)v38)(v37, local_88, 1);
                    }
                    v39 = a1->f0x48_64;
                    v40 = a1->f0x50_64;
                    if (v39 == 0) {
                        ((fn_t)v40)(1);
                    } else {
                        ((fn_t)v40)(v39, 1);
                    }
                    a1->f0x531_16 = 0;
                    sub_144ed3810(((struct s_14044f900_0 *)(local_88)));
                }
                if (v4 != 0) continue;
                v28 = (v6 & 0xffffffffffffff00) | (a1->f0x536_8 ^ 1);
                break;
            }
            v15 = 60;
        }
    L_b23:
        if (a1->f0x531_8 != 1) {
            return 0;
        }
        v41 = a1->f0x490_32;
        a1->f0x490_32 = v41 + 1;
        *(uint8_t *)(((char *)((void *)a1)) + v41 + 144) = v15;
        if ((int32_t)v6 >= 1) {
            v42 = a1->f0x490_32;
            a1->f0x490_32 = v42 + v6 - 1;
            if ((uint32_t)v6 != 1) {
                v43 = (uint64_t)((uint32_t)v6 - 1) + 1;
                do {
                    v44 = v43 - 1;
                    *(uint8_t *)(((char *)((void *)a1)) + (uint32_t)v42 + 144) = *(uint8_t *)(local_408 + v43 - 130);
                    v43 = v44;
                    v42 = (uint32_t)v42 + 1;
                } while (v43 > 1);
            }
        }
        a1->f0x533_8 = 1;
        a1->f0x531_8 = 0;
        a1->f0x535_8 = 0;
        do {
            v45 = sub_14536f770(a1, ((struct s_14027aab0_32 *)(v2)), a1->f0x78_32, a1->f0x494_32);
            if (a1->f0x536_8 != 0) {
                return 0;
            }
            v46 = a1->f0x533_8;
            v47 = (__clobbered_r9 & 0xffffffffffffff00) | v46;
            v48 = a1->f0x58_64;
            v49 = a1->f0x60_64;
            if (v48 == 0) {
                ((fn_t)v49)(v2, (uint32_t)v45, v47, v46);
            } else {
                ((fn_t)v49)(v48, v2, (uint32_t)v45, v46);
            }
        } while (a1->f0x533_8 != 0);
        a1->f0x532_8 = 1;
    }
    return v28;
}

void sub_14128c720(void *a1)
{
    struct s_14128c720_32 *v1, *v23, *v24;
    uint32_t v2, v20, v22, v25, v26, v27, v32;
    void *v3, *v4, *v12, *v14, *v31, *v34;
    uint64_t v5, v7, v8, v15, v18, v28, v29, v30, v33, v37, v38, v39;
    uint16_t v6, v9, v16, v36;
    struct s_1428d7aa0_0 *v10, *v11, *v13;
    struct s_14128c720_33 *v17, *v19, *v21;
    struct s_144ed3780_0 *v35;
    uint32_t local_a4;
    uint8_t local_a0[24];
    uint8_t local_88[16];
    uint8_t local_78;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_14128c720_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    local_a4 = 0;
    *(uint64_u *)local_a0 = 0;
    *(uint16_u *)&local_a0[10] = 0;
    v2 = 0;
    v3 = NULL;
    for (;;) {
        local_78 = 0;
        *(uint16_u *)&local_a0[8] = 0;
        v4 = (void *)sub_140d37810(v1, ((void *)("platform")), &local_78);
        if (__builtin_expect(!!(v4 != NULL && *(uint8_t *)v4 != 0), 1)) {
            v5 = strlen(v4);
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), v4, (uint32_t)v5);
            sub_142a924f0(((struct s_140008d40_0 *)(local_88)), ((struct s_141ceaca0_1 *)(local_a0)), ((void *)(&g_1467783be)), 1);
            v6 = *(uint16_u *)&local_a0[8];
            if (v6 == 0) {
                sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
                goto L_b35;
            }
            *(uint32_u *)&local_a0[20] = v2;
            v7 = 0;
            v8 = 0;
            v9 = v6;
            for (;;) {
                v10 = (struct s_1428d7aa0_0 *)(*(uint64_u *)local_a0 + v7);
                sub_1428d7aa0(v10);
                sub_1428d8290(((struct s_1428d8060_0 *)(v10)));
                v11 = ((struct s_1428d7aa0_0 *)(*(ptr_u *)v10));
                v12 = ((char *)((void *)v10)) + 15;
                if ((uint8_t)sub_145b5f290(((void *)(*(int8_t *)v12 < 0 ? (uint64_t)v10 : (v11 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v11)))) != 0) break;
                if ((uint8_t)sub_1428d7bf0(((struct s_14128c720_33 *)(v10)), ((void *)(&g_14678a1f7))) == 0) goto continue_b9;
                v13 = ((struct s_1428d7aa0_0 *)(*(ptr_u *)v10));
                if ((uint8_t)sub_145b5f290(((void *)((*(int8_t *)v12 < 0 ? (uint64_t)v10 : (v13 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v13)) + 1))) == 0) break;
                v9 = *(uint16_u *)&local_a0[8];
            continue_b9:
                v8 = v8 + 1;
                if (__builtin_expect(!!(v8 >= v9), 1)) {
                    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
                    v2 = *(uint32_u *)&local_a0[20];
                    goto L_b35;
                }
                v7 = v7 + 16;
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
            v2 = *(uint32_u *)&local_a0[20];
        }
        local_78 = 0;
        *(uint16_u *)&local_a0[8] = 0;
        v14 = (void *)sub_140d37810(v1, ((void *)("subplatform")), &local_78);
        if (v14 != NULL && *(uint8_t *)v14 != 0) {
            v15 = strlen(v14);
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), v14, (uint32_t)v15);
            sub_142a924f0(((struct s_140008d40_0 *)(local_88)), ((struct s_141ceaca0_1 *)(local_a0)), ((void *)(&g_1467783be)), 1);
            v16 = *(uint16_u *)&local_a0[8];
            if (v16 == 0) {
                sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
                goto L_b35;
            }
            v17 = ((struct s_14128c720_33 *)(*(ptr_u *)local_a0));
            v18 = v16;
            for (;;) {
                sub_1428d7aa0(((struct s_1428d7aa0_0 *)(v17)));
                sub_1428d8290(((struct s_1428d8060_0 *)(v17)));
                v19 = (struct s_14128c720_33 *)v17->f0x0_64;
                v20 = (uint32_t)sub_144fc21d0(((void *)((int8_t)v17->f0xf_8 < 0 ? (uint64_t)v17 : (v19 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v19))), 0);
                if (v20 == 0xcc2d4526) {
                    if ((uint32_t)sub_14501ad20() == 1) break;
                } else if (v20 == 0x1d3530d1) {
                    if ((uint32_t)sub_14501ad20() == 2) break;
                } else if (v20 == 0xdf3407b5) break;
                if ((uint8_t)sub_1428d7bf0(v17, ((void *)(&g_14678a1f7))) == 0) goto continue_b33;
                v21 = (struct s_14128c720_33 *)v17->f0x0_64;
                v22 = (uint32_t)sub_144fc21d0(((void *)(((int8_t)v17->f0xf_8 < 0 ? (uint64_t)v17 : (v21 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v21)) + 1)), 0);
                if (!(v22 == 0xcc2d4526)) {
                    if (v22 == 0xdf3407b5) goto continue_b33;
                    if (v22 != 0x1d3530d1) break;
                    if ((uint32_t)sub_14501ad20() != 2) break;
                } else {
                    if ((uint32_t)sub_14501ad20() != 1) break;
                }
            continue_b33:
                if (v18 == 1) {
                    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
                    goto L_b35;
                }
                v17 = ((struct s_14128c720_33 *)(((char *)((void *)v17)) + 16));
                v18 = v18 - 1;
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
        }
        v23 = (struct s_14128c720_32 *)v1->f0x48_64;
        if (v23 != NULL) {
            v1 = v23;
            continue;
        }
        v24 = v1;
        v25 = local_a4;
        goto L_b41;
    L_b35:
        v26 = local_a4;
        if ((uint16_t)v26 != (uint16_t)v2) {
            v27 = v26;
            v28 = (uint16_t)v26;
            *(ptr_u *)(((char *)(v3)) + (v28 << 3)) = v1;
            v24 = v1;
            v25 = v27 + 1;
        } else {
            v29 = (uint16_t)v26;
            v30 = v29 << 3;
            v31 = (void *)sub_144d9c140(8, v30 + 128);
            memcpy(v31, v3, v30);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            v32 = local_a4;
            v2 = v29 + 16;
            *(ptr_u *)(((char *)(v31)) + (v29 << 3)) = v1;
            v24 = v1;
            v25 = v32 + 1;
            v3 = v31;
        }
        for (;;) {
        L_b41:
            v1 = (struct s_14128c720_32 *)v24->f0x30_64;
            if (v1 != NULL) break;
            v24 = (struct s_14128c720_32 *)v24->f0x28_64;
            if (v24 == NULL) {
                if ((uint16_t)v25 != 0) {
                    v33 = 0;
                    do {
                        v34 = ((char *)(v3)) + (v33 << 3);
                        v35 = ((struct s_14044f900_0 *)(*(ptr_u *)v34));
                        if (v35 != NULL) {
                            sub_144ed3780(v35);
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 104);
                        }
                        *(uint64_u *)v34 = 0;
                        v33 = v33 + 1;
                    } while ((uint16_t)v25 != v33);
                }
                v36 = *(uint16_u *)&local_a0[10];
                if (v36 != 0) {
                    v37 = *(uint64_u *)local_a0;
                    v38 = (uint32_t)v36 << 4;
                    v39 = 0;
                    do {
                        sub_1403c9020(((struct s_140008d40_0 *)(v37 + v39)));
                        v39 = v39 + 16;
                    } while (v38 != v39);
                    if (v37 != 0) {
                        sub_144d9c130(v37);
                    }
                }
                if ((uint16_t)v2 == 0 || v3 == NULL) {
                    return;
                }
                sub_144d9c130(((uint64_t)(v3)));
                return;
            }
        }
        local_a4 = v25;
    }
}
