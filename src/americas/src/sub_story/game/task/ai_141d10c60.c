#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d10c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/script/script_141ae2140.h"
#include "americas/src/sub_story/game/audio/audio_1429ed9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141d10c60(struct s_141d10c60_0 *a1, uint32_t a2, struct s_141d10c60_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2, *v23, *v24;
    uint32_t v3, v4, v5, v6, v25;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v26;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[32];

    if (a2 == -1) {
        return;
    }
    if (a3->f0x8_64 == 0) {
        return;
    }
    v1 = (void *)a5;
    v2 = (void *)a1 + 9744;
    sub_140004b40(v2);
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = a1->f0x4_32;
    if (v4 == a1->f0x0_32) {
        v5 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        local_94 = v5;
        if (v5 < 65) {
            local_b0 = (uint64_t)a1 + 16;
            v6 = v4;
        } else {
            local_b0 = sub_144d9c140(8, (uint64_t)local_94 * 152);
            v6 = a1->f0x4_32;
        }
        if (v6 != 0) {
            v7 = a1->f0x8_64;
            local_a0 = v7;
            local_a8 = v7 + 136;
            local_90 = (uint64_t)v6 * 152;
            v8 = 0;
            do {
                v9 = local_b0 + v8;
                if (v9 == 0) goto continue_b19;
                v10 = local_a8 + v8;
                *(uint32_u *)v9 = *(uint32_u *)(v10 - 136);
                v11 = *(uint64_u *)(v10 - 80);
                local_b8 = v11;
                if (v11 != 0) {
                    ((fn_t)local_b8)((local_b0 + v8 + 23) & 0xfffffffffffffff0, (local_a0 + v8 + 23) & 0xfffffffffffffff0);
                }
                v12 = local_b8;
                v13 = local_a8 + v8;
                v14 = local_b0 + v8;
                *(uint64_u *)(v14 + 48) = *(uint64_u *)(v13 - 88);
                *(uint64_u *)(v14 + 56) = v12;
                *(uint64_u *)(v14 + 64) = *(uint64_u *)(v13 - 72);
                v15 = *(uint64_u *)(v13 - 16);
                local_b8 = v15;
                if (v15 != 0) {
                    ((fn_t)local_b8)((local_b0 + v8 + 87) & 0xfffffffffffffff0, (local_a0 + v8 + 87) & 0xfffffffffffffff0, v12);
                }
                v16 = local_b8;
                v17 = local_a8 + v8;
                v18 = local_b0 + v8;
                *(uint64_u *)(v18 + 112) = *(uint64_u *)(v17 - 24);
                *(uint64_u *)(v18 + 120) = v16;
                *(uint64_u *)(v18 + 128) = *(uint64_u *)(v17 - 8);
                *(uint64_u *)(v18 + 136) = *(uint64_u *)v17;
                *(uint8_t *)(v18 + 144) = *(uint8_t *)(v17 + 8);
            continue_b19:
                v8 = v8 + 152;
            } while (local_90 != v8);
            v19 = local_a0;
            local_a8 = v19 + 23;
            local_b8 = v19 + 87;
            v20 = 0;
            do {
                v21 = *(uint64_u *)(local_a0 + v20 + 128);
                if (v21 != 0) {
                    ((fn_t)v21)((local_b8 + v20) & 0xfffffffffffffff0);
                }
                v22 = *(uint64_u *)(local_a0 + v20 + 64);
                if (v22 != 0) {
                    ((fn_t)v22)((local_a8 + v20) & 0xfffffffffffffff0);
                }
                v20 = v20 + 152;
            } while (local_90 != v20);
        }
        v23 = (void *)a1->f0x8_64;
        if (((v23 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v23)) == 0) {
            sub_144d9c130(v23);
        }
        v24 = (void *)local_b0;
        v25 = local_94;
        a1->f0x8_64 = (uint64_t)v24;
        a1->f0x0_32 = v25;
        v26 = a1->f0x4_32;
    } else {
        v26 = v4;
        v24 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v26 + 1;
    if (v24 != NULL) {
        *(v256_u *)local_68 = *(v256_u *)v1;
        *(v256_u *)local_88 = *(v256_u *)a3;
        sub_1429ed9a0(v24 + (uint64_t)(uint32_t)v26 * 152, a2, local_88, local_68, v3, a4);
    }
    sub_144d9dab0(v2); return;
}
