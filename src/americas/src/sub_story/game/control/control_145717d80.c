#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145717d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/control/control_140dd1340.h"
#include "americas/src/sub_story/game/control/control_140dd13b0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/network/network_141633c90.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_145717d80(struct class_146337d60 *a1, struct s_140dcf790_0 *a2)
{
    struct s_140dce920_2 *v1;
    void *v2;
    uint64_t v3, v5, v8, v9, v13;
    struct s_145717d80_32 *v4;
    int32_t v6;
    struct s_145717d80_33 *v7;
    struct s_144e4e3b0_3 *v10;
    struct s_144e4e3b0_3 *v11;
    uint128_t v12;
    struct s_145717d80_34 *v14;
    uint32_t v15;
    uint8_t local_78[44];

    sub_144ecf9d0(a1);
    v1 = (struct s_140dce920_2 *)sub_1410faa20(a1->f0x240_64);
    if (v1 == NULL) {
        sub_140ecd880(a1, 4);
    } else {
        v2 = (void *)a1 + 704;
        sub_140dcfa40(a1, v2, v1);
        sub_14042fa70(a1->f0x310_64, 0x5416f649, 0.0);
        v3 = a1->f0x280_64;
        v4 = (struct s_145717d80_32 *)sub_145718150(a1);
        sub_140b9df60(a1->f0x310_64, 0x2f847b61, v4);
        sub_14042fa70(a1->f0x310_64, 0x72a30e2f, v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 1, 1, 3, 3));
        sub_14042fa70(a1->f0x310_64, 0x6c2323bf, v3);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            *(uint64_u *)local_78 = v4->f0x40_64;
            *(uint64_u *)&local_78[8] = 0xffffffff;
            *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_78[24] = 0;
            *(uint64_u *)&local_78[32] = 0x3f80000000000000;
            *(uint32_u *)&local_78[40] = 0x7242ca60;
            sub_144dd6e40(local_78);
            v6 = *(uint32_u *)&local_78[8];
            if (v6 < *(int32_u *)&local_78[16]) {
                v5 = 0;
            } else {
                v7 = *(ptr_u *)local_78;
                if (v6 >= (int32_t)(v7->f0x1c_32 & 0x7fffffff)) {
                    v5 = 0;
                } else {
                    v8 = v7->f0x20_64;
                    v9 = 0xffffffffffffffe0 - (uint64_t)v7;
                    v5 = (v9 & 0xffffffffffffff00) | ((v8 != v9) & (v8 != 1));
                }
            }
        }
        sub_14025cea0(a1->f0x310_64, 0xae611513, v5);
        v10 = (struct s_144e4e3b0_3 *)sub_145717ff0(a1);
        v11 = (struct s_144e4e3b0_3 *)sub_1457180a0(a1);
        if (((v11 == NULL) | (v10 == NULL)) == 0) {
            v12 = a1->f0x288_32;
            sub_140b9df60(a1->f0x310_64, 0x59120449, v10);
            sub_140b9df60(a1->f0x310_64, 0xc24bf142, v11);
            sub_14042fa70(a1->f0x310_64, 0x8ad9c41b, v12);
            v13 = 0x5cdef51e;
        } else {
            v13 = 0xefa64667;
        }
        sub_1402f0750(a1->f0x310_64, v13);
        sub_140dcf920(a1, v2, a2);
        sub_140dd05d0(a1, v2);
        sub_140dcf710(a1, a2);
        v14 = (struct s_145717d80_34 *)sub_140dcee30(a1->f0x10_64, a1->f0x230_32);
        if (v14 != NULL) {
            a1->f0x2ba_16 = a1->f0x2ba_16 & 0xe880;
            v14->f0x4_16 = v14->f0x4_16 & 0xe880;
            v15 = a1->f0x26c_32;
            v14->f0x1c_32 = v15;
            v14->f0x20_32 = v15;
            v14->f0x78_64 = v3;
        }
    }
    sub_144ecf9b0(); return;
}

void *sub_145717ff0(struct class_146337d60 *a1)
{
    struct s_140dd1340_1 *v1;
    uint32_t v2, v5;
    struct s_145717ff0_32 *v3;
    void *v4, *v8;
    bool v6;
    uint64_t v7;
    uint32_t local_1c;

    v1 = (struct s_140dd1340_1 *)sub_1410faa20(a1->f0x240_64);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x298_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14ab73ae8;
        v4 = (void *)v3->f0x28_64;
        v5 = (uint32_t)sub_141abd610(v3->f0x20_32, v4, v2);
        v6 = v5 == -1;
        v7 = v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v4) + 16;
        if (v6) {
            return NULL;
        }
        sub_140dd1340(&local_1c, v1, (uint8_t)(((uint32_t)a1->f0x234_16 & 2) >> 1), a1->f0x248_64);
        if (local_1c != 0) {
            v8 = (void *)sub_1403854c0(v7 + 4, &local_1c);
            return v8;
        }
    }
    return NULL;
}

void *sub_1457180a0(struct class_146337d60 *a1)
{
    struct s_140dd13b0_1 *v1;
    uint32_t v2, v5;
    struct s_1457180a0_32 *v3;
    void *v4, *v8;
    bool v6;
    uint64_t v7;
    uint32_t local_1c;

    v1 = (struct s_140dd13b0_1 *)sub_1410faa20(a1->f0x240_64);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x298_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14ab73ae8;
        v4 = (void *)v3->f0x28_64;
        v5 = (uint32_t)sub_141abd610(v3->f0x20_32, v4, v2);
        v6 = v5 == -1;
        v7 = v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v4) + 16;
        if (v6) {
            return NULL;
        }
        sub_140dd13b0(&local_1c, v1, (uint8_t)(((uint32_t)a1->f0x234_16 & 2) >> 1), a1->f0x248_64);
        if (local_1c != 0) {
            v8 = (void *)sub_1403854c0(v7 + 4, &local_1c);
            return v8;
        }
    }
    return NULL;
}

void *sub_145718150(struct class_146337d60 *a1)
{
    struct s_141633c90_1 *v1;
    uint32_t v2, v5;
    struct s_145718150_32 *v3;
    void *v4, *v8;
    bool v6;
    uint64_t v7;
    uint32_t local_1c;

    v1 = (struct s_141633c90_1 *)sub_1410faa20(a1->f0x240_64);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x298_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14ab73ae8;
        v4 = (void *)v3->f0x28_64;
        v5 = (uint32_t)sub_141abd610(v3->f0x20_32, v4, v2);
        v6 = v5 == -1;
        v7 = v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v4) + 16;
        if (v6) {
            return NULL;
        }
        sub_141633c90(&local_1c, v1, (uint8_t)(((uint32_t)a1->f0x234_16 & 2) >> 1), 1, a1->f0x248_64);
        if (local_1c != 0) {
            v8 = (void *)sub_1403854c0(v7 + 4, &local_1c);
            return v8;
        }
    }
    return NULL;
}
