#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141525410.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/script/script_140c27f00.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/network/network_143df6ce0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141525410(struct s_141525410_0 *a1, struct s_141525410_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    int16_t v1, v9;
    uint64_t v2, v3, v4, v5, v6, v8, v10, v11;
    uint8_t v7;
    uint8_t local_48[8];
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
    *(uint64_u *)local_48 = rax;
    if (a1 == NULL) {
        return;
    }
    v1 = (uint16_t)sub_140c27f00(a1, 0);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (uint64_t)((uint32_t)v1 << 1) * 3;
    v3 = (uint32_t)(v2 + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)local_48 - v3;
    sub_140c27f00(a1, v4);
    v5 = 0;
    do {
        v6 = v4 + v5;
        v7 = *(uint8_t *)(v6 + 4);
        if (v7 == 0) goto continue_b4;
        v8 = sub_1415254f0(a1, *(uint32_u *)(a1->f0x38_64 + (v5 << 2) + 16));
        if ((uint32_t)v8 == 0) goto continue_b4;
        v9 = *(uint16_u *)v6;
        *(uint16_u *)&local_48[2] = v8;
        *(uint16_u *)&local_48[4] = v9;
        *(uint8_t *)&local_48[6] = v7;
        v10 = a2->f0x0_64;
        v11 = a2->f0x8_64;
        if (v10 == 0) {
            ((fn_t)v11)(&local_48[2]);
        } else {
            ((fn_t)v11)(v10, &local_48[2]);
        }
    continue_b4:
        v5 = v5 + 6;
    } while (v2 != v5);
    return;
}

int32_t sub_1415254f0(struct s_1415254f0_0 *a1, uint32_t a2)
{
    struct s_1415254f0_32 *v1;
    struct s_1415254f0_33 *v2, *v4;
    uint32_t v3, v8, v15;
    uint64_t v5, v6, v9, v14, v16;
    void *v7;
    struct s_1415254f0_35 *v10;
    int32_t v11, v13;
    uint8_t v12;

    if (__builtin_expect(!!((int32_t)a2 > -1), 0)) {
        v1 = (struct s_1415254f0_32 *)a1->f0x50_64;
        v2 = (struct s_1415254f0_33 *)v1->f0x148_64;
        v3 = v1->f0x144_32;
        if (v3 == 0) {
            v4 = v2;
        } else {
            v5 = v3;
            v4 = v2;
            do {
                v6 = v5 >> 1;
                v7 = (void *)v4 + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
                v8 = *(uint32_u *)(v7 + 20);
                v5 = v8 > a2 ? v6 : ~v6 + v5;
                v4 = (struct s_1415254f0_33 *)(v8 <= a2 ? (uint64_t)v7 + 24 : (uint64_t)v4);
            } while ((int64_t)v5 > 0);
        }
        if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v3 * 24) {
            return 0;
        }
        v9 = a2 - v4->f0x10_32;
        v10 = (struct s_1415254f0_35 *)(*(uint64_u *)(v4->f0x0_64 + 48) + ((v9 << 7) + (v9 << 3)));
        v11 = v10->f0x6c_32;
        if (__builtin_expect(!!(v11 < 0), 0)) {
            v10 = *(ptr_u *)(sub_143345820(v10) + 8);
            if (v10 == NULL) {
                return 0;
            }
            v12 = v10->f0x6c_32;
        } else {
            v12 = v11;
        }
        if (__builtin_expect(!!((v12 & 0x18) != 0), 0)) {
            v13 = *(uint32_u *)(sub_143df6ce0(v12, v10->f0x70_16) + 28);
            if (v13 <= -1) {
                v14 = (uint32_t)v13 & 0x3fffffff;
                return sub_141525600(v14);
            }
            v15 = 0;
        } else {
            v16 = v10->f0x10_64;
            v15 = v16 != 0xfb9ed3d410edb0d9 ? (v16 != 0x8a2b79b62c89f639 ? (uint32_t)0 : 26) : 24;
        }
        return v15;
    }
    v14 = a2 & 0x3fffffff;
    return sub_141525600(v14);
}

int32_t sub_141525600(uint64_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint32_t)a1 == 21), 0)) {
        return 3;
    }
    v1 = a1 - 1;
    if (v1 < 17) {
        switch ((uint64_t)v1) {
        case 0:
            return 6;
        case 1: case 2: case 3: case 4: case 5:
            break;
        case 6:
            return 8;
        case 7:
            return 9;
        case 8:
            return 10;
        case 9:
            return 11;
        case 10:
            return 12;
        case 11:
            return 13;
        case 12:
            return 14;
        case 13:
            return 15;
        case 14:
            return 16;
        case 15:
            return 17;
        case 16:
            return 7;
        default:
            __unreachable();
        }
    } else {
        if ((uint32_t)a1 == 41) {
            return 2;
        }
        if ((uint32_t)a1 == 102) {
            return 6;
        }
    }
    return 0;
}
