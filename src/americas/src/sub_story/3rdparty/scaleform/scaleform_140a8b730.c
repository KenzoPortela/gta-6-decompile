#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"

int8_t sub_140a8b730(struct s_140a8b730_0 *a1, struct s_140a8b730_1 *a2)
{
    uint16_t v1;
    struct s_140a8b730_34 *v2;
    bool v3;
    struct s_140a8b730_35 *v4;
    uint64_t v5, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v6;
    struct s_140a8b730_36 *v11;
    struct s_140a8b730_37 *v12;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = *(uint16_u *)(a2->f0x10_64 + 12);
    v2 = *(ptr_u *)(a1->f0x28_64 + 64);
    v3 = v2 == NULL;
    if (__builtin_expect(!!(!v3), 0)) {
        v4 = (struct s_140a8b730_35 *)a1->f0x8_64;
        if (v4->f0x48f_8 == 1) {
            v5 = sub_1401c0010(v2, v1);
            v6 = v2->f0x10_32;
            v7 = v4->f0x458_64;
            v8 = (v6 + (v6 == 0)) | ((uint64_t)(uint16_t)v5 << 32) | 0xffff000000000000;
            v9 = v4->f0x450_64;
            if (v9 == 0) {
                v10 = ((fn_t)v7)(v8);
            } else {
                v10 = ((fn_t)v7)(v9, v8);
            }
            if ((uint8_t)v10 == 0) {
                return 0;
            }
        }
    }
    v11 = (struct s_140a8b730_36 *)a1->f0x10_64;
    if (__builtin_expect(!!(v11->f0x164_8 == 1), 0)) {
        v12 = (struct s_140a8b730_37 *)v11->f0x140_64;
        if (v12->f0x10_8 == 6) {
            v13 = *(uint16_u *)(a2->f0x0_64 + 12);
            v14 = v11->f0x148_64;
            v15 = v11->f0x150_64;
            if (v14 == 0) {
                v16 = ((fn_t)v15)(v12, v13);
            } else {
                v16 = ((fn_t)v15)(v14, v12, v13);
            }
            if ((uint8_t)v16 == 0) {
                return 0;
            }
        }
    }
    if (v3) {
        v17 = 0xffffffffffffffff;
        v18 = 0xffffffffffffffff;
    } else {
        v17 = v2->f0xf8_64;
        v18 = v2->f0x100_64;
    }
    sub_140a8b880(a1->f0x20_64, v1, v17, v18, &local_30, local_38);
    v19 = *(uint64_u *)(a1->f0x8_64 + 1152);
    return (local_30 & v19) == 0;
}

void sub_140a8b880(struct s_140a8b880_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint64_u *)v2 = a3;
    *(uint64_u *)v1 = a4;
    if (__builtin_expect(!!(a1->f0x10_8 == 6), 0)) {
        v3 = (void *)a1->f0x88_64;
        if (v3 != NULL) {
            v4 = v3 + ((uint32_t)a2 << 4);
            *(uint64_u *)v2 = *(uint64_u *)v2 & *(uint64_u *)v4;
            *(uint64_u *)v1 = *(uint64_u *)v1 & *(uint64_u *)(v4 + 8);
        }
    }
    return;
}
