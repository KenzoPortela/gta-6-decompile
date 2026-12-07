#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d50660.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/audio/audio_141fc6d50.h"
#include "americas/src/sub_story/game/physics/physics_141fc6fd0.h"
#include "americas/src/sub_story/game/animation/animation_142b7cb50.h"
#include "americas/src/sub_story/game/animation/animation_142b7cb60.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/network/network_1454baea0.h"

int8_t sub_143d50660(struct s_143d50660_0 *a1, struct s_143d50660_1 *a2)
{
    struct s_143d50660_32 *v1, *v3, *v6, *v17;
    uint32_t v2, v7, v10, v19, v20, v21, v22, v27, v28, v30;
    uint64_t v4, v5, v8, v9, v11, v14, v16, v23, v29, v31, v32, v33, v39, v40;
    void *v12, *v34, *v35, *v41;
    uint16_t v13, v18;
    struct s_143d50660_34 *v15;
    uint128_t v24, v25, v42;
    struct s_143d50660_35 *v26;
    v256_t v36, v37, v38;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[64];

    v1 = (struct s_143d50660_32 *)a2->f0x8_64;
    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x7d_8) == 0) {
        if ((uint8_t)sub_142b7cb50(v1) == 0) {
            return 1;
        }
    }
    v2 = (uint32_t)sub_1452c8460(a2);
    if (v2 == -1) {
        return 1;
    }
    v3 = (struct s_143d50660_32 *)a2->f0x8_64;
    v4 = sub_140006170(v3->f0x8_32);
    local_fc = v2;
    if ((uint8_t)v4 == 0) {
        if ((uint8_t)sub_1404c0ff0(v3) == 0) {
            v5 = sub_140879e70(*(uint64_u *)a1->f0x0_64, v3->f0x4_32);
            if ((uint16_t)v5 == 0xffff) {
                v6 = (struct s_143d50660_32 *)(((uint64_t)v3 & 0xffffffffffff0000) | 0xffff);
                v7 = ((uint64_t)v2 & 0xffffffffffff0000) | 0xffff;
                goto L_b17;
            }
            v8 = sub_140554af0(*(uint64_u *)a1->f0x0_64, (uint16_t)v5);
            v6 = (struct s_143d50660_32 *)(uint64_t)(uint32_t)v8;
            goto L_b14;
        }
        sub_141fc6d50(a2, local_e8);
        v9 = (uint64_t)local_e8;
    } else {
        sub_141fc6fd0(a2, local_e8);
        v9 = (uint64_t)local_e8;
    }
    v10 = *(uint32_u *)v9;
    v6 = (struct s_143d50660_32 *)((v9 & 0xffffffffffff0000) | 0xffff);
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) == (uint16_t)(v10 >> 16)) {
        v12 = *(ptr_u *)v11;
        if (v12 != NULL) {
            v13 = *(uint16_u *)&local_e8[4];
            if (v13 == 0xfffe) {
                v6 = (struct s_143d50660_32 *)((v9 & 0xffffffffffff0000) | 0xfffe);
            } else {
                v14 = sub_1403dc2f0(v12, v13);
                v6 = (struct s_143d50660_32 *)(uint64_t)(uint32_t)v14;
            }
        }
    }
L_b14:
    if ((uint16_t)(uint64_t)v6 == 0xffff) {
        v6 = (struct s_143d50660_32 *)(((uint64_t)v6 & 0xffffffffffff0000) | 0xffff);
        v7 = ((uint64_t)v2 & 0xffffffffffff0000) | 0xffff;
    } else {
        v15 = *(ptr_u *)a1->f0x0_64;
        v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v15, 130))(v15, (uint32_t)(uint64_t)v6);
    }
