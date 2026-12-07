#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140865fa0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/script/script_140866260.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcb70.h"

void sub_140865fa0(struct s_140865fa0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7, v9, v15, v17, v19;
    struct s_140865fa0_32 *v3;
    struct s_140865fa0_33 *v4;
    uint32_t v5, v8, v12, v13, v14, v16, v18, v21;
    struct s_1408661b0_0 *v10;
    struct s_140865fa0_34 *v11;
    bool v20;
    void *v22;
    uint64_t local_78;
    uint8_t local_70[41];

    v1 = a2;
    v2 = v1 << 3;
    v3 = *(ptr_u *)(a1->f0x10_64 + v2);
    v4 = (struct s_140865fa0_33 *)v3->f0x88_64;
    for (;;) {
        if (v4 == NULL) break;
        if (v4->f0x3c_32 == 0) goto continue_b4;
        v5 = v3->f0xa4_32;
        if (v5 == 0) goto continue_b4;
        v6 = (uint64_t)v5 << 3;
        local_78 = v3->f0xa8_64;
        v7 = 0;
        for (;;) {
            v8 = v4->f0x38_32;
            v9 = sub_140655950(v8);
            *(uint32_u *)local_70 = *(uint32_u *)(local_78 + v7);
            *(ptr_u *)&local_70[8] = v3;
            *(uint32_u *)&local_70[16] = v8;
            *(uint64_u *)&local_70[24] = v9;
            *(ptr_u *)&local_70[32] = v4;
            *(uint8_t *)&local_70[40] = 1;
            VCALL(a1, 6)(a1, local_70);
            v7 = v7 + 8;
            if (v6 == v7) break;
        }
    continue_b4:
        v4 = (struct s_140865fa0_33 *)v4->f0x48_64;
    }
    v10 = (struct s_1408661b0_0 *)a1->f0x28_64;
    if (v10 != NULL) {
        sub_140866180(v3, v10);
    }
    if (v3->f0x80_64 != 0 || v3->f0x78_64 != 0 || a1->f0x80_64 == (uint64_t)v3) {
        sub_1456dcb70((void *)a1 + 128, v3);
    }
    sub_1408666b0(v3);
    v11 = *(ptr_u *)&g_147bd2708;
    v12 = ((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32;
    v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    v14 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
    v15 = v11->f0x20_64;
    v16 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
    v17 = v14 & 0x1ffff;
    v18 = v14 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v11->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0x1ffff) | v18;
        v19 = atomic_cas64((uint64_t)&v11->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v17) + 0x100000000);
        v20 = v15 == v19;
        if (v15 != v19) {
            v15 = v20 ? v15 : v19;
        } else {
            break;
        }
    }
    if (v11->f0x18_64 != 0) {
        sub_140189080(v11, v3);
    }
    v21 = a1->f0xc_32 - 1;
    if (v21 != a2) {
        v22 = (void *)a1->f0x10_64;
        *(uint64_u *)(v22 + v2) = *(uint64_u *)(v22 + ((uint64_t)v21 << 3));
        v1 = a1->f0xc_32 - 1;
    }
    a1->f0xc_32 = v1;
    return;
}

void sub_140866180(struct s_140866180_0 *a1, struct s_1408661b0_0 *a2)
{
    struct s_1408661b0_1 *v1;

    v1 = (struct s_1408661b0_1 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_1408661b0(a2, v1);
        a1->f0x18_64 = 0;
    }
    return;
}
