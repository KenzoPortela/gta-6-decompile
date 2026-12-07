#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14097a410.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452173e0.h"

void sub_14097a410(struct s_14097a410_0 *a1)
{
    uint8_t local_11;

    a1->f0x214_64 = a1->f0x214_64 & *(uint64_u *)&g_149097038;
    a1->f0x21c_32 = a1->f0x21c_32 & *(uint32_u *)&g_149097040;
    sub_144f97b70(a1->f0x30_64, &local_11);
    if (local_11 < 2) {
        sub_1451c3a70();
        sub_14097a470(a1); return;
    }
    return;
}

void sub_14097a470(struct s_14097a470_0 *a1)
{
    uint32_t v1, v5, v9;
    struct s_14097a470_32 *v2;
    void *v3, *v6;
    struct class_146600350 *v4;
    uint64_t v7, v8;
    struct s_1452173e0_0 *v10;
    uint8_t local_a18[258];
    uint8_t local_910[2264];

    *(uint16_u *)local_a18 = 0;
    *(uint8_t *)&local_a18[2] = 1;
    *(v256_u *)&local_a18[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a18[72] = 0;
    *(v256_u *)&local_a18[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a18[112] = 0;
    *(v256_u *)&local_a18[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a18[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a18[256] = 0;
    sub_144ed0120(local_a18, 0, a1->f0x8_64 & 0xfffffffffffffff0);
    sub_144ed0150(local_910);
    v1 = *(uint32_u *)&g_148007abc;
    *(ptr_u *)&local_a18[120] = local_910;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148007ac0;
    v3 = (void *)v2 + (uint64_t)v1 * 24;
    do {
        if (v2->f0xc_32 == 0) goto continue_b5;
        v4 = (struct class_146600350 *)v2->f0x0_64;
        if (v4 == NULL) goto continue_b5;
        if ((uint8_t)sub_14519fae0(v4, local_a18) == 0) goto continue_b5;
        v5 = v2->f0xc_32;
        if (v5 == 0) goto continue_b5;
        v6 = (void *)v2->f0x10_64;
        v7 = (uint64_t)v5 << 2;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v6 + v8);
            if (v9 != 0) {
                v10 = (struct s_1452173e0_0 *)sub_1403004d0(v9);
                if (v10 != NULL) {
                    sub_1452173e0(v10, a1, 0, 15);
                }
            }
            v8 = v8 + 4;
            if (v7 == v8) break;
        }
    continue_b5:
        v2 = (void *)v2 + 24;
    } while (v2 != v3);
    return;
}
