#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1450141e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7bd0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"
#include "americas/src/sub_story/game/renderer/renderer_145014330.h"

int8_t sub_1450141e0(struct s_1450141e0_0 *a1, struct s_1450141e0_1 *a2, void *a3)
{
    uint64_t r13;
    uint8_t v1, v2, v7, v8, v11, v14, v20;
    uint64_t v3, v4, v6, v10, v13, v16, v18, v19;
    void *v5, *v9, *v12, *v15;
    bool v17;
    uint64_t local_48;

    v1 = a2->f0x0_8;
    v2 = v1;
    if ((a2->f0x1_8 | v1) == 0) {
        v3 = a2->f0x18_64;
        a2->f0x8_64 = v3;
        return 1;
    }
    v4 = sub_1400f7bd0(a2);
    v5 = (void *)a2 + 16;
    if ((uint8_t)v4 == 0) {
        v6 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        v7 = 0;
        for (;;) {
            v8 = v6 - 1;
            v9 = v5 + (uint64_t)v8 * 24;
            v10 = sub_145014330(*(uint64_u *)(v9 + 16), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v8 >= v2));
            *(uint64_u *)(v9 + 8) = v10;
            v11 = a2->f0x0_8;
            v7 = v7 | (v10 == 0);
            if ((uint16_t)(a2->f0x1_8 + (uint32_t)v11) > (uint16_t)(uint8_t)v6) {
                v6 = (uint8_t)((uint8_t)v6 + 1);
                v2 = v11;
            } else {
                break;
            }
        }
    } else {
        v12 = (void *)a1 + 0xbbf8;
        local_48 = (uint64_t)v12;
        v13 = (r13 & 0xffffffffffffff00) | 1;
        v7 = 0;
        for (;;) {
            v14 = v13 - 1;
            v15 = v5 + (uint64_t)v14 * 24;
            v16 = *(uint64_u *)(v15 + 16);
            if (v16 < 2049) {
                v17 = v14 >= v2;
                a1->f0xbc28_8 = v17;
                v18 = ((uint64_t (*)(FD_ANYARGS))sub_140104070)(v12, v17 ? (uint64_t)((uint32_t)(v16 + 255) & 0x1f00) : (uint64_t)(((uint32_t)v16 + 15) & 0x1ff0), 0);
                *(uint8_t *)a3 = *(uint8_t *)a3 | a1->f0xbc29_8;
            } else {
                v18 = sub_145014330(v16, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v14 >= v2));
            }
            *(uint64_u *)(v15 + 8) = v18;
            v19 = (v13 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v13 + 1);
            v7 = v7 | (v18 == 0);
            v20 = a2->f0x0_8;
            if ((uint16_t)(a2->f0x1_8 + (uint32_t)v20) <= (uint16_t)(uint8_t)v13) break;
            v13 = v19;
            v2 = v20;
        }
    }
    if ((v7 & 1) != 0) {
        sub_144f8ea40(a1, a2);
        return 0;
    }
    v3 = a2->f0x18_64;
    a2->f0x8_64 = v3;
    return 1;
}
