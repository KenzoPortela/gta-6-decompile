#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1442ca590.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/stats/stats_1420c0bc0.h"
#include "americas/src/sub_story/game/stats/stats_1420c1540.h"
#include "americas/src/sub_story/game/network/network_143684ba0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca440.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1465d76b0::vf1(void *a2, struct s_140065f80_16 *a3)
{
    void *v1, *v7;
    struct s_1442ca6b0_1 *v2;
    struct s_1442ca590_32 *v3;
    uint16_t v4, v10;
    bool v5;
    float v6;
    uint64_t v8, v11;
    uint32_t v9;
    uint8_t local_40[20];
    uint64_t local_28;

    v1 = ((char *)((void *)this)) + 24;
    v2 = (struct s_1442ca6b0_1 *)sub_144f96a30(a3->f0x88_64);
    sub_1442ca6b0(((struct s_140817c70_0 *)(local_40)), v2, ((struct s_1442ca6b0_2 *)(v1)), ((struct s_1442ca6b0_2 *)(this->f0x8_64)), this->f0x10_16);
    local_28 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1420c0bc0(((struct s_14002dec0_36 *)(a3)), &local_28) != 0), 1)) {
        v3 = (struct s_1442ca590_32 *)local_28;
        v4 = *(uint16_u *)&local_40[8];
        v5 = !(v3->f0x104_f32 > v3->f0xe4_f32);
        if (v4 != 0) {
            v6 = *(float_u *)(((char *)((void *)v3)) + ((uint32_t)v5 << 5) + 228);
            v7 = *(ptr_u *)local_40;
            v8 = (uint32_t)v4 << 3;
            do {
                if (*(float_u *)v7 > v6) {
                    v9 = *(uint32_u *)(((char *)(v7)) + 4);
                    goto L_b7;
                }
                v7 = ((char *)(v7)) + 8;
                v8 = v8 - 8;
            } while (v8 != 0);
        }
    }
    v9 = *(uint32_u *)&local_40[16];
L_b7:
    v10 = *(uint16_u *)&local_40[10];
    *(uint32_u *)a2 = v9;
    if (v10 != 0) {
        v11 = *(uint64_u *)local_40;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return a2;
}

int8_t class_1465d76b0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0x4fa1a723);
}

void *class_1465d76b0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4fa1a723;
    return a2;
}

struct class_14659e650 *class_1465d76b0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ccc560));
}

void sub_1442ca6b0(struct s_1442ca6b0_0 *a1, struct s_1442ca6b0_1 *a2, struct s_1442ca6b0_2 *a3, struct s_1442ca6b0_2 *a4, uint16_t a5)
{
    uint16_t v1, v9, v10, v16, v24;
    uint64_t v2, v3, v4, v6, v8, v12, v17, v18, v19, v21, v23, v25, v26, v27, v29, v31;
    void *v5, *v7, *v11, *v14, *v20, *v22, *v28, *v30;
    uint32_t v13, v15;
    uint8_t local_54[20];

    if (a2 == NULL) {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
        v1 = a3->f0x8_16;
        if (v1 == 0) {
            a1->f0x10_32 = a3->f0x10_32;
            return;
        }
        v2 = (uint64_t)v1 << 3;
        a1->f0x8_16 = v1;
        a1->f0xa_16 = v1;
        v3 = sub_144d9c140(4, v2);
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            if (v5 != NULL) {
                sub_1442ca8d0(v5);
            }
            v4 = v4 + 8;
        } while (v2 != v4);
        a1->f0x0_64 = v3;
        v6 = (uint32_t)v1 << 3;
        v7 = (void *)a3->f0x0_64;
        v8 = 0;
        do {
            *(uint64_u *)(v3 + v8) = *(uint64_u *)(((char *)(v7)) + v8);
            v8 = v8 + 8;
        } while (v6 != v8);
    } else {
        v9 = a5;
        *(ptr_u *)&local_54[4] = a3;
        if (v9 != 0) {
            *(ptr_u *)&local_54[12] = ((char *)((void *)a4)) + (uint64_t)v9 * 40;
            do {
                v10 = a4->f0x20_16;
                if (v10 != 0) {
                    v11 = (void *)a4->f0x18_64;
                    v12 = a2->f0x48_64;
                    v13 = a2->f0x50_32;
                    v14 = ((char *)(v11)) + ((uint64_t)v10 << 3);
                    for (;;) {
                        sub_143684bb0(v12, v13, local_54, *(uint32_u *)v11);
                        v15 = *(uint32_u *)local_54;
                        if (v15 == 0 || v15 != *(uint32_u *)(((char *)(v11)) + 4)) goto continue_1442ca743;
                        v11 = ((char *)(v11)) + 8;
                        if (v11 == v14) break;
                    }
                }
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 0;
                v16 = a4->f0x8_16;
                if (v16 == 0) {
                    a3 = a4;
                    a1->f0x10_32 = a3->f0x10_32;
                    return;
                }
                v17 = (uint64_t)v16 << 3;
                a1->f0x8_16 = v16;
                a1->f0xa_16 = v16;
                v18 = sub_144d9c140(4, v17);
                v19 = 0;
                do {
                    v20 = (void *)(v18 + v19);
                    if (v20 != NULL) {
                        sub_1442ca8d0(v20);
                    }
                    v19 = v19 + 8;
                } while (v17 != v19);
                a1->f0x0_64 = v18;
                v21 = (uint32_t)v16 << 3;
                v22 = (void *)a4->f0x0_64;
                v23 = 0;
                for (;;) {
                    *(uint64_u *)(v18 + v23) = *(uint64_u *)(((char *)(v22)) + v23);
                    v23 = v23 + 8;
                    if (v21 == v23) {
                        a3 = a4;
                        a1->f0x10_32 = a3->f0x10_32;
                        return;
                    }
                }
            continue_1442ca743:
                a4 = ((struct s_1442ca6b0_2 *)(((char *)((void *)a4)) + 40));
            } while ((uint64_t)a4 != *(uint64_u *)&local_54[12]);
        }
        a3 = ((struct s_1442ca6b0_2 *)(*(ptr_u *)&local_54[4]));
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
        v24 = a3->f0x8_16;
        if (v24 == 0) {
            a1->f0x10_32 = a3->f0x10_32;
            return;
        }
        v25 = (uint64_t)v24 << 3;
        a1->f0x8_16 = v24;
        a1->f0xa_16 = v24;
        v26 = sub_144d9c140(4, v25);
        v27 = 0;
        do {
            v28 = (void *)(v26 + v27);
            if (v28 != NULL) {
                sub_1442ca8d0(v28);
            }
            v27 = v27 + 8;
        } while (v25 != v27);
        a1->f0x0_64 = v26;
        v29 = (uint32_t)v24 << 3;
        v30 = (void *)a3->f0x0_64;
        v31 = 0;
        do {
            *(uint64_u *)(v26 + v31) = *(uint64_u *)(((char *)(v30)) + v31);
            v31 = v31 + 8;
        } while (v29 != v31);
    }
    a1->f0x10_32 = a3->f0x10_32;
    return;
}
