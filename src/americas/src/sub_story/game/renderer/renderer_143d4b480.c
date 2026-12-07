#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d4b480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/audio/audio_1400733d0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

int32_t sub_143d4b480(struct s_143d4b480_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v8, v10, v13, v14;
    struct s_143d4b480_32 *v2;
    struct s_143d4b480_33 *v3;
    uint64_t v4, v5, v16;
    struct s_143d4b480_34 *v6;
    uint8_t v7, v11, v15;
    void *v9, *v21, *v23;
    struct s_143d4b480_35 *v12;
    struct s_143d4b480_36 *v17;
    struct s_143d4b480_37 *v18;
    struct s_143d4b480_38 *v19;
    struct s_143d4b480_39 *v20;
    uint128_t v22, v24;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143d4b480_32 *)sub_144fe39f0(v1);
    if (v2 != NULL && (v2->f0x60_8 & 0x12) != 0) {
        return 0;
    }
    v3 = (struct s_143d4b480_33 *)sub_144eb34d0(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (rbx & 0xffffffffffffff00) | (v3->f0x10_8 & 1);
    }
    v5 = sub_144f2a400(v1, a1->f0xe8_32);
    if ((uint8_t)v4 == 0 && (uint8_t)v5 != 0) {
        return 0;
    }
    v6 = (struct s_143d4b480_34 *)sub_144eb3780(v1);
    if (v6 != NULL) {
        v7 = (uint8_t)v4 | (v6->f0x41_8 == 0);
        if (v7 != 0) {
            v4 = (v4 & 0xffffffffffffff00) | v7;
        } else {
            v8 = (uint32_t)sub_144db6280(v6->f0x8_64);
            if (v8 == 0) {
                return 0;
            }
            v9 = (void *)v6 + 64;
            v10 = 0;
            v11 = 0;
            do {
                v12 = (struct s_143d4b480_35 *)sub_144db6390(v9, v10);
                if (v12 == NULL) goto continue_b16;
                v13 = v12->f0x9c_32;
                if ((uint8_t)sub_144da28f0(v13) != 0 && (v6->f0x15_8 & 0x10) != 0) {
                    v11 = v11 | ((uint32_t)sub_144e92640(sub_144da10f0(v13) + 288, 2) != -1);
                }
            continue_b16:
                v14 = v10 + 1;
                v10 = v14;
            } while (v8 != v10);
            if ((v11 & 1) == 0) {
                return 0;
            }
            v4 = v14;
        }
    }
    v15 = a1->f0xfa_8;
    if (v15 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v15 & 0x1f)) & 1) || v15 > 11) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v16 = sub_144e24670(v1);
    if (v16 == 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v17 = (struct s_143d4b480_36 *)sub_14522be80(v1);
    if (v17 == NULL || (int32_t)v17->f0x15f0_32 < 1) {
        v4 = v16;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_14522b240(v16 + 4288, 2, 0.0f) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14511b840(a1->f0x30_8, v1, 13, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dc2000(a1->f0x30_8, a1->f0x9c_32, 1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14511b840(a1->f0x30_8, a1->f0x9c_32, 47, 0) != 0) {
        return 0;
    }
    v18 = (struct s_143d4b480_37 *)sub_14511b740();
    if (v18 == NULL) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    if (v18->f0xb_8 != 1) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v19 = (struct s_143d4b480_38 *)sub_144eb35a0(a1->f0x30_8, a1->f0x9c_32);
    if (v19 == NULL) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v20 = (struct s_143d4b480_39 *)sub_144f4a7f0(v19->f0xec_32);
    if (v20 == NULL || (int32_t)v20->f0x4_32 < 3) {
        v4 = 0;
    } else {
        VCALL(a1, 138)(a1, local_58, 0);
        v21 = (void *)v20 + 3088;
        v22 = *(uint128_t *)v21;
        v23 = (void *)v20 + 3104;
        local_88 = *(uint128_t *)v23;
        local_78 = v22;
        if ((uint8_t)sub_1400733d0(&local_78, &local_88, local_58, 10.0f) != 0) {
            return 0;
        }
        VCALL(a1, 138)(a1, local_68, 1, 10.0f);
        v24 = *(uint128_t *)v21;
        local_a8 = *(uint128_t *)v23;
        local_98 = v24;
        if ((uint8_t)sub_1400733d0(&local_98, &local_a8, local_68, 10.0f) != 0) {
            return 0;
        }
        v4 = (uint64_t)local_68;
    }
    return (v4 & 0xffffffffffffff00) | 1;
}
