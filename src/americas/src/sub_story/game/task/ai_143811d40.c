#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143811d40.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/audio/audio_1437706a0.h"
#include "americas/src/sub_story/game/peds/peds_143807f30.h"
#include "americas/src/sub_story/game/peds/peds_143807f40.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_143811d40(void)
{
    struct s_14056eb30_0 *v1;
    v256_t v2, v8, v9;
    uint64_t v3, v5, v6, v7, v11, v13, v14, v17, v20, v21;
    uint8_t v4, v12;
    struct s_144079490_0 *v10;
    uint32_t v15, v18;
    struct s_143811d40_32 *v16;
    void *v19;
    struct s_1437708c0_0 *v22;
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint8_t local_98[45];
    uint8_t local_6b[59];

    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    v2 = *(v256_u *)&g_146512145;
    *(v256_u *)&local_98[12] = *(v256_u *)&g_146512151;
    *(v256_u *)local_98 = v2;
    *(uint8_t *)&local_98[44] = 1;
    v3 = 0;
    v4 = 16;
    do {
        v5 = (uint64_t)local_c8 + v3;
        *(uint8_t *)(v5 + 93) = *(uint8_t *)(v5 + 48) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 44);
    v6 = sub_14056eb10(v1, local_6b, "meta");
    if (*(uint8_t *)&local_98[44] == 1) {
        v7 = 0xffffffffffffffd4;
        do {
            *(uint8_t *)(local_c8 + v7 + 137) = 0;
            v7 = v7 + 1;
        } while (v7 != 0);
    }
    if ((uint8_t)v6 == 0) {
        return;
    }
    v8 = *(v256_u *)&g_14651217d;
    v9 = *(v256_u *)&g_146512171;
    v10 = *(ptr_u *)&g_14abcd240;
    *(uint128_t *)local_a8 = 0;
    *(v256_u *)&local_98[12] = v8;
    *(v256_u *)local_98 = v9;
    *(uint8_t *)&local_98[44] = 1;
    v11 = 0;
    v12 = 152;
    do {
        v13 = (uint64_t)local_c8 + v11;
        *(uint8_t *)(v13 + 93) = *(uint8_t *)(v13 + 48) + v12;
        v11 = v11 + 1;
        v12 = v12 - 1;
    } while (v11 != 44);
    sub_143811ed0(v10, local_6b, local_a8);
    if (*(uint8_t *)&local_98[44] == 1) {
        v14 = 0xffffffffffffffd4;
        do {
            *(uint8_t *)(local_c8 + v14 + 137) = 0;
            v14 = v14 + 1;
        } while (v14 != 0);
    }
    v15 = *(uint32_u *)&local_a8[4];
    if (v15 == 0) {
        sub_143807f50(local_a8);
        return;
    }
    v16 = *(ptr_u *)&local_a8[8];
    v17 = (uint64_t)v15 * 48 + (uint64_t)v16;
    do {
        v18 = v16->f0x4_32;
        if (v18 == 0) goto continue_b19;
        v19 = (void *)v16->f0x8_64;
        v20 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
        v21 = 0;
        for (;;) {
            *(uint32_u *)local_98 = 0x3fffff;
            v22 = (struct s_1437708c0_0 *)sub_1400bf810(*(uint64_u *)(v19 + v21), local_98, 0);
            if (v22 != NULL) break;
            v21 = v21 + 24;
            if (v20 == v21) goto continue_b19;
        }
        sub_1437708c0(v22, v16);
    continue_b19:
        v16 = (void *)v16 + 48;
    } while ((uint64_t)v16 != v17);
    sub_143807f50(local_a8);
    return;
}

void sub_143811ed0(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    sub_141795170(a1, a2, "meta", sub_143807f30(), a3);
    return;
}
