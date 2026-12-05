#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14001c990.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/1404f9e40.h"
#include "unsorted/1447ac370.h"
#include "unsorted/144bb7860.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144e3f570.h"
#include "unsorted/144f84200.h"
#include "unsorted/144f92480.h"
#include "unsorted/14521d280.h"
#include "unsorted/14521d420.h"
#include "unsorted/14535e670.h"
#include "unsorted/145647140.h"

void sub_14001c990(uint64_t a1, void *a2, uint64_t a3, struct s_14001c990_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14001c990_32 *v1;
    uint64_t v2, v3, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v4, v6, v7;
    uint8_t local_128[8];
    uint8_t local_120[72];
    uint8_t local_d8[24];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[16];
    uint8_t local_68[40];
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
    v1 = *(ptr_u *)(a2 + ((uint64_t)*(uint8_t *)(a2 + *(uint8_t *)&g_14a95df40 + 192) << 3) + 16);
    if (v1->f0x9c_32 == 0) {
        sub_1404f9e40();
    }
    v2 = a8;
    sub_144f92480(local_120);
    sub_144e3f570(local_d8);
    if (a3 == 0) {
        sub_14521d420(local_d8, local_120, 0, 0, 1);
        *(uint64_u *)&local_d8[16] = *(uint64_u *)(a2 + 168);
        a3 = (uint64_t)local_d8;
    }
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_78[4] = 0;
    v3 = v2 == 0 ? (uint64_t)local_68 : v2;
    v4 = a4->f0x8_32;
    __chkstk();
    v5 = (uint64_t)local_128 - ((((uint64_t)v4 << 2) + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_78[8] = v5;
    *(uint32_u *)local_78 = v4;
    *(uint64_u *)local_98 = a4->f0x0_64;
    *(uint32_u *)&local_98[8] = v4;
    v6 = a6;
    *(ptr_u *)&local_68[32] = v1;
    sub_1447b26b0(v1, local_98, local_78, v6);
    v7 = *(uint32_u *)&local_78[4];
    if (v7 == 0) {
        if (*(uint32_u *)(a5 + 8) == 0) goto L_b15;
        if (v2 == 0) {
            __chkstk();
            *(uint64_u *)&local_68[8] = v5;
            *(uint32_u *)local_68 = 0;
        }
    } else if (v2 == 0) {
        if (v7 < 14) {
            v8 = 1;
        } else {
            v9 = mulhi_u64((uint64_t)v7 * 100 + 86, 0x2f149902f149903) - 1;
            v10 = (v9 >> 1) | v9;
            v11 = (v10 >> 2) | v10;
            v12 = (v11 >> 4) | v11;
            v13 = (v12 >> 8) | v12;
            v14 = (v13 >> 16) | v13;
            v8 = (((v14 >> 32) | v14) + 1) >> 4;
        }
        v15 = v8 * 1296;
        __chkstk();
        v5 = v5 - v15;
        *(uint64_u *)&local_68[8] = v5;
        *(uint32_u *)local_68 = v8;
        v16 = 0;
        do {
            *(uint64_u *)(v5 + v16) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v16) + 8) = 0x8080808080808080;
            v16 = v16 + 1296;
        } while (v15 != v16);
    }
    v17 = *(uint64_u *)&local_78[8];
    *(uint64_u *)local_88 = v17;
    *(uint32_u *)&local_88[8] = v7;
    v18 = v5 - 16;
    *(ptr_u *)v18 = local_88;
    sub_14535e670(a2, a3, v6, v3, __unset(stack_28));
    v19 = a7;
    *(uint32_u *)v18 = v7;
    *(uint64_u *)(v5 - 24) = v17;
    *(uint64_u *)(v5 - 32) = v3;
    sub_144bb7860(a2, a3, v6, v19, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    sub_1447b2d20(*(uint64_u *)&local_68[32], v6, local_78);
L_b15:
    sub_144f84200(local_68);
    sub_144e3f350(local_d8);
    sub_14521d280(local_120);
    return;
}
