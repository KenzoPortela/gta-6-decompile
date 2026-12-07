#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bbc030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc2840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

int8_t sub_145bbc030(struct s_145bbc030_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint64_t local_200;
    uint8_t local_1f8[277];
    uint64_t local_d8;
    uint8_t local_d0[127];

    sub_14057a230(local_1f8);
    *(uint16_u *)&local_1f8[152] = a1->f0x18_16;
    *(uint8_t *)&local_d0[90] = a1->f0x20_8 ^ 1;
    *(uint8_t *)&local_d0[24] = a1->f0x22_8 ^ 1;
    *(uint8_t *)&local_1f8[181] = a1->f0x23_8;
    *(uint8_t *)&local_d0[92] = a1->f0x26_8;
    *(uint8_t *)&local_d0[93] = a1->f0x27_8;
    *(uint8_t *)&local_1f8[274] = a1->f0x28_8 ^ 1;
    *(uint8_t *)&local_d0[13] = a1->f0x29_8 ^ 1;
    *(uint8_t *)&local_d0[126] = a1->f0x2a_8;
    v1 = a1->f0x2c_8 ^ 1;
    *(uint8_t *)&local_1f8[275] = v1;
    *(uint8_t *)&local_1f8[276] = v1;
    *(uint8_t *)&local_d0[28] = a1->f0x2d_8;
    *(uint8_t *)&local_d0[124] = a1->f0x2e_8 ^ 1;
    *(uint8_t *)&local_d0[125] = a1->f0x2f_8 ^ 1;
    *(uint8_t *)&local_d0[85] = a1->f0x30_8;
    *(uint8_t *)&local_1f8[182] = a1->f0x32_8;
    *(uint8_t *)&local_d0[12] = 1;
    if (a1->f0x2b_8 == 0) {
        *(uint128_t *)&local_d0[104] = *(uint128_t *)a1;
        *(uint32_u *)&local_d0[120] = a1->f0x1c_32;
    }
    local_200 = 0;
    sub_141dc2840(a1, local_1f8, &local_200);
    v2 = local_200;
    *(uint64_u *)a2 = v2;
    v3 = *(ptr_u *)local_d0;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, local_d0);
    }
    *(uint64_u *)local_d0 = 0;
    v4 = (struct s_1450cb0e0_0 *)local_d8;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_d8);
    }
    return v2 != 0;
}
