#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd520.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd920.h"

int32_t sub_144ffd520(struct s_144ffd520_0 *a1, struct s_144ffd520_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v7, v8, v10, v11, v15, v16, v21, v22, v23, v25, v27;
    uint32_t v2, v3, v6, v12, v17, v18, v20, v24, v26;
    void *v4, *v9, *v28;
    struct s_144ffd520_32 *v5, *v14;
    int64_t v13;
    bool v19;
    uint64_t local_b8;
    uint32_t local_ac;
    uint8_t local_a8[104];

    v1 = a5;
    v2 = (uint32_t)sub_144ffd920(a4, v1);
    if (v2 >= 0x200000) {
        v3 = a2->f0x6c_32;
        v4 = (void *)a2->f0x70_64;
        a2->f0x6c_32 = v3 + 1;
        *(uint32_u *)(v4 + ((uint64_t)v3 << 2)) = v2;
    }
    v5 = (struct s_144ffd520_32 *)a1->f0x20_64;
    if (v5 == NULL) {
        if (v1 == 0) {
            return 0;
        }
        v6 = 0;
        for (;;) {
            v7 = v1 < 0x8000000 ? v1 : 0x8000000;
            v8 = v7 + a3;
            if (v8 > a1->f0x8_64) break;
            *(uint64_u *)&local_a8[64] = 0;
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_a8[32] = a1->f0x0_64;
            *(uint64_u *)&local_a8[8] = a4;
            *(uint32_u *)&local_a8[24] = v7;
            *(uint64_u *)&local_a8[40] = a3;
            *(uint32_u *)&local_a8[48] = v7;
            v9 = (void *)a2->f0x18_64;
            VCALL(v9, 3)(v9, local_a8);
            v6 = v6 + 1;
            a4 = a4 + v7;
            v10 = v1 - v7;
            if (v1 == v7) {
                return v6;
            }
            v1 = v10;
            a3 = v8;
        }
        __trap("bp");
    }
    v11 = (int64_t)(((uint64_t)a1->f0x28_32 << 3) - 8) >> 3;
    v12 = (uint32_t)(a3 >> 12) & 0x3fffff;
    v13 = v11;
    while (v13 >= 1) {
        v11 = v11 >> 1;
        v14 = (void *)v5 + (v11 << 3) + 8;
        if (((uint32_t)(v14->f0x0_64 >> 30) & 0x3fffff) <= v12) {
            v11 = ~v11 + v13;
            v5 = v14;
        }
        v13 = v11;
    }
    if (v1 == 0) {
        return 0;
    }
    *(ptr_u *)&local_a8[88] = a2;
    *(ptr_u *)&local_a8[80] = a1;
    v6 = 0;
    while ((uint64_t)v5 != a1->f0x20_64 + ((uint64_t)a1->f0x28_32 << 3) - 8) {
        v15 = v5->f0x0_64;
        local_b8 = a3;
        v16 = (v15 >> 18) & 0x3fffff000;
        if (a3 < v16) {
            __trap("bp");
        }
        v17 = ((uint32_t)(v5->f0x8_64 >> 30) - (uint32_t)(v15 >> 30)) << 12;
        v18 = v1 <= v17 ? (uint32_t)v1 : v17;
        v19 = (v15 & 0x3c000000) == 0;
        if (!v19 && local_b8 != v16) {
            __trap("bp");
        }
        local_ac = v6;
        if (!v19 && v1 < v17) {
            __trap("bp");
        }
        v20 = v5->f0x8_32;
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_a8[64] = 0;
        *(uint64_u *)&local_a8[32] = a1->f0x0_64;
        v21 = sub_144ffd8c0(a4);
        *(uint64_u *)&local_a8[8] = v21;
        *(uint64_u *)&local_a8[96] = a4;
        if (v21 == 0) {
            *(uint64_u *)&local_a8[8] = a4;
            v22 = 0;
        } else {
            *(uint64_u *)local_a8 = 0x200000;
            *(uint16_u *)&local_a8[16] = a4;
            v22 = 0x200000;
        }
        *(uint32_u *)&local_a8[24] = v18;
        a1 = *(ptr_u *)&local_a8[80];
        *(uint64_u *)&local_a8[40] = (uint32_t)local_b8 - (uint32_t)v16 + (v5->f0x0_32 << 8);
        *(uint32_u *)&local_a8[48] = (v5->f0x0_32 & 0x3c000000) == 0 ? v18 : ((v20 - (uint32_t)v15) << 8) - (uint32_t)(v15 >> 52);
        v23 = ((v5->f0x0_32 >> 29) & 1) | v22;
        *(uint64_u *)local_a8 = v23;
        v24 = (v5->f0x0_32 >> 26) & 0xf;
        v25 = (v24 > 7 ? 0 : v24 << 1) | v23;
        *(uint64_u *)local_a8 = v25;
        v26 = ((v5->f0x0_32 >> 26) & 0xf) - 9;
        if (v26 > 4) goto continue_144ffd75b;
        switch ((uint64_t)v26) {
        case 0:
            v27 = (uint64_t)((uint32_t)v25 & 0x20000f) | 0x20;
            break;
        case 1:
            goto continue_144ffd75b;
        case 2:
            v27 = (uint64_t)((uint32_t)v25 & 0x20000f) | 0x60;
            break;
        case 3:
            v27 = (uint64_t)((uint32_t)v25 & 0x20000f) | 0x40;
            break;
        case 4:
            v27 = (uint64_t)((uint32_t)v25 & 0x20000f) | 0x80;
            break;
        default:
            __unreachable();
        }
        *(uint64_u *)local_a8 = v27;
    continue_144ffd75b:
        v28 = *(ptr_u *)(*(uint64_u *)&local_a8[88] + 24);
        VCALL(v28, 3)(v28, local_a8, 1050, 0);
        v6 = local_ac + 1;
        if (v1 == v18) {
            return v6;
        }
        v5 = (void *)v5 + 8;
        a3 = local_b8 + v18;
        v1 = v1 - v18;
        a4 = *(uint64_u *)&local_a8[96] + v18;
    }
    __trap("bp");
}
