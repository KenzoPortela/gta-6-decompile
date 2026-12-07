#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1454b8ec0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/network/network_140d04670.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/control/control_145f3bcb0.h"

void sub_1454b8ec0(struct s_1454b8ec0_0 *a1, struct s_1454b8ec0_1 *a2, struct s_1454b8ec0_2 *a3)
{
    uint8_t v1;
    void *v2, *v10, *v13;
    uint64_t v3, v5, v6;
    struct class_14663bde0 *v4;
    struct s_1454b8ec0_33 *v7;
    uint32_t v8, v11, v14;
    int32_t v9, v12;
    uint8_t local_168[32];
    uint8_t local_148[24];
    uint8_t local_130[264];

    a2->f0x5c_8 = a2->f0x5c_8 | 0x20;
    if (a3 == NULL) {
        sub_140d05cf0(a1, a2, 0); return;
    }
    a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
    a3->f0x8_32 = a3->f0x8_32 + 1;
    *(uint64_u *)local_148 = *(uint64_u *)(a1->f0x40_64 + 72);
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = 32;
    *(v256_u *)local_130 = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[224] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_130[256] = local_130;
    VCALL(a1, 25)(a1, a3, local_148);
    if ((uint8_t)sub_140d05c80(a2, local_148)   != 0) {
        a2->f0x58_32 = 2;
        if ((uint8_t)sub_140d05cf0(a1, a2, 0)   == 0) {
            a3->f0x88_8 = a3->f0x88_8 | 0x20;
        } else {
            v1 = a2->f0x5c_8;
            if ((v1 & 0x18) == 0 && (v1 & 1) != 0) {
                sub_140d069c0(a2, local_148);
            }
        }
    }
    v2 = *(ptr_u *)&local_130[256];
    if ((void *)v2 != local_130) {
        v3 = *(uint64_u *)&local_148[8];
        if (v3 != 0) {
            do {
                sub_145f3bcb0(v2);
                v2 = v2 + 8;
                v3 = v3 - 1;
            } while (v3 != 0);
            v2 = *(ptr_u *)&local_130[256];
        }
        v4 = *(ptr_u *)&g_14abcc310;
        v4->vt->vf12__purecall(v4, v2);
    }
    *(ptr_u *)&local_130[256] = local_130;
    *(uint64_u *)&local_148[8] = 0;
    v5 = 272;
    do {
        v6 = (uint64_t)local_168 + v5 + 32;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b9;
        if (((uint8_t)(uint64_t)v7 & 1) != 0) {
            *(ptr_u *)v6 = (void *)v7 - 1;
        } else {
            v8 = v7->f0x8_32;
            if ((v8 & 0x3fffff) == 0) goto continue_b9;
            v9 = v8 - 1;
            v7->f0x8_32 = v9;
            v10 = (void *)(v7->f0x20_64 & 0xfffffffffffffffc);
            if (((uint32_t)v9 & 0x3fffff) == 0) {
                if (((uint32_t)v9 >> 24) & 1) {
                    v7->f0x8_32 = (uint32_t)v9 | 0x800000;
                } else {
                    v7->f0x8_32 = (uint32_t)v9 & 0x8ec00000;
                    if (v9 <= -1) {
                        sub_140d05660(v10, v7);
                    }
                    VCALL(v7, 2)(v7, 1);
                }
            } else {
                if (((uint32_t)v9 & 0x70000000) == 0x30000000) goto continue_b9;
                if (((uint32_t)v9 & 0x81000000) == 0) {
                    sub_14044e720(v10, v7, 0);
                } else {
                    v7->f0x8_32 = ((uint32_t)v9 & 0x8fffffff) | 0x30000000;
                }
            }
        }
    continue_b9:
        v5 = v5 - 8;
    } while (v5 != 16);
    sub_145189ef0(a3);
    v11 = a1->f0x8_32;
    if ((v11 & 0x3fffff) == 0) {
        return;
    }
    v12 = v11 - 1;
    a1->f0x8_32 = v12;
    v13 = (void *)(a1->f0x20_64 & 0xfffffffffffffffc);
    if (((uint32_t)v12 & 0x3fffff) == 0) {
        if (!(((uint32_t)v12 >> 24) & 1)) {
            a1->f0x8_32 = (uint32_t)v12 & 0x8ec00000;
            if (v12 <= -1) {
                sub_140d05660(v13, a1);
            }
            VCALL(a1, 2)(a1, 1);
            return;
        }
        v14 = (uint32_t)v12 | 0x800000;
    } else {
        if (((uint32_t)v12 & 0x70000000) == 0x30000000) {
            return;
        }
        if (((uint32_t)v12 & 0x81000000) == 0) {
            sub_14044e720(v13, a1, 0);
            return;
        }
        v14 = ((uint32_t)v12 & 0x8fffffff) | 0x30000000;
    }
    a1->f0x8_32 = v14;
    return;
}
