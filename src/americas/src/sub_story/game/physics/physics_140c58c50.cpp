#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c58c50.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/system/system_140a29d20.h"
#include "americas/src/sub_story/game/peds/peds_1417465d0.h"
#include "americas/src/sub_story/game/camera/camera_14203cf20.h"
#include "americas/src/sub_story/game/peds/peds_1431c7ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145302640.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14647bb40::vf4()
{
    sub_140c58c70(this);
    sub_140c58d20(this); return;
}

uint64_t sub_140c58c70(struct class_14647bb40 *a1)
{
    struct s_140c58c70_32 *v1;
    struct s_140c58c70_33 *v2;
    uint32_t v3, v9, v10;
    void *v4;
    uint64_t v5, v6;
    struct s_140c58c70_34 *v7;
    struct s_140c58c70_35 *v8;
    uint8_t local_50[12];
    uint8_t local_40[12];

    v1 = (struct s_140c58c70_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140c58c70_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            v1 = (struct s_140c58c70_32 *)VCALL(v7, 0)(v7, 0xa89cbb7d);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v8 = (struct s_140c58c70_35 *)a1->f0x8_64;
                *(uint64_u *)local_40 = v8->f0x28_64;
                v9 = v8->f0x24_32;
                v10 = v8->f0x14_32;
                *(uint32_u *)&local_40[8] = v9;
                *(uint64_u *)local_50 = v8->f0x18_64;
                *(uint32_u *)&local_50[8] = v10;
                v1 = (struct s_140c58c70_32 *)sub_140c58e40(((struct s_140558840_0 *)(v7)), ((struct s_140004ce0_1 *)(local_50)), ((struct s_140004ce0_1 *)(local_40)), a1);
                return (uint64_t)v1;
            }
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_140c58c70_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return (uint64_t)v1;
}

void sub_140c58d20(struct s_140c58d20_0 *a1)
{
    struct s_140c58d20_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;
    void *v4, *v7;
    uint8_t local_28[16];

    v1 = (struct s_140c58d20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x30141933)   == 0) {
        return;
    }
    *(uint64_u *)&local_28[8] = 0;
    sub_140c58e30(a1, &local_28[8]);
    *(ptr_u *)local_28 = a1;
    v2 = v1->f0xb4_32;
    if (v2 != v1->f0xb0_32) {
        v3 = v2;
        v4 = (void *)v1->f0xb8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 4);
        v6 = v1->f0xb4_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = (void *)v1->f0xb8_64;
            if (v6 != 1) {
                memcpy(v4, v7, (uint64_t)v6 << 4);
            } else {
                *(uint128_u *)v4 = *(uint128_u *)v7;
            }
        }
        v8 = v1->f0xb8_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        v1->f0xb8_64 = (uint64_t)v4;
        v1->f0xb0_32 = v5;
        v3 = v1->f0xb4_32;
    }
    v1->f0xb4_32 = v3 + 1;
    *(uint128_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 4)) = *(uint128_u *)local_28;
    return;
}

void *sub_140c58e30(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145302640;
    return a1;
}

uint64_t sub_140c58e40(struct s_140c58e40_0 *a1, struct s_140c58e40_1 *a2, struct s_140c58e40_2 *a3, struct class_14647bb40 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1, v2, v16, v17, v22;
    uint64_t v3, v4, v5, v8, v9, v11, v12, v13, v14, v15, v19, v20, v24, v25;
    void *v6, *v7, *v10, *v18, *v23;
    struct s_140c58e40_32 *v21;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_44;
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
    v1 = a2->f0x8_32;
    v2 = a3->f0x8_32;
    v3 = (uint64_t)(((int64_t)(int32_t)(v1 + a1->f0x2c_32 + v2) << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_58 - v3;
    if (__clobbered_r10 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x30_64;
        v5 = 0;
        do {
            *(uint32_u *)(v4 + (v5 << 2)) = *(uint32_u *)v6;
            v5 = v5 + 1;
            v6 = ((char *)(v6)) + 72;
        } while (__clobbered_r10 != v5);
    }
    if (v1 != 0) {
        v7 = (void *)a2->f0x0_64;
        v8 = 0;
        do {
            v9 = v8 + 1;
            *(uint32_u *)(v4 + ((uint64_t)(uint32_t)((uint32_t)v5 + v8) << 2)) = *(uint32_u *)(((char *)(v7)) + (v8 << 2));
            v8 = v9;
        } while (v1 != v8);
        v5 = (uint32_t)v5 + (uint32_t)v9;
    }
    *(ptr_u *)&local_58[8] = a3;
    if (v2 != 0) {
        v10 = (void *)a3->f0x0_64;
        v11 = 0;
        do {
            v12 = v11 + 1;
            *(uint32_u *)(v4 + ((uint64_t)(uint32_t)((uint32_t)v5 + v11) << 2)) = *(uint32_u *)(((char *)(v10)) + (v11 << 2));
            v11 = v12;
        } while (v2 != v11);
        v5 = (uint32_t)v5 + (uint32_t)v12;
    }
    v13 = (uint32_t)v5;
    v14 = v4 + (v13 << 2);
    sub_1417465d0(((void *)(v4)), ((void *)(v14)), v13);
    v15 = ((uint64_t)(sub_1431c7ba0(((void *)(v4)), ((void *)(v14)))));
    v16 = (uint32_t)v5 - (v14 == v15 ? 0 : (uint32_t)((v14 - v15) >> 2));
    if (a1->f0x28_32 < v16) {
        sub_14203cf20(((struct s_14203cf20_0 *)(((char *)((void *)a1)) + 40)), v16);
    }
    v17 = a2->f0x8_32;
    if (v17 != 0) {
        v18 = (void *)a2->f0x0_64;
        v19 = (uint64_t)v17 << 2;
        v20 = 0;
        do {
            local_48 = *(uint32_u *)(((char *)(v18)) + v20);
            sub_14055b640(a1, &local_48, a4);
            v20 = v20 + 4;
        } while (v19 != v20);
    }
    v21 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_58[8]));
    v22 = v21->f0x8_32;
    if (v22 != 0) {
        v23 = (void *)v21->f0x0_64;
        v24 = (uint64_t)v22 << 2;
        v25 = 0;
        do {
            local_44 = *(uint32_u *)(((char *)(v23)) + v25);
            v21 = (struct s_140c58e40_32 *)sub_140558840(a1, &local_44, a4);
            v25 = v25 + 4;
        } while (v24 != v25);
    }
    return (uint64_t)v21;
}
