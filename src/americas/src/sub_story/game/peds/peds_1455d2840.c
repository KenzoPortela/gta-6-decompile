#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d2840.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431217f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14480ed50.h"
#include "americas/src/sub_story/game/task/ai_1452514a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145f2a920.h"

void sub_1455d2840(struct s_1455d2840_0 *a1, struct s_1455d2840_1 *a2, struct s_1455d2840_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v3, v15, v28;
    void *v4, *v5, *v6, *v8, *v20, *v27, *v29;
    uint64_t v7, v9, v10, v12, v13, v14, v17, v18, v21, v22, v23, v24, v30, v31;
    float v11, v16;
    struct s_1455d2840_33 *v19;
    uint16_t v25;
    int32_t v26;
    uint8_t local_58[24];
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
    v1 = a1->f0x0_32;
    v2 = a5;
    a1->f0x4_32 = v1;
    a2->f0x8_32 = v1;
    a3->f0x0_32 = v1;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x8_64;
        v5 = (void *)a2->f0x0_64;
        v6 = (void *)a3->f0x8_64;
        v7 = a6 + 8;
        v8 = *(ptr_u *)v7;
        v9 = 0;
        v3 = 0;
        do {
            v10 = v9 << 2;
            v11 = *(float_u *)(a4 + v10);
            if (!(v11 > 0.001f)) goto continue_b2;
            if (v3 == v1) {
                *(ptr_u *)&local_58[8] = a3;
                *(ptr_u *)&local_58[16] = a2;
                a1->f0x4_32 = 0;
                v12 = (((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0;
                __chkstk();
                v13 = (uint64_t)local_58 - v12;
                v14 = 0;
                v15 = 0;
                do {
                    v16 = *(float_u *)(a4 + (v14 << 2));
                    if (v16 > 0.001f) {
                        v17 = v13 + ((uint64_t)v15 << 3);
                        *(uint32_u *)v17 = v14;
                        *(float_u *)(v17 + 4) = v16;
                        v15 = v15 + 1;
                    }
                    v14 = v14 + 1;
                } while (__clobbered_r10 != v14);
                v18 = v15;
                sub_1431245c0(v13, v13 + (v18 << 3), v18);
                sub_1448120e0(v13, v13 + ((uint64_t)v1 << 3), v1);
                v19 = *(ptr_u *)&local_58[16];
                v20 = *(ptr_u *)&local_58[8];
                a1->f0x4_32 = 0;
                v19->f0x8_32 = v1;
                *(uint32_u *)v20 = v1;
                if (v1 == 0) {
                    v21 = 0;
                } else {
                    v22 = 0;
                    v23 = a1->f0x4_32;
                    do {
                        v24 = v13 + (v22 << 3);
                        v25 = *(uint32_u *)v24;
                        if ((uint32_t)v23 == a1->f0x0_32) {
                            v26 = (int32_t)v23 / 2;
                            sub_145f2a920(a1, ((uint32_t)(v23 + 1) < 3 ? 1 : v26) + (uint32_t)v23);
                            v23 = a1->f0x4_32;
                        }
                        v27 = (void *)a1->f0x8_64;
                        v28 = v23 + 1;
                        v29 = *(ptr_u *)&local_58[16];
                        a1->f0x4_32 = v28;
                        *(uint16_u *)(v27 + ((int64_t)(int32_t)v23 << 1)) = v25;
                        v30 = v22 << 2;
                        *(uint32_u *)(*(uint64_u *)v29 + v30) = *(uint32_u *)(v24 + 4);
                        *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_58[8] + 8) + v30) = *(uint32_u *)(*(uint64_u *)v7 + ((uint64_t)v25 << 2));
                        v22 = v22 + 1;
                        v23 = v28;
                    } while (v1 != v22);
                    v21 = *(uint32_u *)(*(uint64_u *)&local_58[16] + 8);
                }
                sub_1452514a0(*(uint64_u *)*(uint64_u *)&local_58[16], v21);
                return;
            }
            *(uint16_u *)(v4 + ((int64_t)(int32_t)v3 << 1)) = v9;
            v31 = (uint64_t)v3 << 2;
            *(float_u *)(v5 + v31) = v11;
            *(uint32_u *)(v6 + v31) = *(uint32_u *)(v8 + v10);
            v3 = v3 + 1;
        continue_b2:
            v9 = v9 + 1;
        } while (v2 != v9);
    }
    if ((int32_t)a1->f0x4_32 < (int32_t)v3 && (int32_t)a1->f0x0_32 < (int32_t)v3) {
        sub_145f2a920(a1, v3);
    }
    a1->f0x4_32 = v3;
    a2->f0x8_32 = v3;
    a3->f0x0_32 = v3;
    return;
}
