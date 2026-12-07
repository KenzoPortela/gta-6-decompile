#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c712e0.h"
#include "americas/src/sub_story/game/script/script_1408820a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145794200.h"
#include "americas/src/sub_story/game/network/network_145948f80.h"

void *sub_141c712e0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v11;
    uint64_t v4, v5, v6, v7;
    struct s_141c712e0_32 *v8, *v10;
    void *v9;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 7184;
    v5 = (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf) * 448;
    if (__builtin_expect(!!(v5 != v4), 0)) {
        v6 = v4 + 16;
        v7 = v5 + 16;
        v8 = NULL;
        for (;;) {
            v9 = a2 + v7;
            v10 = (struct s_141c712e0_32 *)sub_145948f80(*(uint32_u *)(v9 + 36), *(uint64_u *)(v9 + 40));
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    if (__builtin_expect(!!((uint8_t)sub_145794210(v10->f0x150_64, v10->f0x158_16, v8->f0x150_64, v8->f0x158_16, 0) != 0), 0)) {
                        v8 = v10;
                    }
                } else {
                    v8 = v10;
                }
            }
            if (__builtin_expect(!!(v2 == v1), 0)) {
                v11 = v1;
            } else {
                v11 = v2 + 1;
                for (;;) {
                    if (__builtin_expect(!!(v11 >= v1), 0)) {
                        if (v11 == v1) {
                            v11 = v1;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf)))) break;
                    v11 = v11 + 1;
                }
            }
            v7 = (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf) * 448 + 16;
            if (v7 == v6) {
                return (void *)v8;
            }
            v2 = v11;
        }
    }
    return NULL;
}
