#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ec3d90.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_141921780.h"
#include "americas/src/sub_story/game/network/network_141921790.h"
#include "americas/src/sub_story/game/network/network_141966cd0.h"
#include "americas/src/sub_story/game/network/network_141bfe810.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/network/network_141e393c0.h"
#include "americas/src/sub_story/game/network/network_142097ba0.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_1456f5860.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145912920.h"
#include "americas/src/sub_story/game/network/network_145c40ee0.h"
#include "americas/src/sub_story/game/network/network_145eff7e0.h"

int32_t sub_143ec3d90(struct class_14655da90 *a1, uint32_t a2, struct s_143ec3d90_2 *a3)
{
    struct s_1457d1ec0_0 *v1, *v7, *v18, *v22;
    int64_t v2, v8, v19, v23;
    uint64_t v3, v4, v6, v9, v10, v12, v13, v15, v16, v17, v20, v21, v24, v25;
    uint32_t v5, v27, v28;
    struct s_142097ba0_0 *v11;
    uint8_t v14;
    struct s_143ec3d90_32 *v26;
    uint8_t local_58[48];
    uint8_t local_28[8];

    if (a2 > 3) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c69980;
        v2 = 1;
        v3 = 1672;
        v4 = 0xb6e4ce46;
        sub_1457d1ec0(v1, v2, v3, v4);
        v5 = 0;
    } else {
        v6 = a3->f0x0_64;
        if (__builtin_expect(!!(v6 != 0), 1)) {
            sub_145eff7e0(((struct s_145eff7e0_0 *)(((char *)((void *)a1)) + 0x2778)), ((struct class_14655da90 *)(v6)), ((struct s_140003fc0_36 *)(a3->f0x8_64)));
            if (__builtin_expect(!!((uint8_t)sub_145912920(a1, a2, 0x7010003)   == 0), 0)) {
                v7 = (struct s_1457d1ec0_0 *)&g_146c69980;
                v8 = 1;
                v9 = 1677;
                v10 = 0x5d4fd02f;
                sub_1457d1ec0(v7, v8, v9, v10);
                v5 = 0;
            } else {
                v11 = (struct s_142097ba0_0 *)sub_1451181c0(a2, __noarg, __noarg);
                v12 = ((uint64_t)(sub_142097ba0(v11)));
                *(uint32_u *)&local_58[43] = 0x970afaff;
                *(uint32_u *)&local_58[40] = 0xfff6fb05;
                *(uint8_t *)&local_58[47] = 1;
                v13 = 0xfffffffffffffff9;
                v14 = 111;
                do {
                    v15 = (uint64_t)local_58 + v13;
                    *(uint8_t *)(v15 + 55) = *(uint8_t *)(v15 + 47) + v14;
                    v13 = v13 + 1;
                    v14 = v14 - 1;
                } while (v13 != 0);
                v16 = sub_141bfe810(a1, ((uint64_t)(local_28)), v12);
                if (*(uint8_t *)&local_58[47] == 1) {
                    v17 = 0xfffffffffffffff9;
                    do {
                        *(uint8_t *)(local_58 + v17 + 55) = 0;
                        v17 = v17 + 1;
                    } while (v17 != 0);
                }
                if (__builtin_expect(!!((uint8_t)v16 == 0), 0)) {
                    v18 = (struct s_1457d1ec0_0 *)&g_146c69980;
                    v19 = 1;
                    v20 = 1680;
                    v21 = 0x19f9e1f3;
                    sub_1457d1ec0(v18, v19, v20, v21);
                    v5 = 0;
                } else {
                    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                }
            }
        } else {
            v22 = (struct s_1457d1ec0_0 *)&g_146c69980;
            v23 = 1;
            v24 = 1673;
            v25 = 0x1c68ec18;
            sub_1457d1ec0(v22, v23, v24, v25);
            v5 = 0;
        }
    }
    v26 = (struct s_143ec3d90_32 *)a3->f0x8_64;
    if (v26 != NULL) {
        v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
        if (v27 == 1) {
            VCALL(v26, 1)(v26);
            v28 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
            if (v28 == 1) {
                VCALL(v26, 2)(v26);
            }
        }
    }
    return v5;
}

int8_t class_14655da90::vf27(uint64_t a2, struct s_14044f900_0 *a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint64_t local_28;

    v1 = ((uint64_t)(sub_141966cd0(a3, ((void *)("Token")), 0)));
    local_28 = v1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = this->f0x110_32;
        v3 = this->vt->vf7(this);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 1695, 0x715a5d47, 51, (uint32_t)v3, v2);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69980)), 1, 1695, 0xed39a9ee);
    } else {
        sub_144dac8f0(((void *)(this->f0x2778_64)), &local_28, 2048);
    }
    return v1 != 0;
}

uint64_t class_14655d430__vf7(void)
{
    return 0xf1fec18e;
}

uint64_t class_14655d430__vf9(void)
{
    return (uint64_t)&g_1498fa228;
}

