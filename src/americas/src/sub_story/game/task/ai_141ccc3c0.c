#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ccc3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/vfx/vfx_141015bb0.h"
#include "americas/src/sub_story/game/control/control_141213ab0.h"
#include "americas/src/sub_story/game/network/network_141ccc850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

uint64_t sub_141ccc3c0(struct s_141ccc3c0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16)
{
    void *v1, *v2, *v3, *v5, *v10, *v11;
    uint64_t v4, v6, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33;
    uint32_t v7, v8, v14;
    uint128_t v9;
    struct s_140aeb590_16 *v13;
    uint8_t local_218[56];
    uint64_t local_1e0;
    uint8_t local_1d8[20];
    uint8_t local_1c0[12];
    uint8_t local_1b0[8];
    uint8_t local_1a8[20];
    uint8_t local_f8[129];
    uint128_t local_68;
    uint8_t local_58[20];

    v1 = (void *)a16;
    v2 = (void *)a5;
    v3 = (void *)a1->f0x8_64;
    sub_1451e9550(local_1b0, a2 == 0 ? 0xffffffff00000000 : a2);
    VCALL(v3, 14)(v3, local_1d8, local_1b0);
    v4 = *(uint64_u *)local_1d8;
    if (v4 == 0) {
        v5 = (void *)a1->f0x8_64;
        VCALL(v5, 6)(v5, local_1c0, 0);
        sub_1451e9330(*(uint64_u *)local_1c0, *(uint32_u *)&local_1c0[8], local_1a8, 0);
        v4 = *(uint64_u *)local_1a8;
        v6 = *(uint64_u *)&local_1a8[8];
        v7 = *(uint32_u *)&local_1a8[16];
        *(uint64_u *)local_1d8 = v4;
        *(uint64_u *)&local_1d8[8] = v6;
        *(uint32_u *)&local_1d8[16] = v7;
        v8 = v7;
    } else {
        v6 = *(uint64_u *)&local_1d8[8];
        v8 = *(uint32_u *)&local_1d8[16];
    }
    v9 = *(uint128_t *)a3;
    *(uint64_u *)local_58 = v4;
    *(uint64_u *)&local_58[8] = v6;
    *(uint32_u *)&local_58[16] = v8;
    local_68 = v9;
    sub_141ccc850(local_1a8, local_58, &local_68, 0, 0, 0, 0);
    v10 = (void *)a6;
    *(uint128_t *)a4 = *(uint128_t *)&local_f8[48];
    *(uint32_u *)v2 = *(uint8_t *)&local_f8[124];
    *(uint32_u *)v10 = *(uint8_t *)&local_f8[125];
    v11 = (void *)a8;
    *(uint32_u *)a7 = *(uint32_u *)&local_f8[112];
    *(uint32_u *)v11 = *(uint16_u *)&local_f8[96];
    *(uint32_u *)a9 = *(uint8_t *)&local_f8[100];
    *(uint32_u *)a10 = *(uint8_t *)&local_f8[126];
    *(uint32_u *)a11 = *(uint8_t *)&local_f8[101];
    *(uint32_u *)a12 = *(uint16_u *)&local_f8[98];
    *(uint32_u *)a13 = *(uint32_u *)&local_f8[104];
    *(uint32_u *)a14 = *(uint8_t *)&local_f8[127];
    *(uint32_u *)a15 = *(uint8_t *)&local_f8[128];
    *(uint64_u *)v1 = sub_140aeb590(*(uint32_u *)&local_f8[4], *(uint32_u *)local_f8, &g_149fed2b8);
    if (*(uint32_u *)&local_f8[4] != 0) {
        v12 = 0;
        do {
            v13 = *(ptr_u *)v1;
            local_1e0 = *(uint64_u *)(local_218 + (v12 << 3) + 296);
            *(uint64_u *)local_1c0 = sub_141213ab0(&local_1e0);
            sub_1453c7f30(v13, (uint32_t)v12, local_1c0);
            v12 = v12 + 1;
        } while (v12 < *(uint32_u *)&local_f8[4]);
    }
    *(uint64_u *)&local_f8[24] = 2;
    sub_141ccc7f0(local_f8);
    v14 = *(uint32_u *)local_1a8;
    if (v14 == 0) {
        return v14;
    }
    v15 = ((uint64_t)v14 << 4) + ((uint64_t)v14 << 6);
    v16 = 0;
    do {
        v17 = (uint64_t)local_218 + v16;
        v18 = v17 + 128;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v17 + 129;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v17 + 130;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v17 + 131;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v17 + 132;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v17 + 133;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v17 + 134;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v17 + 135;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v17 + 136;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v17 + 137;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v17 + 138;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v17 + 139;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v17 + 140;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v17 + 141;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v17 + 142;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v17 + 143;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v16 = v16 + 80;
    } while (v15 != v16);
    return v15;
}

void sub_141ccc7f0(struct s_141ccc7f0_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    struct s_141ccc7f0_32 *v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_64 = 2;
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + v3 + 8);
        if (v4 == NULL) goto continue_b4;
        v5 = atomic_add32((uint64_t)&v4->f0x30_32, 0xffffffff);
        if (v5 == 1) {
            sub_144e3f350(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
        }
    continue_b4:
        v3 = v3 + 8;
    } while (v2 != v3);
    a1->f0x0_64 = 2;
    return;
}
