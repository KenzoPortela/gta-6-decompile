#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a030d0.h"
#include "americas/src/sub_story/game/network/network_140d00f80.h"
#include "americas/src/sub_story/game/network/network_141a960c0.h"
#include "americas/src/sub_story/game/audio/audio_141cc2b70.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/audio/audio_1458209c0.h"
#include "americas/src/sub_story/game/network/network_1459940a0.h"
#include "americas/src/sub_story/game/network/network_1459941f0.h"

void sub_145a030d0(void)
{
    *(uint32_u *)&g_149a531a0 = 0;
    *(uint32_u *)&g_149a54be4 = 0;
    sub_145a03100();
    *(uint32_u *)&g_149a54f40 = 0;
    return;
}

void sub_145a03100(void)
{
    v256_t v1, v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t local_34[44];

    sub_1458209c0(local_34);
    v1 = *(v256_u *)&local_34[12];
    *(v256_u *)&g_149a54bf0 = *(v256_u *)local_34;
    *(v256_u *)&g_149a54bfc = v1;
    sub_1458209c0(local_34);
    v2 = *(v256_u *)&local_34[12];
    *(v256_u *)&g_149a54c1c = *(v256_u *)local_34;
    *(v256_u *)&g_149a54c28 = v2;
    v3 = *(uint32_u *)&g_149a54c50;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
        v5 = 0;
        do {
            v6 = v5 + (uint64_t)g_149a54c60;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + (uint64_t)g_149a54c61;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + (uint64_t)g_149a54c62;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + (uint64_t)g_149a54c63;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + (uint64_t)g_149a54c64;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + (uint64_t)g_149a54c65;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + (uint64_t)g_149a54c66;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + (uint64_t)g_149a54c67;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + (uint64_t)g_149a54c68;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + (uint64_t)g_149a54c69;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + (uint64_t)g_149a54c6a;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + (uint64_t)g_149a54c6b;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + (uint64_t)g_149a54c6c;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + (uint64_t)g_149a54c6d;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + (uint64_t)g_149a54c6e;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v5 + (uint64_t)g_149a54c6f;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 80;
        } while (v4 != v5);
    }
    *(uint32_u *)&g_149a54c54 = 0;
    sub_145a03370();
    return;
}

void sub_145a03370(void)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = *(uint32_u *)&g_149a54ee4;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(g_149a54ee8 + v3);
        local_4c = v4;
        if ((uint32_t)sub_141cc2b70(v4) != -1) goto continue_b6;
        if (*(uint32_u *)&g_149a54c54 == *(uint32_u *)&g_149a54c50 * 1392 / 100) {
            sub_1457d1ec0(&g_146cb48d0, 1, 881, 0x21d2e041);
        } else {
            sub_1459941f0(local_48, &local_4c);
            if (*(uint8_t *)&local_48[16] == 1) {
                v5 = *(uint32_u *)&local_48[12];
                *(uint32_u *)((uint64_t)(v5 >> 4) * 80 + *(uint64_u *)local_48 + ((uint64_t)(v5 & 0xf) << 2) + 16) = v4;
            }
        }
    continue_b6:
        v3 = v3 + 4;
    } while (v2 != v3);
    return;
}