uint64_t class_14655d430::vf11(uint64_t a2)
{
    uint32_t v1, v2, v5, v12, v17, v19, v20;
    void *v3;
    uint64_t v4, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v18, v21;
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint32_t local_28;
    uint32_t local_20;

    v1 = this->f0x138_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = this->f0x140_32;
        if (__builtin_expect(!!(v2 == 1), 0)) {
            return v2;
        }
        if (v2 == 3) {
            v3 = (void *)sub_1456f5a10();
            v4 = VCALL(v3, 11)(v3, this->f0x13c_32, this->f0x120_64, "Publisher", this->f0x130_64, ((char *)((void *)this)) + 320);
            if ((uint8_t)v4 == 0) {
                v5 = this->f0x110_32;
                v6 = this->vt->vf7(this);
                this->vt->vf8(this,   &v7);
                local_20 = v5;
                local_28 = v6;
                *(uint32_u *)local_30 = 51;
                *(uint32_u *)local_38 = 0x4acd0067;
                v8 = 4;
                v9 = 1784;
                sub_1402675a0(v7, v8, __noarg, v9, *(uint64_u *)local_38, *(uint64_u *)local_30);
                v10 = 0;
                v11 = 0xffffffff;
                return sub_141921790(((struct class_14654bc50 *)(this)), v10, v11);
            }
            this->f0x138_32 = 2;
            return v4;
        }
        v12 = this->f0x110_32;
        v13 = this->vt->vf7(this);
        this->vt->vf8(this,   &v14);
        local_20 = v12;
        local_28 = v13;
        *(uint32_u *)local_30 = 51;
        *(uint32_u *)local_38 = 0xe29ae729;
        v15 = 4;
        v16 = 1790;
    } else {
        if (v1 != 2) {
            if (__builtin_expect(!!(v1 != 0), 0)) {
                return v1;
            }
            v4 = sub_145c40ee0(this);
            if ((uint8_t)v4 == 0) {
                v17 = this->f0x110_32;
                v18 = this->vt->vf7(this);
                this->vt->vf8(this,   &v7);
                local_20 = v17;
                local_28 = v18;
                *(uint32_u *)local_30 = 51;
                *(uint32_u *)local_38 = 0x8333c922;
                v8 = 4;
                v9 = 1757;
                sub_1402675a0(v7, v8, __noarg, v9, *(uint64_u *)local_38, *(uint64_u *)local_30);
                v10 = 0;
                v11 = 0xffffffff;
                return sub_141921790(((struct class_14654bc50 *)(this)), v10, v11);
            }
            this->f0x138_32 = 1;
            return v4;
        }
        v19 = this->f0x140_32;
        if (v19 == 1) {
            return v19;
        }
        if (__builtin_expect(!!(v19 == 3), 0)) {
            return sub_141921780(((struct class_14654bc50 *)(this)), (a2 & 0xffffffffffffff00) | 1);
        }
        v20 = this->f0x110_32;
        v21 = this->vt->vf7(this);
        this->vt->vf8(this,   &v14);
        local_20 = v20;
        local_28 = v21;
        *(uint32_u *)local_30 = 51;
        *(uint32_u *)local_38 = 0x7156ef5;
        v15 = 4;
        v16 = 1807;
    }
    sub_1402675a0(v14, v15, __noarg, v16, *(uint64_u *)local_38, *(uint64_u *)local_30);
    v10 = 0;
    v11 = this->f0x144_32;
    return sub_141921790(((struct class_14654bc50 *)(this)), v10, v11);
}

void class_14655d430::vf12()
{
    uint32_t v1;

    if (this->f0x140_32 != 1) {
        return;
    }
    v1 = this->f0x138_32;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        sub_143da14e0(((char *)((void *)this)) + 320); return;
    }
    if (v1 == 1) {
        sub_1441d4360(((char *)((void *)this)) + 320); return;
    }
    return;
}

uint64_t class_14655da90__vf7(void)
{
    return 0x854a28d;
}

uint64_t class_14655da90__vf9(void)
{
    return (uint64_t)&g_1498fa204;
}

int8_t sub_143ec4240(struct s_143ec4240_0 *a1, uint32_t a2, uint64_t a3)
{
    struct class_14655da70 *v1, *v2, *v3;
    uint32_t v4, v5;

    a1->f0x13c_32 = a2;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69980)), 1, 1725, 0x179181f0);
    } else {
        a1->f0x130_64 = a3;
        v1 = (struct class_14655da70 *)sub_144f97130(2048);
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            memset(v1, 0, 2048);
            v2 = (struct class_14655da70 *)sub_144f97130(24);
            if (v2 != NULL) {
                v2->f0x8_64 = 0x100000001;
                v2->vt = ((struct class_14655da70_vtbl *)((void *)&g_14655da70));
                v2->f0x10_64 = (uint64_t)v1;
            }
        }
        v3 = (struct class_14655da70 *)a1->f0x128_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v4 == 1) {
                v3->vt->vf1(v3);
                v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                if (v5 == 1) {
                    v3->vt->vf2(v3);
                }
            }
        }
        a1->f0x120_64 = (uint64_t)v1;
        a1->f0x128_64 = (uint64_t)v2;
        a1->f0x138_32 = 0;
    }
    return a3 != 0;
}
