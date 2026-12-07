#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145baf350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

int32_t sub_145baf350(struct s_145baf350_0 *a1, struct s_145baf350_1 *a2, void *a3, uint64_t a4)
{
    struct s_145baf350_32 *v1;
    uint16_t v2;
    uint32_t v3, v6, v12, v17, v23;
    uint64_t v4, v5, v8, v11, v13, v14, v18, v21, v24;
    int32_t v7, v10;
    uint128_t v9, v19, v20;
    uint8_t v15;
    struct s_145baf350_33 *v16;
    float v22;
    uint8_t local_158[112];

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = a1->f0x4c_16;
    *(uint64_u *)&local_158[72] = a4;
    *(ptr_u *)&local_158[64] = a3;
    v3 = v1->f0xc_32;
    v4 = v2 - v3;
    if (v2 < v3 || v3 + v1->f0x9c_32 <= v2) {
        v5 = a2->f0x20_64;
        *(v256_u *)&local_158[80] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_158[48] = v5;
        v6 = 1;
    } else {
        v7 = *(uint32_u *)(*(uint64_u *)(v1->f0xa0_64 + (v4 << 3)) + 12);
        *(uint64_u *)&local_158[48] = a2->f0x20_64;
        *(v256_u *)&local_158[80] = v256(0, 0, 0, 0);
        if (v7 <= 0) {
            return 0;
        }
        v6 = v7;
    }
    *(uint64_u *)&local_158[56] = v6;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    do {
        v12 = v1->f0xc_32;
        v13 = v2 - v12;
        if (v2 < v12 || v12 + v1->f0x9c_32 <= v2) {
            v14 = v2;
        } else {
            v14 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0xa0_64 + (v13 << 3)) + 16) + v8 + 12);
        }
        if ((uint32_t)sub_145baf580(v14, *(uint64_u *)&local_158[48], a2, *(uint64_u *)&local_158[72], a1) != 0) {
            v15 = 0;
        } else {
            v16 = *(ptr_u *)&g_14ab83d78;
            v17 = v16->f0xc_32;
            v18 = v2 - v17;
            if (v2 < v17) {
                v19 = 0x3f800000;
            } else if (v17 + v16->f0x9c_32 > v2) {
                v16 = *(ptr_u *)(*(uint64_u *)(v16->f0xa0_64 + (v18 << 3)) + 16);
                v19 = *(uint32_u *)((void *)v16 + v8 + 16);
            } else {
                v19 = 0x3f800000;
            }
            *(uint32_u *)(local_158 + (v11 << 2) + 112) = v19;
            v15 = 1;
            v9 = insert128(v19, as_u32(as_f32((uint32_t)v19) + as_f32((uint32_t)v9)), 0, 32);
            v10 = v10 + 1;
        }
        *(uint8_t *)(local_158 + v11 + 80) = v15;
        v11 = v11 + 1;
        v8 = v8 + 24;
    } while (*(uint64_u *)&local_158[56] != v11);
    if (v10 < 1) {
        return 0;
    }
    *(uint32_u *)*(uint64_u *)&local_158[64] = 0;
    v20 = sub_14503ff50(0.0, v9);
    v21 = 0;
    do {
        if (*(uint8_t *)(local_158 + v21 + 80) != 1) goto continue_b20;
        v22 = *(float_u *)(local_158 + (v21 << 2) + 112);
        if (v22 > as_f32((uint32_t)v20)) {
            v23 = v1->f0xc_32;
            v24 = v2 - v23;
            if (v2 < v23 || v23 + v1->f0x9c_32 <= v2) {
                return (uint32_t)v2;
            }
            return (uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0xa0_64 + (v24 << 3)) + 16) + v21 * 24 + 12);
        }
        v20 = insert128(v20, as_u32(as_f32((uint32_t)v20) - v22), 0, 32);
    continue_b20:
        v21 = v21 + 1;
    } while (*(uint64_u *)&local_158[56] != v21);
    return 0;
}

int32_t sub_145baf580(uint32_t a1, struct s_140bad9c0_2 *a2, struct s_14120c280_3 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140bad9c0_0 *v1;
    uint64_t v2;

    v1 = (struct s_140bad9c0_0 *)a5;
    v2 = sub_140bad9c0(v1, a1, a2, a3, a4);
    if ((uint32_t)v2 == 0) {
        v2 = sub_14120c280(v1, a1, a2, a3, a4);
    }
    return v2;
}
