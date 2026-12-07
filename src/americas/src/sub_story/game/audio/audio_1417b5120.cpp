#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aec00.h"
#include "americas/src/sub_story/game/audio/audio_1407aeca0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/peds/peds_140e4ac20.h"
#include "americas/src/sub_story/game/stats/stats_141ab6140.h"
#include "americas/src/sub_story/game/audio/audio_144857990.h"
#include "americas/src/sub_story/game/audio/audio_144857a30.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/audio/audio_144f87a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/network/network_145f2b740.h"

void class_1461de490::vf2(struct s_1417b5120_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v6, v12;
    struct s_1417b5120_32 *v5;
    uint64_t v7, v9, v10, v13;
    struct s_1417b5120_1 *v8;
    void *v11;
    uint8_t local_80[36];

    if (a2 == NULL || a2->f0x0_8 != 15) {
        return;
    }
    v1 = a5;
    v2 = a6;
    this->f0x168_64 = (uint64_t)a2;
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, v1, v2);
    v3 = *(uint32_u *)&g_149e58570 + 1;
    *(uint32_u *)&g_149e58570 = v3;
    this->f0x17c_32 = v3;
    if (__builtin_expect(!!(this->f0x94_32 != -1), 0)) {
        v4 = 1;
        this->f0x178_32 = v4;
    } else {
        v5 = (struct s_1417b5120_32 *)this->f0x10_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if (v5->f0x18_16 != 0xffff) {
                v6 = 2;
                this->f0x178_32 = v6;
            }
        }
    }
    v7 = sub_1407b13f0(this);
    v8 = (struct s_1417b5120_1 *)this->f0x168_64;
    if (v8->f0x25_8 != 0) {
        v9 = 38;
        v10 = 0;
        do {
            *(uint64_u *)local_80 = 0xffffffff00000000;
            *(uint8_t *)&local_80[8] = 0;
            *(uint32_u *)&local_80[9] = 0;
            *(uint64_u *)&local_80[24] = 0x3f80000000000000;
            *(uint32_u *)&local_80[32] = 0;
            sub_1417b52c0(((struct s_1407ab750_0 *)(local_80)), 4);
            v11 = ((char *)((void *)v8)) + v9;
            *(ptr_u *)&local_80[16] = v11;
            sub_1417b52e0(((struct s_1417b52e0_0 *)(local_80)), ((struct s_1400601e0_33 *)(v11)));
            *(uint32_u *)&local_80[32] = this->f0x17c_32;
            v12 = this->f0xe4_32;
            this->f0xe4_32 = v12 + 1;
            *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v12 << 3) + 232) = this->f0x168_64 + v9;
            v13 = sub_1407aec00(this, ((struct s_140005030_32 *)(this->f0x168_64 + v9)));
            sub_1417b5530((uint32_t)v13, ((struct s_1400095e0_35 *)(local_80)), this->f0x178_32, (uint32_t)v7);
            v8 = (struct s_1417b5120_1 *)this->f0x168_64;
            v10 = v10 + 1;
            v9 = v9 + 13;
        } while (v10 < v8->f0x25_8);
    }
    return;
}

void sub_1417b52c0(struct s_1417b52c0_0 *a1, uint8_t a2)
{
    a1->f0x9_32 = 0;
    a1->f0x8_8 = a2;
    a1->f0x0_64 = 0xffffffff00000000;
    return;
}

void sub_1417b52e0(struct s_1417b52e0_0 *a1, struct s_1417b52e0_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint32_t local_1c;

    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x0_32 = a2->f0x0_32;
    v1 = a2->f0x4_32;
    a1->f0x4_32 = v1;
    v2 = a2->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)(sub_144f22cb0(v2)));
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v3 = ((uint64_t)(sub_144f22d40(a2->f0x0_32)));
            if (__builtin_expect(!!(v3 == 0), 1)) {
                return;
            }
        }
        v4 = *(uint32_u *)v3;
    } else {
        if ((uint32_t)sub_144e66270(v1) == 0) {
            return;
        }
        local_1c = 0;
        sub_141ab6140((uint8_t)a2->f0x4_32, &local_1c);
        v4 = local_1c;
    }
    a1->f0x9_32 = v4;
    return;
}

void class_146682670::vf2(struct s_1417b5360_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4;

    v1 = a5;
    v2 = a6;
    if (a2 == NULL) {
        return;
    }
    this->f0x98_64 = 0xffffffff00000000;
    this->f0x70_64 = 0x3f8000003f800000;
    this->f0x78_32 = 0x3f800000;
    this->f0xcc_8 = 0;
    this->f0x30_16 = 0;
    this->f0xb0_64 = 0;
    this->f0x10_64 = 0;
    this->f0xc0_64 = 0;
    this->f0x8_64 = (uint64_t)a2;
    this->f0xc8_32 = a2->f0x5_32;
    v3 = a2->f0x9_32;
    this->f0xac_32 = v3;
    this->f0x34_32 = v2;
    v4 = (uint32_t)sub_144f87a90(((struct s_1407abf50_32 *)(a2)));
    this->f0xa0_32 = v4 < v1 ? 0 : v4 - v1;
    this->vt->vf1(this, v3, a3, a4); return;
}

