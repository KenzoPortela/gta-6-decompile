#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205da00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"

int32_t sub_14205da00(uint32_t a1, uint64_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1, v12;
    uint64_t v2, v3, v5, v7, v9, v15, v17;
    struct s_14205da00_33 *v4;
    struct s_14205da00_35 *v6;
    uint16_t v8;
    struct s_14205da00_37 *v10;
    struct s_14205da00_38 *v11;
    void *v13, *v14, *v16;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a3 != 0) {
        return v1;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) == (uint16_t)(a2 >> 16)), 0)) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = v4->f0xf8_64;
            v6 = *(ptr_u *)(v4->f0x8_64 + 32);
            if (v6->f0x10_8 == 6) {
                v7 = a2 >> 32;
                if ((uint16_t)(a2 >> 32) != 0xfffe) {
                    if (v6->f0x88_64 != 0) {
                        v8 = (uint16_t)sub_1403dc2f0(v4, v7);
                        if (v8 == 0xffff) goto L_b10;
                        v5 = v5 & *(uint64_u *)(v6->f0x88_64 + ((uint32_t)v8 << 4));
                    }
                }
            }
            if ((v5 >> 19) & 1) {
                return v1;
            }
        }
    }
L_b10:
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(a2 >> 16)) {
        v10 = NULL;
    } else {
        v10 = *(ptr_u *)v9;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 22))(v10)   == 0) {
        return 0;
    }
    v11 = (struct s_14205da00_38 *)v10->f0x170_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x4ac_32;
    v13 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v14 = v13 + ((uint32_t)(uint16_t)v12 << 4);
    if (*(uint16_u *)(v14 + 8) != (uint16_t)(v12 >> 16)) {
        v15 = 0;
    } else {
        v15 = *(uint64_u *)v14;
    }
    v16 = v13 + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v16 + 8) != (uint16_t)(a1 >> 16)) {
        v17 = 0;
    } else {
        v17 = *(uint64_u *)v16;
    }
    if (v15 == v17) {
        return v1;
    }
    return 0;
}
