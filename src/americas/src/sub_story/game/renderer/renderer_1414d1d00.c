#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414d1d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14011c570.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"

void sub_1414d1d00(struct class_14646f4c0 *a1, struct s_1414d2010_2 *a2)
{
    struct s_1414d1d00_32 *v1;

    v1 = (struct s_1414d1d00_32 *)sub_144fcc530();
    if (v1->f0x3528_8 == 0) {
        sub_14011c570((void *)v1 + 0x3528, a2);
        v1->f0x3534_8 = 255;
        v1->f0x3536_16 = 255;
        v1->f0x3535_8 = v1->f0x3535_8 & 0xdf;
        v1->f0x3548_64 = 0xffffffff00000000;
        v1->f0x3550_32 = 0xffffffff;
    }
    sub_1414d1d80(sub_144fcc530(), a1, a2); return;
}

void sub_1414d1d80(struct s_1414d1d80_0 *a1, struct class_14646f4c0 *a2, struct s_1414d2010_2 *a3)
{
    uint32_t v1, v2, v4, v5, v8, v10, v11, v12, v13, v14;
    void *v3, *v6, *v9;
    uint128_t v7;
    uint64_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33;
    uint8_t local_398[36];
    uint32_t local_374;
    uint8_t local_370[24];
    uint8_t local_358[824];

    local_374 = 0;
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = (void *)a1 + 16;
        v4 = 0;
        for (;;) {
            v5 = v4 & v2;
            v6 = v3 + (uint64_t)v5 * 0x3510;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, 0));
            if (v8 != 0) {
                v9 = v6 + 16;
                v10 = (uint16_t)v8;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v9 + (uint64_t)v11 * 848) != 0) goto continue_1414d1e23;
                    v12 = (v5 << 4) | v11;
                    if (v12 == -1) goto break_b9;
                    sub_1414d2010(a2, v3 + (uint64_t)(v12 >> 4) * 0x3510 + (uint64_t)(v11 & 0xf) * 848 + 32, a3); return;
                continue_1414d1e23:
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b9:
    *(uint64_u *)local_358 = 2;
    *(uint64_u *)&local_358[16] = 0x8080808080808080;
    *(uint64_u *)&local_358[24] = 0x8080808080808080;
    *(uint64_u *)&local_358[416] = 0x8080808080808080;
    *(uint64_u *)&local_358[424] = 0x8080808080808080;
    sub_1414d2010(a2, local_358, a3);
    *(uint64_u *)&local_358[816] = 0;
    sub_144fcccc0(a1, local_370, &local_374, local_358);
    v14 = *(uint32_u *)local_358;
    if (v14 == 0) {
        return;
    }
    v15 = (uint64_t)v14 * 400;
    v16 = 0;
    do {
        v17 = (uint64_t)local_398 + v16;
        v18 = v17 + 80;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v17 + 81;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v17 + 82;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v17 + 83;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v17 + 84;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v17 + 85;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v17 + 86;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v17 + 87;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v17 + 88;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v17 + 89;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v17 + 90;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v17 + 91;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v17 + 92;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v17 + 93;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v17 + 94;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v17 + 95;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v16 = v16 + 400;
    } while (v15 != v16);
    return;
}

void sub_1414d2010(struct class_14646f4c0 *a1, struct s_144fcc8f0_0 *a2, struct s_1414d2010_2 *a3)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v3, v4, v9;
    void *v5, *v8;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_144e51b80(a1);
    v2 = a3->f0x18_32;
    v3 = a1->f0x384_32;
    v4 = (uint8_t)v1 == 0 ? v2 : 256;
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a1->f0x388_64;
    v6 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    v7 = 0;
    do {
        v8 = v5 + v7;
        v9 = *(uint32_u *)(v8 + 8);
        if ((v9 & v4) < 256) goto continue_b6;
        if ((v9 & (uint8_t)v2) != 0) {
            sub_144fcc8f0(a2, *(uint64_u *)v8, a1, 0, a3);
        }
    continue_b6:
        v7 = v7 + 24;
    } while (v6 != v7);
    return;
}
