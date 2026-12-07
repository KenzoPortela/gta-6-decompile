#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d12750.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde840.h"
#include "americas/src/sub_story/game/audio/audio_1410e0c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d12750(struct s_141d12750_0 *a1, void *a2)
{
    uint128_t xmm7;
    uint128_t v1, v20, v26, v28;
    void *v2, *v8, *v23, *v30, *v32, *v36;
    uint64_t v3, v5, v7, v9, v16, v17, v22, v31, v33, v35;
    bool v4;
    uint32_t v6, v11, v12, v13, v14, v15, v29, v34;
    uint8_t v10;
    v256_t v18, v19, v21, v24, v25, v27;

    v1 = v_eq32x4(xmm7, xmm7);
    v2 = *(ptr_u *)&g_148405580;
    v3 = *(uint32_u *)&g_148405578;
    for (;;) {
        v4 = (uint32_t)v3 == 0;
        if (!v4) {
            v5 = *(uint64_u *)a2;
            v6 = v3 - 1;
            v7 = v6 & (uint32_t)v5;
            v8 = v2 + (v7 << 5);
            v9 = *(uint64_u *)v8;
            if (v9 != v5) {
                for (;;) {
                    if (v9 == 0) break;
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v2 + 32) >> 5) & v6;
                    v8 = v2 + (v7 << 5);
                    v9 = *(uint64_u *)v8;
                    if (v9 == v5) goto L_b30;
                }
                if (*(uint32_u *)&g_14840557c == (uint32_t)v3 * 75 / 100) goto L_b8;
                *(uint64_u *)v8 = v5;
                *(uint32_u *)&g_14840557c = *(uint32_u *)&g_14840557c + 1;
                v10 = 1;
                v2 = *(ptr_u *)&g_148405580;
                v11 = *(uint32_u *)&g_148405578;
                v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v2) >> 5);
                if (v11 == v12) {
                    v3 = v12;
                    v7 = v12;
                    break;
                }
                v7 = v12;
                for (;;) {
                    if (*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v7 << 5)) != 0) {
                        v3 = v11;
                        goto break_b34;
                    }
                    v13 = (uint32_t)v7 + 1;
                    if (v11 == v13) {
                        v3 = v11;
                        v7 = (uint32_t)v3;
                        goto break_b34;
                    }
                    v7 = v13;
                }
            }
            for (;;) {
            L_b30:
                if ((uint32_t)v3 == (uint32_t)v7) break;
                if (*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v7 << 5)) != 0) {
                    v10 = 0;
                    goto break_b34;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v10 = 0;
            v7 = (uint32_t)v3;
            break;
        }
    L_b8:
        v14 = v3 << 1;
        v15 = v14 < 33 ? 32 : v14;
        v16 = sub_144d9c140(16, (uint64_t)v15 << 5);
        *(uint64_u *)&g_148405580 = v16;
        *(uint32_u *)&g_148405578 = v15;
        v17 = ((uint64_t)v15 + 3) & 0xfffffffffffffffc;
        v18 = zext256_64((uint64_t)v15 - 1);
        v19 = v_shuffle64x4(v18, v18, 0, 0, 0, 0);
        v20 = trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000);
        v21 = xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = 0;
        v23 = (void *)(v16 + 96);
        do {
            v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v20) & 1) != 0) {
                *(uint64_u *)(v23 - 96) = 0;
            }
            v25 = or256(v24, v256(0x3, 0x2, 0x1, 0x0));
            v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v20);
            if (((uint8_t)((v_shuffle32x4(v26, v26, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(v23 - 64) = 0;
            }
            v27 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v28 = extract64_256(v27, 128);
            if (((uint8_t)((v_shuffle64x2(v28, v28, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(v23 - 32) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v27, 128), extract128_256(v27, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v23 = 0;
            }
            v22 = v22 + 4;
            v23 = v23 + 128;
        } while (v17 != v22);
        if (!v4) {
            v29 = v15 - 1;
            v30 = (void *)(v16 + 32);
            v31 = ((uint64_t)(uint32_t)v3 << 5) + (uint64_t)v2;
            v32 = v2;
            do {
                v33 = *(uint64_u *)v32;
                if (v33 == 0) goto continue_b25;
                v34 = v33;
                for (;;) {
                    v35 = (uint64_t)(v34 & v29) << 5;
                    v36 = (void *)(v16 + v35);
                    if (*(uint64_u *)v36 == 0) break;
                    v34 = (v35 + (uint64_t)v30 - v16) >> 5;
                }
                *(uint64_u *)v36 = v33;
                *(uint128_t *)(v36 + 16) = *(uint128_t *)(v32 + 16);
                *(uint64_u *)v32 = 0;
            continue_b25:
                v32 = v32 + 32;
            } while ((uint64_t)v32 != v31);
        }
        if (v2 == NULL) {
            v2 = (void *)v16;
            v3 = v15;
        } else {
            sub_144d9c130(v2);
            v2 = *(ptr_u *)&g_148405580;
            v3 = *(uint32_u *)&g_148405578;
        }
    }
break_b34:
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v10;
    return;
}
