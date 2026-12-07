#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abf010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/task/ai_145d27550.h"

void sub_141abf010(struct s_141abf010_0 *a1, struct s_141abf010_1 *a2, struct s_141abf010_2 *a3, uint8_t a4)
{
    uint32_t v1, v4, v5, v7, v9, v11, v13;
    uint64_t v2, v15;
    struct s_141abf010_32 *v3;
    struct s_141abf010_33 *v6;
    void *v8, *v14;
    struct s_141abf010_34 *v10;
    v256_t v12;
    uint128_t v16;
    uint32_t local_3c;

    if (a2->f0xb238_32 != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 17))(a2)   != 0 && a4 == 0) {
        return;
    }
    v1 = *(uint32_u *)((void *)a1 + (uint64_t)a2->f0xb238_32 * 480 + 0x57ec);
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    sub_140019da0(a1->f0xcc00_32, &local_3c);
    v6 = (struct s_141abf010_33 *)sub_145d27550(sub_1410a9d40(a1, local_3c), 1, 0);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = v6->f0xc0_32;
    }
    a1->f0x5e74_8 = a1->f0x5e74_8 & 0xf0;
    v8 = (void *)a1 + 0x5df0;
    a1->f0x5e50_32 = *(uint32_u *)&g_14abbef40;
    if (v2 == 0) {
        v9 = 0x1ffff;
    } else {
        v10 = *(ptr_u *)&g_14abbe8c8;
        v11 = (uint32_t)((v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    a1->f0x5e54_32 = v9;
    *(uint128_t *)((void *)a1 + 0x5e60) = *(uint128_t *)((void *)a2 + 0x2ad0);
    a1->f0x5e70_32 = v7;
    v12 = *(v256_u *)a3;
    *(v256_u *)((void *)a1 + 0x5e00) = *(v256_u *)((void *)a3 + 16);
    *(v256_u *)v8 = v12;
    if (v8 != a3) {
        a1->f0x5e24_32 = 0;
        v13 = a3->f0x34_32;
        if (v13 != 0) {
            v14 = (void *)a3 + 56;
            v15 = (uint64_t)v13 << 2;
            if (a1->f0x5e20_32 < v13) {
                a1->f0x5e20_32 = v13;
            }
            memcpy((void *)a1 + 0x5e28, v14, v15);
            a1->f0x5e24_32 = v13;
        }
    }
    v16 = *(uint128_u *)((void *)a3 + 68);
    *(uint128_u *)((void *)a1 + 0x5e40) = *(uint128_u *)((void *)a3 + 80);
    *(uint128_u *)((void *)a1 + 0x5e34) = v16;
    return;
}
