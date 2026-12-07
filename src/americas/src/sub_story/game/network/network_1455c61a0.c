#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c61a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/peds/peds_140e43150.h"
#include "americas/src/sub_story/game/audio/audio_14187e590.h"

uint64_t sub_1455c61a0(struct s_1455c61a0_0 *a1, struct s_1455c61a0_1 *a2)
{
    uint32_t v1, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v38;
    void *v2;
    uint64_t v3, v4, v30, v31, v32, v33, v34, v35, v36, v37;
    struct s_1455c61a0_32 *v6;
    uint8_t local_a8[48];
    uint32_t local_78;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 6;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + v4) == 0x861602d7) break;
        v4 = v4 + 64;
        if (v3 == v4) {
            return v3;
        }
    }
    if (a2 == NULL) {
        return v3;
    }
    *(uint64_u *)&local_a8[40] = 16;
    v5 = *(uint32_u *)&g_1492e13c0;
    v6 = (struct s_1455c61a0_32 *)a2->f0x20_64;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v5) == -1) {
        v7 = 0;
    } else {
        local_78 = v5;
        v7 = 1;
    }
    v8 = *(uint32_u *)&g_1492e13c4;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v8) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v8;
        v7 = v7 + 1;
    }
    v9 = *(uint32_u *)&g_1492e13c8;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v9) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v9;
        v7 = v7 + 1;
    }
    v10 = *(uint32_u *)&g_1492e13cc;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v10) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v10;
        v7 = v7 + 1;
    }
    v11 = *(uint32_u *)&g_1492e13d0;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v11) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v11;
        v7 = v7 + 1;
    }
    v12 = *(uint32_u *)&g_1492e13d4;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v12) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v12;
        v7 = v7 + 1;
    }
    v13 = *(uint32_u *)&g_1492e13d8;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v13) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v13;
        v7 = v7 + 1;
    }
    v14 = *(uint32_u *)&g_1492e13dc;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v14) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v14;
        v7 = v7 + 1;
    }
    v15 = *(uint32_u *)&g_1492e13e0;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v15) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v15;
        v7 = v7 + 1;
    }
    v16 = *(uint32_u *)&g_1492e13e4;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v16) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v16;
        v7 = v7 + 1;
    }
    v17 = *(uint32_u *)&g_1492e13e8;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v17) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v17;
        v7 = v7 + 1;
    }
    v18 = *(uint32_u *)&g_1492e13ec;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v18) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v18;
        v7 = v7 + 1;
    }
    v19 = *(uint32_u *)&g_1492e13f0;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v19) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v19;
        v7 = v7 + 1;
    }
    v20 = *(uint32_u *)&g_1492e13f4;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v20) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v20;
        v7 = v7 + 1;
    }
    v21 = *(uint32_u *)&g_1492e13f8;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v21) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v21;
        v7 = v7 + 1;
    }
    v22 = *(uint32_u *)&g_1492e13fc;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v22) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v22;
        v7 = v7 + 1;
    }
    v23 = *(uint32_u *)&g_1492e1400;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v23) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v23;
        v7 = v7 + 1;
    }
    v24 = *(uint32_u *)&g_1492e1404;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v24) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v24;
        v7 = v7 + 1;
    }
    v25 = *(uint32_u *)&g_1492e1408;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v25) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v25;
        v7 = v7 + 1;
    }
    v26 = *(uint32_u *)&g_1492e140c;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v26) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v26;
        v7 = v7 + 1;
    }
    v27 = *(uint32_u *)&g_1492e1410;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v27) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v27;
        v7 = v7 + 1;
    }
    v28 = *(uint32_u *)&g_1492e1414;
    if ((uint32_t)sub_140e43150(v6->f0x58_32, v6->f0x84_8, v28) != -1) {
        *(uint32_u *)(local_a8 + ((uint64_t)v7 << 2) + 48) = v28;
        v7 = v7 + 1;
    }
    *(uint32_u *)&local_a8[44] = v7;
    v29 = a1->f0x4_32;
    if (v29 == 0) {
        return v29;
    }
    v30 = 0;
    v31 = 0;
    v3 = v29;
    do {
        v32 = a1->f0x10_64 + v30;
        if (*(uint32_u *)v32 == 0x861602d7) {
            v33 = *(uint64_u *)&g_146df5b88;
            v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
            *(uint64_u *)&g_146df5b88 = v34;
            v35 = (uint64_t)f32_to_i32_trunc((float)(int32_t)(v7 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v34 & 0x7fff)) << 2;
            v36 = (uint64_t)&local_78 + v35;
            *(uint32_u *)v32 = *(uint32_u *)(local_a8 + v35 + 48);
            v37 = v36 + 4;
            memmove(v36, v37, (void *)&local_78 + ((uint64_t)*(uint32_u *)&local_a8[44] << 2) - v37);
            v38 = *(uint32_u *)&local_a8[44] - 1;
            *(uint32_u *)&local_a8[44] = v38;
            v3 = a1->f0x4_32;
            v7 = v38;
        }
        v31 = v31 + 1;
        v30 = v30 + 64;
    } while (v31 < (uint32_t)v3);
    return v3;
}
