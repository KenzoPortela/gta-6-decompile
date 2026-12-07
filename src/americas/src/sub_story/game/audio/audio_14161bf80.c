#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161bf80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a679c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142552cf0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int8_t sub_14161bf80(struct s_14161bf80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t local_18;

    v1 = a1->f0x88_32;
    if (v1 != -1) {
        sub_14161bff0(v1);
        a3 = __clobbered_r8;
    }
    v2 = a1->f0x94_32;
    if (v2 != -1) {
        sub_14161c070(*(uint64_u *)&g_14ab56d70, v2, (a3 & 0xffffffffffffff00) | a1->f0x0_8);
    }
    v3 = (void *)a1 + 176;
    sub_140198500(a1->f0x60_64, &local_18);
    return sub_140c528f0(v3, local_18, 30, 1);
}

void sub_14161bff0(uint32_t a1)
{
    struct s_145560970_0 *v1;
    uint8_t local_50[4];
    uint32_t local_4c;
    uint8_t local_48[32];
    uint8_t local_28[40];

    local_4c = a1;
    v1 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_48 = &local_4c;
    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[24] = 4;
    *(uint64_u *)&local_28[32] = 0;
    *(uint32_u *)&local_28[8] = 12;
    *(uint64_u *)&local_28[16] = 0x500000010;
    *(ptr_u *)&local_48[8] = (void *)sub_1425530c0;
    *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1400548c0(v1, local_50, local_48, local_28);
    return;
}

void sub_14161c070(struct s_14161c070_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4, *v12, *v15, *v21;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18;
    uint128_t v9, v13;
    uint64_t v19, v20;
    uint8_t local_c0[12];
    uint8_t local_b4[12];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    v2 = a1->f0x68_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x70_64;
    } else {
        v5 = v2 - 1;
        v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v4 = (void *)a1->f0x70_64;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v4 + (uint64_t)v11 * 1040;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (v17 << 6)) == a2) {
                        v3 = v17 | (v11 << 4);
                        goto break_b9;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b9:
    v19 = ((v3 & 0xf) << 6) + ((uint64_t)(v3 >> 4) * 1040 + (uint64_t)v4);
    v20 = v3 != -1 ? v19 + 16 : 0;
    sub_144d9dab0(v1);
    if (v3 != -1) {
        v21 = (void *)(v20 + 8);
        if (*(uint8_t *)(v19 + 35) != 1) {
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(uint64_u *)local_c0 = *(uint64_u *)(v19 + 52);
            *(uint32_u *)&local_c0[8] = *(uint32_u *)(v19 + 60);
            sub_141a679c0(local_b4, local_c0, v21, (uint8_t)a3, 1, local_a8, local_88);
        } else {
            *(v256_u *)local_48 = v256(0, 0, 0, 0);
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            sub_1427977a0(*(uint32_u *)v21, a3, local_68, local_48);
        }
    }
    return;
}
