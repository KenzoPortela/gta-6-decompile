#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ab40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ad90.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_141a8ab40(void *a1, void *a2, struct s_141a8ab40_2 *a3)
{
    uint64_t rax;
    uint64_t v1, v3, v5, v6, v8, v10, v13;
    struct s_141a8ad90_0 *v2;
    uint32_t v4, v7, v11, v12;
    struct s_141a8ab40_32 *v9;
    uint8_t local_278[40];
    uint8_t local_250[258];
    uint8_t local_148[8];

    if (a1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)a1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0xed54a967)   == 0) {
        *(uint16_u *)local_250 = 0;
        *(uint8_t *)&local_250[2] = 1;
        *(v256_u *)&local_250[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_250[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_250[72] = 0;
        *(v256_u *)&local_250[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_250[112] = 0;
        *(v256_u *)&local_250[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_250[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_250[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_250[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_250[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_250, 0, *(uint64_u *)a2);
        sub_144ed0120(local_250, 1, sub_144dd0bd0(a3->f0x58_32));
        v1 = sub_14519fae0(*(uint64_u *)a1, local_250);
        return v1;
    }
    *(uint16_u *)local_250 = 0;
    *(uint8_t *)&local_250[2] = 1;
    *(v256_u *)&local_250[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_250[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_250[72] = 0;
    *(v256_u *)&local_250[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_250[112] = 0;
    *(v256_u *)&local_250[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_250[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_250[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_250[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_250[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_250, 0, *(uint64_u *)a2);
    v2 = (struct s_141a8ad90_0 *)sub_144fa45a0(a3);
    sub_144ed0120(local_250, 1, v2);
    v3 = sub_14519fae0(*(uint64_u *)a1, local_250);
    if ((uint8_t)v3 != 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)local_148 = 64;
    sub_141a8ad90(v2, local_148);
    v4 = *(uint32_u *)&local_148[4];
    if (v4 == 0) {
        return 0;
    }
    v5 = ((uint64_t)v4 << 2) - 4;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(local_278 + v6 + 312);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v11 = v9->f0x30_32;
                v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if ((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) != 0) {
                    v10 = 0;
                } else {
                    v10 = (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64;
                }
            }
        } else {
            v10 = 0;
        }
        sub_144ed0120(local_250, 1, v10);
        v1 = sub_14519fae0(*(uint64_u *)a1, local_250);
        if ((uint8_t)v1 != 0) {
            return v1;
        }
        v13 = v6 + 4;
        if (v5 == v6) {
            return v1;
        }
        v6 = v13;
    }
}