L_b17:
    v16 = sub_1447f2db0(*(uint64_u *)a1->f0x8_64, (uint16_t)(uint64_t)v6);
    v17 = (struct s_143d50660_32 *)a2->f0x8_64;
    local_100 = v7;
    v18 = (uint32_t)v16 != 0xffff ? v7 : (uint32_t)v16;
    sub_142b7cb60(v17, &local_ec, &local_f0);
    sub_142b7cba0(v17, &local_f4, &local_f8);
    v19 = local_ec;
    v20 = local_f4;
    v21 = local_f0;
    v22 = local_f8;
    *(uint128_u *)&local_e8[48] = 0;
    *(uint128_u *)&local_e8[36] = 0;
    local_104 = v17->f0x0_32;
    v23 = sub_142b7cb50(v17);
    if (v18 != 0xffff) {
        v24 = 0;
        v25 = 0;
    } else {
        sub_1454baea0(a2, local_e8);
        v24 = *(uint128_t *)local_e8;
        v25 = *(uint128_t *)&local_e8[16];
    }
    v26 = (struct s_143d50660_35 *)a1->f0x20_64;
    v27 = v26->f0x4_32;
    if (v27 == v26->f0x0_32) {
        v28 = (v27 > 1 ? v27 >> 1 : 1) + v27;
        v29 = sub_144d9c140(16, (uint64_t)v28 * 208);
        v30 = v26->f0x4_32;
        if (v30 != 0) {
            v31 = v26->f0x8_64 + 144;
            v32 = (uint64_t)v30 * 208;
            v33 = 0;
            do {
                v34 = (void *)(v29 + v33);
                if (v34 != NULL) {
                    v35 = (void *)(v31 + v33);
                    v36 = *(v256_u *)(v35 - 144);
                    v37 = *(v256_u *)(v35 - 112);
                    *(v256_u *)(v34 + 48) = *(v256_u *)(v35 - 96);
                    *(v256_u *)(v34 + 32) = v37;
                    *(v256_u *)v34 = v36;
                    *(uint128_t *)(v34 + 80) = *(uint128_t *)(v35 - 64);
                    *(uint128_t *)(v34 + 96) = *(uint128_t *)(v35 - 48);
                    *(uint128_t *)(v34 + 112) = *(uint128_t *)(v35 - 32);
                    *(uint128_t *)(v34 + 128) = *(uint128_t *)(v35 - 16);
                    v38 = *(v256_u *)(v35 + 32);
                    *(v256_u *)(v34 + 144) = *(v256_u *)v35;
                    *(v256_u *)(v34 + 176) = v38;
                }
                v33 = v33 + 208;
            } while (v32 != v33);
        }
        v39 = v26->f0x8_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
        v26->f0x8_64 = v29;
        v26->f0x0_32 = v28;
        v40 = v26->f0x4_32;
    } else {
        v40 = v27;
        v29 = v26->f0x8_64;
    }
    v26->f0x4_32 = v40 + 1;
    if (v29 == 0) {
        return 1;
    }
    v41 = (void *)(v29 + (uint64_t)(uint32_t)v40 * 208);
    *(uint32_u *)v41 = local_104;
    *(uint32_u *)(v41 + 4) = local_fc;
    *(uint16_u *)(v41 + 8) = local_100;
    *(uint16_u *)(v41 + 10) = v18;
    *(uint16_u *)(v41 + 12) = 0xffff;
    v42 = *(uint128_u *)&local_e8[48];
    *(uint128_u *)(v41 + 14) = *(uint128_u *)&local_e8[34];
    *(uint128_u *)(v41 + 28) = v42;
    *(uint32_u *)(v41 + 44) = v19;
    *(uint32_u *)(v41 + 48) = v20;
    *(uint32_u *)(v41 + 52) = v21;
    *(uint32_u *)(v41 + 56) = v22;
    *(uint64_u *)(v41 + 60) = 0x3c23d70a3c23d70a;
    *(uint64_u *)(v41 + 68) = 0xffffffff00000000;
    *(uint8_t *)(v41 + 76) = 0;
    *(uint8_t *)(v41 + 77) = (uint8_t)v23 ^ 1;
    *(uint32_u *)(v41 + 92) = 0xffffffff;
    *(uint32_u *)(v41 + 108) = 0xffffffff;
    *(uint32_u *)(v41 + 124) = 0xffffffff;
    *(uint32_u *)(v41 + 140) = 0xffffffff;
    *(uint128_t *)(v41 + 144) = v24;
    *(uint128_t *)(v41 + 160) = v25;
    *(v256_u *)(v41 + 176) = v256(0, 0, 0, 0);
    return 1;
}
