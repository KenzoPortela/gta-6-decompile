#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143996230.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140e4b9f0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/peds/peds_144625fb0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"

int32_t sub_143996230(uint64_t a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint64_t v6, v11, v12;
    struct s_143996230_33 *v7;
    struct s_143996230_35 *v8, *v10;
    uint16_t v9;
    uint128_t v13, v14, v15;
    struct class_146659830 *v16;
    uint32_t v17;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[368];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = ((char *)(v2)) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(a3 >> 16)) {
        return 0;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((char *)(v2)) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(((char *)(v5)) + 8) != (uint16_t)(a2 >> 16)) {
        v6 = 0;
    } else {
        v7 = ((struct s_143996230_33 *)(*(ptr_u *)v5));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = ((struct s_14010e990_37 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            if (v8 == NULL) {
                v6 = 0;
            } else if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v8->f0x10_8 != 6)) == 0) {
                v9 = (uint16_t)sub_1403dc2f0(v7, (uint16_t)(uint32_t)(a2 >> 32));
                if (v9 == 0xffff || v9 >= v8->f0x9a_16) {
                    v6 = 0;
                } else {
                    v10 = ((struct s_14010e990_37 *)(*(ptr_u *)(v8->f0x70_64 + ((uint64_t)v9 << 3))));
                    if (v10 == NULL) {
                        v6 = 0;
                    } else {
                        v11 = a2 >> 48;
                        v6 = VCALL(v10, 9)(v10, v11 == 0xffff ? 0 : (uint32_t)v11);
                    }
                }
            } else {
                v12 = a2 >> 48;
                v6 = VCALL(v8, 9)(v8, v12 == 0xffff ? 0 : (uint32_t)v12);
            }
        }
    }
    v13 = *(uint128_t *)(((char *)(v4)) + 128);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    local_1b8 = u128(0x3f800000, 0x0);
    local_1a8 = v15;
    local_1c8 = v15;
    ((struct class_14641c978 *)((struct class_14641c978 *)local_198))->ctor(a2, a3, &local_1c8, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1a8)), v6, 0);
    v16 = (struct class_146659830 *)sub_1446311d0(((struct s_1406b78b0_1 *)(local_198)), 0xffffffff, 0);
    v17 = (uint32_t)sub_144626d50(((struct class_1462e6510 *)(v1)), v16);
    v16->vt->vf0(v16, 1);
    return v17;
}
