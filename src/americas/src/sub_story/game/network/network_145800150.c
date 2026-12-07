#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145800150.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/audio/audio_1419db0d0.h"
#include "americas/src/sub_story/game/network/network_1419db220.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_145800150(struct s_145800150_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v5, v7, v10, v13;
    uint32_t v3, v8;
    uint8_t v4, v6, v9, v11, v15;
    struct s_145800150_32 *v12;
    float v14;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = sub_14530e200((uint16_t)a1->f0x148_32);
    sub_1405c63f0(local_58);
    if ((uint8_t)v1 == 0) {
        return;
    }
    if ((uint8_t)sub_1419db0d0(a1, local_58) == 0) {
        return;
    }
    sub_140591260(a1, local_48);
    v2 = *(uint32_u *)local_48;
    v3 = *(uint32_u *)local_58;
    v4 = (uint8_t)sub_142a3f300(v2, v3);
    if (a1->f0x4c4_8 == v4) {
        v5 = v3;
    } else {
        a1->f0x4c4_8 = v4;
        sub_140b85100(a1, 0xd58e1f1a);
        v2 = *(uint32_u *)local_48;
        v5 = *(uint32_u *)local_58;
    }
    v6 = (uint8_t)sub_142a3f330(v2, *(uint32_u *)&local_48[8], v5, *(uint32_u *)&local_58[8]);
    if (a1->f0x4c5_8 != v6) {
        a1->f0x4c5_8 = v6;
        sub_140b85100(a1, 0x6411fd2a);
    }
    v7 = *(uint32_u *)&local_48[4];
    v8 = *(uint32_u *)&local_58[4];
    v9 = (uint8_t)sub_142a3f300(v7, v8);
    if (a1->f0x4c6_8 == v9) {
        v10 = v8;
    } else {
        a1->f0x4c6_8 = v9;
        sub_140b85100(a1, 0xe51badc7);
        v7 = *(uint32_u *)&local_48[4];
        v10 = *(uint32_u *)&local_58[4];
    }
    v11 = (uint8_t)sub_142a3f330(v7, *(uint32_u *)&local_48[12], v10, *(uint32_u *)&local_58[12]);
    if (a1->f0x4c7_8 != v11) {
        a1->f0x4c7_8 = v11;
        sub_140b85100(a1, 0xe9b218b5);
    }
    v12 = (struct s_145800150_32 *)sub_1419db280(a1->f0xe8_64);
    if (v12 != NULL) {
        if (v12->f0x2e_8 != 1) {
            v13 = sub_142a3f370(v12->f0x20_32, *(uint32_u *)local_48, *(uint32_u *)&local_48[8], *(uint32_u *)local_58, *(uint32_u *)&local_58[8]);
        } else {
            v13 = sub_142a3f370(v12->f0x24_32, *(uint32_u *)&local_48[4], *(uint32_u *)&local_48[12], *(uint32_u *)&local_58[4], *(uint32_u *)&local_58[12]);
        }
        v14 = a1->f0x4c0_f32 - as_f32((uint32_t)v13);
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14))) {
            a1->f0x4c0_32 = v13;
            ((void (*)(FD_ANYARGS))sub_140b85100)(a1, 0x3eba7153,   &v12);
        }
    }
    v15 = 1;
    if (a1->f0x4c4_8 == 0 && a1->f0x4c5_8 == 0) {
        v15 = a1->f0x4c6_8 == 0 ? (uint32_t)a1->f0x4c7_8 : 1;
    }
    if (v15 != a1->f0x4c8_8) {
        a1->f0x4c8_8 = v15;
        sub_140b85100(a1, 0x868da1c8);
    }
    return;
}
