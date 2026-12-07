#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b63240.h"
#include "americas/src/sub_story/game/stats/stats_140341610.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/text/text_141be5e00.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/peds/peds_143cccb50.h"
#include "americas/src/sub_story/game/script/script_144c11a80.h"
#include "americas/src/sub_story/game/network/network_144c22e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_145b63240(void)
{
    sub_145b63270();
    sub_145b63260(); return;
}

void sub_145b63260(void)
{
    sub_145b63330(); return;
}

void sub_145b63270(void)
{
    sub_145b632e0();
    sub_141b37510(535, &g_1492df670, 3);
    sub_141b37510(536, &g_1492df670, 3);
    sub_141b37510(537, &g_1492df670, 3);
    sub_141b37510(538, &g_1492df670, 3); return;
}

void sub_145b632e0(void)
{
    if (*(uint32_u *)&g_1492df690 * 1392 <= 6399) {
        sub_145b63520(64);
    }
    if (*(uint32_u *)&g_1492df6a0 <= 15) {
        sub_145b63410(16);
    }
    if (*(uint32_u *)&g_1492df6b0 > 3) {
        return;
    }
    sub_145b633a0(4); return;
}

void sub_145b63330(void)
{
    uint64_t v1, v2;

    if (*(uint64_u *)&g_14aad45a8 == 0) {
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
        if (v1 != 0) {
            *(uint128_u *)v1 = 0;
        }
        *(uint64_u *)&g_14aad45a8 = v1;
    }
    if (*(uint64_u *)&g_14aae38f8 == 0) {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
        if (v2 != 0) {
            *(uint128_u *)v2 = 0;
        }
        *(uint64_u *)&g_14aae38f8 = v2;
    }
    return;
}

void sub_145b633a0(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_1492df6b4;
    v3 = *(ptr_u *)&g_1492df6b8;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1492df6b8 = v1;
    *(uint32_u *)&g_1492df6b0 = a1;
    return;
}

void sub_145b63410(uint32_t a1)
{
    uint64_t v1, v4, v5, v10;
    uint32_t v2;
    void *v3, *v6, *v7, *v8, *v9;

    v1 = sub_144d9c140(8, (uint64_t)a1 * 56);
    v2 = *(uint32_u *)&g_1492df6a4;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1492df6a8;
        v4 = (uint64_t)v2 * 56;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                v8 = v6 + 8;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint64_u *)v8 = 0;
                *(uint8_t *)(v6 + 16) = 0;
                *(uint128_u *)(v6 + 24) = 0;
                sub_14192d780(v8, v7 + 8);
                *(uint64_u *)(v6 + 40) = *(uint64_u *)(v7 + 40);
                sub_1451fb610(v6 + 48, v7 + 48);
            }
            v5 = v5 + 56;
        } while (v4 != v5);
        v9 = v3 + 48;
        do {
            sub_144fefc30(v9);
            sub_140d95680(v9 - 40);
            v9 = v9 + 56;
            v4 = v4 - 56;
        } while (v4 != 0);
    }
    v10 = *(uint64_u *)&g_1492df6a8;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)&g_1492df6a8 = v1;
    *(uint32_u *)&g_1492df6a0 = a1;
    return;
}

void sub_145b63520(uint32_t a1)
{
    void *v1, *v9, *v10, *v12, *v13, *v20;
    uint32_t v2, v3, v7, v17, v18, v19, v22, v23;
    uint64_t v4, v5, v6, v8, v11, v14, v15, v16;
    uint128_t v21;

    v1 = *(ptr_u *)&g_1492df698;
    v2 = *(uint32_u *)&g_1492df690;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 528;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1492df698 = v5;
    *(uint32_u *)&g_1492df690 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 528;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 528 + (uint64_t)v1;
    v9 = v1;
    for (;;) {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b13;
            v13 = v10 + (v11 << 5);
            v14 = *(uint64_u *)v13;
            v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = v17 >> 7;
            for (;;) {
                v19 = v18 & v7;
                v20 = (void *)(v5 + (uint64_t)v19 * 528);
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v18 = v19 + 1;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            *(v256_u *)(v20 + (v23 << 5) + 16) = *(v256_u *)v13;
            *(uint8_t *)v12 = 128;
        continue_b13:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 528;
        if ((uint64_t)v9 == v8) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
