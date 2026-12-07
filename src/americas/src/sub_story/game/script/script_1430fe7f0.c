#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fe7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/network/network_140091ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/scene/scene_1404a43e0.h"
#include "americas/src/sub_story/game/audio/audio_14062f330.h"
#include "americas/src/sub_story/game/scene/scene_1432ebca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/physics/physics_145155b80.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_145307830.h"
#include "americas/src/sub_story/game/physics/physics_1454453c0.h"
#include "americas/src/sub_story/game/peds/peds_145572400.h"
#include "americas/src/sub_story/game/physics/physics_1455bdcd0.h"

void sub_1430fe7f0(struct s_1430fe7f0_0 *a1, struct s_1430fe7f0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v19, v23, v28, v29, v30, v32, v33;
    void *v7, *v9, *v10, *v14, *v26;
    uint32_t v8, v18, v21, v25, v27;
    v256_t v11, v12, v13, v15, v16, v17;
    uint8_t v20, v22, v24;
    struct s_1430fe7f0_32 *v31;
    uint128_t local_3a8;
    uint128_t local_398;
    uint8_t local_380[16];
    uint8_t local_370[400];
    uint8_t local_1e0[16];
    uint8_t local_1d0[400];

    sub_1454453c0(a1);
    sub_145155b30((void *)a1 + 32);
    sub_145155b80((void *)a1 + 736);
    a1->f0x488_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 1144) = 0x3fffff;
    *(uint64_u *)((void *)a1 + 1152) = 0xffffffff00004000;
    *(v256_u *)((void *)a1 + 1200) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1213) = v256(0, 0, 0, 0);
    a1->f0x4f0_64 = 0xffffffffffffffff;
    a1->f0x4f8_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 1248) = 0x3fffffffffffff;
    *(uint64_u *)((void *)a1 + 1256) = 0x400000000000;
    *(v256_u *)((void *)a1 + 1308) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1276) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1321) = v256(0, 0, 0, 0);
    a1->f0x54c_32 = 0xffffffff;
    if (a1->f0x55c_32 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v1 = v1 + 1;
            v3 = a1->f0x560_64 + v2;
            *(uint64_u *)(v3 + 16) = 0xffffffffffffffff;
            *(uint64_u *)v3 = 0x3fffff;
            *(uint64_u *)((void *)v3 + 8) = 0xffffffff00004000;
            *(v256_u *)(v3 + 56) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 24) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 69) = v256(0, 0, 0, 0);
            *(uint32_u *)(v3 + 104) = 0xffffffff;
            v2 = v2 + 112;
            if (v1 >= a1->f0x55c_32) break;
        }
    }
    if (a1->f0x56c_32 != 0) {
        v4 = 0;
        v5 = 0;
        for (;;) {
            v4 = v4 + 1;
            v6 = a1->f0x570_64 + v5;
            *(uint64_u *)(v6 + 16) = 0xffffffffffffffff;
            *(uint64_u *)v6 = 0x3fffff;
            *(uint64_u *)((void *)v6 + 8) = 0xffffffff00004000;
            *(v256_u *)(v6 + 56) = v256(0, 0, 0, 0);
            *(v256_u *)(v6 + 24) = v256(0, 0, 0, 0);
            *(v256_u *)(v6 + 69) = v256(0, 0, 0, 0);
            *(uint32_u *)(v6 + 104) = 0xffffffff;
            v5 = v5 + 112;
            if (v4 >= a1->f0x56c_32) break;
        }
    }
    a1->f0x550_8 = 0;
    v7 = (void *)a2 + 108;
    v8 = a2->f0x40_32;
    a1->f0x24_32 = v8;
    a1->f0x54_32 = a2->f0x54_32;
    v9 = (void *)a2 + 68;
    *(uint128_u *)((void *)a1 + 68) = *(uint128_u *)v9;
    a1->f0x68_32 = a2->f0x68_32;
    v10 = (void *)a2 + 88;
    *(uint128_u *)((void *)a1 + 88) = *(uint128_u *)v10;
    v11 = *(v256_u *)v7;
    v12 = *(v256_u *)((void *)a2 + 140);
    v13 = *(v256_u *)((void *)a2 + 172);
    *(v256_u *)((void *)a1 + 184) = *(v256_u *)((void *)a2 + 184);
    *(v256_u *)((void *)a1 + 172) = v13;
    *(v256_u *)((void *)a1 + 140) = v12;
    v14 = (void *)a1 + 108;
    *(v256_u *)v14 = v11;
    v15 = *(v256_u *)((void *)a2 + 216);
    v16 = *(v256_u *)((void *)a2 + 248);
    v17 = *(v256_u *)((void *)a2 + 280);
    *(v256_u *)((void *)a1 + 292) = *(v256_u *)((void *)a2 + 292);
    *(v256_u *)((void *)a1 + 216) = v15;
    *(v256_u *)((void *)a1 + 248) = v16;
    *(v256_u *)((void *)a1 + 280) = v17;
    v18 = a2->f0x54_32;
    local_398 = *(uint128_u *)v9;
    v19 = sub_145307d90(&local_398, v18);
    v20 = (a1->f0x144_8 & 0xfe) | (uint8_t)v19;
    a1->f0x144_8 = v20;
    v21 = a2->f0x68_32;
    local_3a8 = *(uint128_u *)v10;
    v22 = (v20 & 0xfd) | ((uint8_t)sub_145307d90(&local_3a8, v21) << 1);
    a1->f0x144_8 = v22;
    v23 = sub_1455bdcd0(v7);
    v24 = (v22 & 0xfb) | (uint8_t)(v23 << 2);
    a1->f0x144_8 = v24;
    if ((uint8_t)v23 == 0) {
        a1->f0x144_8 = v24 & 0xe7;
        a1->f0x0_64 = 0x1ffff0001ffff;
        v25 = v8;
    } else {
        a1->f0x144_8 = (v24 & 0xe7) | ((uint8_t)sub_14062f330(v7) << 4);
        a1->f0x0_64 = 0x1ffff0001ffff;
        *(ptr_u *)&local_380[8] = local_370;
        *(ptr_u *)&local_1e0[8] = local_1d0;
        *(uint64_u *)local_1e0 = 100;
        *(uint64_u *)local_380 = 100;
        sub_1404a43e0(v14, local_1e0, local_380);
        v26 = *(ptr_u *)&local_1e0[8];
        v27 = *(uint32_u *)&local_1e0[4];
        if (v27 != 0) {
            v28 = (uint64_t)v27 << 2;
            v29 = 0;
            for (;;) {
                if ((uint8_t)sub_1432ebca0(*(uint32_u *)(v26 + v29)) != 0) break;
                v29 = v29 + 4;
                if (v28 == v29) goto L_b10;
            }
            a1->f0x144_8 = a1->f0x144_8 | 8;
        }
    L_b10:
        *(uint32_u *)&local_380[4] = 0;
        v30 = *(uint64_u *)&local_380[8];
        if (((v30 == 0) | ((uint64_t)local_370 == v30)) == 0) {
            sub_144d9c130(v30);
            v26 = *(ptr_u *)&local_1e0[8];
        }
        *(uint32_u *)&local_1e0[4] = 0;
        if (((v26 == NULL) | ((void *)local_1d0 == v26)) == 0) {
            sub_144d9c130(v26);
        }
        v25 = a1->f0x24_32;
    }
    if (v25 == 0xa7548a2 || v25 == 0) {
        a1->f0x20_64 = 0;
        a1->f0x34_8 = 1;
    } else {
        v31 = *(ptr_u *)&g_14a9ec8e0;
        v32 = sub_1452afef0(v31, 2, v25);
        if ((int32_t)v32 >= 0) {
            v33 = *(uint64_u *)(v31->f0x90_64 + ((uint64_t)(uint32_t)v32 << 3)) + 24;
            if (*(uint16_u *)v33 != 0) {
                a1->f0x20_32 = 2;
                a1->f0x2c_32 = v32;
                a1->f0x34_8 = (uint8_t)sub_145572400(2, (uint32_t)v32);
                if (*(uint16_u *)v33 == 1) {
                    a1->f0x10_8 = a1->f0x10_8 | 0x40;
                }
            }
        }
        if (a1->f0x20_32 == -1) {
            sub_140091ad0(a1);
        }
    }
    return;
}
