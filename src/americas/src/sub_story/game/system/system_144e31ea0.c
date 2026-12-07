#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e31ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144e31ea0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v13, v16;
    uint64_t v4, v5, v6, v7, v8, v15;
    void *v9, *v10, *v11, *v12, *v14;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 528 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 528;
    v5 = (uint64_t)(v2 >> 4) * 528 + ((v2 & 0xf) << 5);
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = (uint64_t)(uint32_t)a3 << 3;
    v8 = v5 + 16;
    do {
        v9 = a2 + v8;
        *(uint32_u *)(v9 + 24) = 0;
        v10 = v9 + 12;
        *(uint32_u *)v10 = 0;
        v11 = v9 + 8;
        if (*(uint32_u *)v11 < (uint32_t)a3) {
            v12 = (void *)sub_144d9c140(8, v7);
            v13 = *(uint32_u *)v10;
            if (v13 != 0) {
                memcpy(v12, *(uint64_u *)(v9 + 16), (uint64_t)v13 << 3);
            }
            v14 = v9 + 16;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(ptr_u *)v14 = v12;
            *(uint32_u *)v11 = a3;
            a3 = (uint32_t)a3;
        }
        *(uint32_u *)(v9 + 28) = 0;
        if (v2 == v1) {
            v16 = v1;
            goto continue_b13;
        }
        v16 = v2 + 1;
        for (;;) {
            if (v16 >= v1) {
                if (v16 == v1) {
                    v16 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) break;
            v16 = v16 + 1;
        }
    continue_b13:
        v8 = (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5) + 16;
        v2 = v16;
    } while (v8 != v6);
    return;
}
