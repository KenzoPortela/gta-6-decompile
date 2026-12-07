#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d43720.h"
#include "americas/src/sub_story/game/control/control_14006e820.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143d43720(struct s_143d43720_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    void *v1, *v3, *v5, *v7, *v10, *v11, *v14;
    uint32_t v2, v4, v6, v12, v15, v16;
    uint64_t v8, v9, v13, v17;

    if (a2 == 0) {
        if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) != 2) {
            return;
        }
        sub_14006e820(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 128), a1); return;
    }
    v1 = a3 + ((uint64_t)a2 << 2);
    do {
        v2 = a1->f0x324_32;
        v3 = (void *)a1->f0x328_64;
        v4 = *(uint32_u *)a3;
        v5 = v3 + (uint64_t)v2 * 12;
        if (a4 == 0 || v2 == 0) {
            if (v2 == 0) {
                v6 = 0;
                v7 = v3;
            } else {
                v7 = v3;
                v8 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
                for (;;) {
                    if (*(uint32_u *)v7 == v4) {
                        v6 = v2;
                        break;
                    }
                    if (v8 == 12) {
                        v6 = v2;
                        v7 = v5;
                        break;
                    }
                    v7 = v7 + 12;
                    v8 = v8 - 12;
                }
            }
        } else {
            v7 = v3;
            v9 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
            for (;;) {
                if (*(uint32_u *)v7 == v4 && *(uint32_u *)(v7 + 4) == a4) {
                    v6 = v2;
                    break;
                }
                if (v9 == 12) {
                    v6 = v2;
                    v7 = v5;
                    break;
                }
                v7 = v7 + 12;
                v9 = v9 - 12;
            }
        }
        v10 = v3 + (uint64_t)v6 * 12;
        if (v7 == v10) goto continue_b22;
        v11 = v7 + 12;
        memmove(v7, v11, v10 - (uint64_t)v11);
        a1->f0x324_32 = a1->f0x324_32 - 1;
        v12 = a1->f0x334_32;
        if (v12 != a1->f0x330_32) {
            v13 = v12;
            v14 = (void *)a1->f0x338_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
            v16 = a1->f0x334_32;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                memcpy(v14, a1->f0x338_64, (uint64_t)v16 << 2);
            }
            v17 = a1->f0x338_64;
            if (__builtin_expect(!!(v17 != 0), 0)) {
                sub_144d9c130(v17);
            }
            a1->f0x338_64 = (uint64_t)v14;
            a1->f0x330_32 = v15;
            v13 = a1->f0x334_32;
        }
        a1->f0x334_32 = v13 + 1;
        *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v13 << 2)) = v4;
    continue_b22:
        a3 = a3 + 4;
    } while (a3 != v1);
    if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) != 2) {
        return;
    }
    sub_14006e820(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 128), a1); return;
}
