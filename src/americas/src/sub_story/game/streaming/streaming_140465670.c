#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

void *sub_140465670(struct s_140465670_0 *a1)
{
    uint32_t v1, v2, v5, v6, v8, v13;
    bool v3, v7, v11, v14, v15, v17;
    int64_t v4, v10, v16;
    uint64_t v9, v12;
    uint64_t local_38;

    v1 = a1->f0x0_32;
    for (;;) {
        v2 = atomic_cas32((uint64_t)a1, v1, v1 & 0xfeffffff);
        v3 = v1 == v2;
        v4 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        if (v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    if (((uint32_t)v4 & 0xff0000) == 0) {
        if (((uint32_t)v4 & 0xff00) == 0) {
            return (void *)(uint64_t)v4;
        }
        v5 = a1->f0x0_32;
        for (;;) {
            v6 = atomic_cas32((uint64_t)a1, v5, v5 & 0xffff00ff);
            v7 = v5 == v6;
            v4 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            if (v5 != v6) {
                v5 = v4;
            } else {
                break;
            }
        }
        v8 = ((uint32_t)v4 >> 8) & 0xff;
        if (v8 == 0) {
            return (void *)(uint64_t)v4;
        }
        v4 = a1->f0x8_64;
        v9 = (uint64_t)v8 << 32;
        local_38 = v4;
        for (;;) {
            if (v4 < 0) {
                v4 = sub_1400062d0((void *)a1 + 8, v8, &local_38);
                if ((uint8_t)v4 != 0) break;
                v4 = local_38;
            } else {
                v10 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v4, v4 + v9);
                v11 = v4 == v10;
                v4 = v11 ? v4 : v10;
                if (local_38 == (uint64_t)v4) break;
                local_38 = v4;
            }
        }
    } else {
        v12 = (uint32_t)v4 & 0xfeffffff;
        do {
            if (((uint32_t)v12 & 0xff0000) == 0) {
                return (void *)(uint64_t)v4;
            }
            v13 = atomic_cas32((uint64_t)a1, (uint32_t)v12, (uint32_t)(v12 - 0x10000));
            v14 = (uint32_t)v12 == v13;
            v4 = v14 ? (uint64_t)(uint32_t)v12 : (uint64_t)v13;
            v15 = (uint32_t)v12 != v13;
            if (v15) {
                v12 = v4;
            } else {
                v4 = a1->f0x10_64;
                for (;;) {
                    local_38 = v4;
                    for (;;) {
                        if (v4 > -1) {
                            v16 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v4, (uint64_t)(v4 + 4294967296));
                            v17 = v4 == v16;
                            v4 = v17 ? v4 : v16;
                            if (local_38 == (uint64_t)v4) goto break_b14;
                            break;
                        }
                        v4 = sub_1400062d0((void *)a1 + 16, 1, &local_38);
                        if ((uint8_t)v4 != 0) goto break_b14;
                        v4 = local_38;
                    }
                }
            }
        break_b14:;
        } while (v15);
    }
    return (void *)(uint64_t)v4;
}
