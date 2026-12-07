#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

int8_t sub_141140bb0(struct s_141140bb0_0 *a1, void *a2, int32_t a3)
{
    uint8_t v1;
    uint32_t v2, v8, v9, v10, v11;
    void *v3, *v7;
    uint64_t v4;
    int32_t v5, v6;
    struct s_141140bb0_33 *v12;
    bool v13;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x2c_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x30_64;
            v4 = 0;
            do {
                if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)(v3 + (v4 << 3)) + 8) == (uint64_t)a2), 0)) {
                    return 1;
                }
                v4 = v4 + 1;
            } while (v2 != v4);
        }
        v5 = a1->f0x14_32;
        v6 = a3 < v5 ? a3 : v5;
        if (a3 < 0) {
            return 0;
        }
        if (v6 < 1) {
            v1 = 0;
        } else {
            v7 = (void *)a1->f0x20_64;
            v8 = a1->f0x10_32;
            v9 = a1->f0x18_32;
            v10 = v6 - 1;
            for (;;) {
                v11 = v10 - 1;
                v12 = *(ptr_u *)(v7 + ((uint64_t)(v9 - (v9 < v8 ? 0 : v8)) << 3));
                v13 = v12->f0x8_64 == (uint64_t)a2;
                v1 = v13;
                if (v13) break;
                if (v10 != 0) {
                    v9 = v9 + 1;
                    v10 = v11;
                } else {
                    break;
                }
            }
        }
    }
    return v1;
}
