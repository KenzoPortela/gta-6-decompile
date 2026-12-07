#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418681e0.h"
#include "americas/src/sub_story/game/control/control_14139b640.h"

int32_t sub_1418681e0(struct s_1418681e0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v3, v6, v7, v12, v14, v15, v17, v25, v29, v31, v32, v33, v34, v36;
    uint64_t v2, v4, v5, v8, v9, v10, v11, v13, v18, v20, v21, v23, v27, v28, v30;
    void *v16, *v19;
    bool v22, v35;
    int16_t v24;
    uint8_t v26;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = a1->f0x38_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = 0;
            do {
                v3 = (uint32_t)v2 & 0x1f;
                v4 = (uint64_t)((uint32_t)v2 >> 5) << 2;
                v5 = a1->f0x28_64 + v4;
                v6 = *(uint32_u *)v5;
                *(uint32_u *)v5 = v6 | shl32(1, v3);
                if (lshr32(v6, v3) & 1) goto continue_141868354;
                v7 = shl32(1, (uint8_t)v3);
                v8 = a1->f0x8_64 + (uint16_t)v2 * a1->f0x14_32;
                v9 = *(uint64_u *)v8;
                if (v9 <= 0xfeffffffffffffff) {
                    v10 = v9 & 0xffffffffffffff;
                    if (v10 == (*(uint64_u *)a2 & 0xffffffffffffff)) {
                        *(uint64_u *)v8 = v10 + ((v9 & 0xff00000000000000) + 0xffffffffffffff) + 1;
                        v11 = a1->f0x28_64 + v4;
                        v12 = atomic_and32(v11, ~v7);
                        return v2;
                    }
                }
                v13 = a1->f0x28_64 + v4;
                v14 = atomic_and32(v13, ~v7);
            continue_141868354:
                v15 = (uint32_t)v2 + 1;
                v2 = v15;
            } while (v1 != v15);
        }
    }
    v16 = (void *)a1->f0x8_64;
    v17 = a1->f0x14_32;
    v18 = a1->f0x0_64;
    if (__builtin_expect(!!((~v18 & 0xffff00000000) == 0), 0)) {
        return (uint64_t)a1->f0x10_32;
    }
    for (;;) {
        v19 = v16 + (uint16_t)(v18 >> 32) * v17;
        v20 = (uint32_t)(v18 + 1) | ((v18 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v19 << 32);
        v21 = atomic_cas64((uint64_t)a1, v18, v20);
        v22 = v18 == v21;
        v23 = v22 ? v18 : v21;
        if (v18 == v21) break;
        if ((~v23 & 0xffff00000000) == 0) {
            return (uint64_t)a1->f0x10_32;
        }
        v18 = v23;
    }
    v24 = ((uint32_t)(uint64_t)v19 - a1->f0x8_32) / a1->f0x14_32;
    v25 = v24;
    *(uint64_u *)v19 = (*(uint64_u *)a2 & 0xffffffffffffff) + 0x100000000000000;
    v2 = v24;
    v26 = (uint8_t)v24 & 0x1f;
    v27 = v25 >> 5 << 2;
    v28 = a1->f0x18_64 + v27;
    v29 = atomic_or32(v28, shl32(1, v26));
    v30 = a1->f0x28_64 + v27;
    v31 = atomic_and32(v30, rol32(0xfffffffe, v26));
    v32 = v2 + 1;
    v33 = a1->f0x38_32;
    for (;;) {
        if (v33 > v25) {
            return v2;
        }
        v34 = atomic_cas32((uint64_t)&a1->f0x38_32, v33, v32);
        v35 = v33 == v34;
        v36 = v35 ? (uint64_t)v33 : (uint64_t)v34;
        if (v33 == v36) {
            return v2;
        }
        v33 = v36;
    }
}
