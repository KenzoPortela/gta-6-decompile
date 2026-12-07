#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f12c0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"

void sub_1454f12c0(struct s_1454f12c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v8, v9, v12, v14, v17, v18, v20;
    int16_t v2, v19, v21;
    uint32_t v4, v6, v10, v13, v15;
    bool v7, v16;
    void *v11;

    v1 = (uint64_t)(uint16_t)a2 << 1;
    v2 = *(uint16_u *)(a1->f0x8_64 + v1);
    v3 = a1->f0x18_64;
    if (v2 < (uint16_t)a1->f0x14_32 && *(uint32_u *)(v3 + ((uint64_t)v2 << 2)) == a2) {
        return;
    }
    v4 = a1->f0x10_32;
    v5 = a1->f0x14_32;
    for (;;) {
        if ((uint32_t)v5 == v4) {
            return;
        }
        v6 = atomic_cas32((uint64_t)&a1->f0x14_32, (uint32_t)v5, (uint32_t)(v5 + 1));
        v7 = (uint32_t)v5 == v6;
        v8 = v7 ? v5 : (uint64_t)v6;
        if ((uint32_t)v5 != v6) {
            v5 = v8;
        } else {
            break;
        }
    }
    v9 = (uint32_t)v8;
    if (v3 == 0) {
        v10 = v4;
    } else {
        *(uint32_u *)(v3 + (v9 << 2)) = 0;
        v10 = a1->f0x10_32;
    }
    if ((uint32_t)v8 == v10) {
        return;
    }
    v11 = (void *)a1->f0x18_64;
    v12 = (uint64_t)v11 + (v9 << 2);
    v13 = (uint32_t)v12 - (uint32_t)v3;
    if (__builtin_expect(!!(v2 == (uint16_t)(v13 >> 2)), 0)) {
        v14 = a1->f0x14_32;
        for (;;) {
            if ((uint32_t)v14 == v10) {
                return;
            }
            v15 = atomic_cas32((uint64_t)&a1->f0x14_32, (uint32_t)v14, (uint32_t)(v14 + 1));
            v16 = (uint32_t)v14 == v15;
            v17 = v16 ? v14 : (uint64_t)v15;
            if ((uint32_t)v14 != v15) {
                v14 = v17;
            } else {
                break;
            }
        }
        v18 = (uint64_t)(uint32_t)v17 << 2;
        *(uint32_u *)(v11 + v18) = 0;
        if ((uint32_t)v17 == a1->f0x10_32) {
            return;
        }
        v12 = v18 + a1->f0x18_64;
        v19 = ((uint32_t)v12 - (uint32_t)v3) >> 2;
    } else {
        v19 = v13 >> 2;
    }
    *(uint32_u *)v12 = a2;
    v20 = a1->f0x8_64 + v1;
    v21 = atomic_cas16(v20, v2, v19);
    if (v2 != v21) {
        *(uint32_u *)v12 = 0;
    }
    return;
}