void sub_1417b5430(struct s_1417b5430_0 *a1, struct s_1417b5430_1 *a2, uint32_t a3)
{
    void *v1, *v3;
    struct s_1417b5430_32 *v2;
    float v4, v5;
    uint32_t v6;
    uint32_t local_1c;

    if (a1->f0x8_64 == 0) {
        return;
    }
    if (a1->f0x31_8 != 0) {
        return;
    }
    if (a3 != -1) {
        a1->f0x94_32 = a3;
    } else if (a2 != NULL) {
        if (a1->f0x10_64 == 0) {
            a1->f0x10_64 = (uint64_t)a2;
            sub_140e4ac20(a2->f0x18_16);
        }
    }
    if ((float)(int64_t)(uint64_t)a1->f0x98_32 >= a1->f0xac_f32) {
        v1 = ((char *)((void *)a1)) + 56;
        sub_144dd3330(((void *)(*(uint32_u *)(a1->f0x8_64 + 21))), &local_1c);
        sub_144f86e10(((struct s_140004c80_0 *)(v1)), local_1c);
        v2 = (struct s_1417b5430_32 *)a1->f0x8_64;
        v3 = ((char *)((void *)a1)) + 128;
        v4 = v2->f0x21_f32;
        v5 = f32_max_x86(0.0f, v2->f0x1d_f32);
        sub_140891d20(((struct s_140223560_0 *)(v3)), v5, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v4), (uint128_t)as_u32(v5)), 0);
        v6 = a1->f0xa0_32;
        sub_145123bd0(((struct s_140223560_0 *)(v3)), 1.0f, v6);
        a1->f0x31_8 = 1;
        VCALL(a1, 3)(a1, __noarg, v6); return;
    }
    return;
}

void sub_1417b5530(uint32_t a1, struct s_1417b5530_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1417b5530_32 *v1;
    uint32_t v2, v8, v12, v14;
    uint64_t v3, v13, v15, v16, v17, v18;
    void *v4, *v5, *v7, *v20;
    bool v6;
    struct s_1417b5530_35 *v9, *v10;
    struct s_1417b5530_34 *v11;
    struct s_1417b5530_33 *v19;
    uint32_t local_30;
    uint32_t local_2c;

    local_2c = a4;
    local_30 = a1;
    if (a1 == 0) {
        return;
    }
    v1 = (struct s_1417b5530_32 *)sub_1407aeca0(a1, a3, a4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x4_32;
        if (v2 != v1->f0x0_32) {
            v3 = v2;
            v4 = ((char *)((void *)v1)) + 4;
            v5 = ((char *)((void *)v1)) + 8;
            goto L_b10;
        }
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 - 1 > 1) {
            return;
        }
        v6 = a3 == 1;
        v7 = v6 ? (void *)&g_149e58540 : (void *)&g_149e58558;
        v8 = *(uint32_u *)(v6 ? (uint64_t)&g_149e58548 : (uint64_t)&g_149e58560);
        if (v8 != 0) {
            v9 = ((struct s_1417b5530_35 *)(*(ptr_u *)(*(uint64_u *)v7 + ((uint64_t)(a4 % v8) << 3))));
            v10 = v9;
            while (v10 != NULL) {
                if (v10->f0x0_32 != a4) goto continue_1417b5698;
                while (v9->f0x0_32 != a4) {
                    v9 = (struct s_1417b5530_35 *)v9->f0x20_64;
                    if (v9 == NULL) {
                        return;
                    }
                }
                goto L_b22;
            continue_1417b5698:
                v10 = (struct s_1417b5530_35 *)v10->f0x20_64;
            }
        }
        v9 = (struct s_1417b5530_35 *)sub_144857a30(((struct s_1400fb5b0_0 *)(v7)), &local_2c);
    L_b22:
        v11 = (struct s_1417b5530_34 *)sub_145f2b740(((struct s_1400f1680_0 *)(((char *)((void *)v9)) + 8)), &local_30);
        v5 = ((char *)((void *)v11)) + 16;
    } else {
        v12 = *(uint32_u *)&g_149e58530;
        if (__builtin_expect(!!(v12 == 0), 0)) {
            sub_145810bd0(((struct s_1400f1680_0 *)(&g_149e58528)));
            v13 = *(uint32_u *)&g_149e58530;
        } else {
            v13 = v12;
        }
        v14 = *(uint32_u *)&g_149e58538 + 1;
        *(uint32_u *)&g_149e58538 = v14;
        if (__builtin_expect(!!(v14 == (uint32_t)v13 && *(uint8_t *)&g_149e5853f != 0), 0)) {
            v15 = sub_1400f6200(v13);
            sub_144857990(((struct s_1400f1680_0 *)(&g_149e58528)), (uint32_t)v15);
            v13 = *(uint32_u *)&g_149e58530;
        }
        v16 = (uint64_t)(a1 % (uint32_t)v13) << 3;
        v17 = *(uint64_u *)&g_149e58528 + v16;
        v18 = *(uint64_u *)v17;
        v19 = (struct s_1417b5530_33 *)sub_144f97130(1304);
        if (v19 != NULL) {
            v19->f0x0_32 = a1;
            v19->f0x8_64 = 32;
            v19->f0x510_64 = v18;
        }
        *(ptr_u *)v17 = v19;
        v11 = ((struct s_140006c10_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e58528 + v16)));
        v5 = ((char *)((void *)v11)) + 16;
    }
    v3 = v11->f0xc_32;
    v4 = ((char *)((void *)v11)) + 12;
L_b10:
    *(uint32_u *)v4 = v3 + 1;
    v20 = ((char *)(v5)) + (uint64_t)(uint32_t)v3 * 40;
    *(uint64_u *)(((char *)(v20)) + 32) = a2->f0x20_64;
    *(v256_u *)v20 = *(v256_u *)a2;
    return;
}
