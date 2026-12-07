#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140d77240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/script/script_140888be0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b3770.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/control/control_14534ad60.h"

int8_t sub_140d77240(struct s_140d77240_0 *a1)
{
    struct s_140d77240_32 *v1;
    struct s_140d77240_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_140d77240_34 *v7;

    v1 = (struct s_140d77240_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_140d77240_33 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b9;
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v4 + v6);
                if (v7 == NULL) goto continue_b8;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x9a60256d)   != 0) {
                    sub_140d772d0(v7);
                    goto L_b7;
                }
            continue_b8:
                v6 = v6 + 8;
            } while (v5 != v6);
        continue_b9:
            v2 = (struct s_140d77240_33 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
L_b7:
    VCALL(a1, 13)(a1);
    sub_140d77310(a1->f0x10_64);
    return 1;
}

uint64_t sub_140d772d0(struct s_140d772d0_0 *a1)
{
    struct s_14534ae00_0 *v1;
    uint64_t v2;
    uint128_t local_28;

    v1 = (struct s_14534ae00_0 *)sub_144ecff10(a1->f0x8_64);
    local_28 = 0;
    v2 = sub_14534ae00(v1, &local_28);
    *(uint128_u *)((void *)a1 + 168) = local_28;
    return v2;
}

void sub_140d77310(struct s_144db7a60_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v5, v10;
    struct s_140d77310_33 *v3;
    void *v6, *v7;
    struct s_140d77310_34 *v8;
    struct s_140d77310_35 *v9;
    struct s_140315fb0_0 *v11;
    v256_t v12;
    uint8_t local_78[93];

    v1 = sub_144db7a60(a1) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_140d77310_33 *)sub_144d9f7c0(v2);
    if ((int32_t)v3->f0x1d6c_32 > -1) {
        v4 = sub_14531ddb0(v2);
        if (v4 == 0) {
            v5 = v2;
        } else {
            v6 = (void *)(v4 + 1448);
            *(uint8_t *)v6 = *(uint8_t *)v6 | 0x20;
            v7 = (void *)(v4 + 1612);
            *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
            v5 = *(uint32_u *)v1;
        }
    } else {
        v5 = v2;
    }
    if ((uint8_t)sub_144da28f0(v5) == 0) {
        return;
    }
    v8 = (struct s_140d77310_34 *)v3->f0x1eb0_64;
    if (v8 == NULL || v8->f0x68_64 == 0) {
        return;
    }
    v9 = (struct s_140d77310_35 *)sub_1452b3770(v8, 1, 1, 1);
    if (v9 != NULL && v9->f0x77_8 == 1) {
        v10 = v9->f0x78_32;
        if (v10 != 0) {
            v11 = (struct s_140315fb0_0 *)sub_14531ddb0(v5);
            if (v11 != NULL) {
                v12 = *(v256_t *)&g_1461697a0;
                *(uint32_u *)local_78 = 14;
                *(uint128_u *)&local_78[8] = 0;
                *(uint32_u *)&local_78[24] = 0;
                *(v256_u *)&local_78[28] = v12;
                *(uint64_u *)&local_78[60] = 0x4248000042480000;
                *(uint64_u *)&local_78[68] = 0x41f0000041f00000;
                *(uint64_u *)&local_78[76] = 0x41f0000041f00000;
                *(uint64_u *)&local_78[84] = 0x241f00000;
                *(uint8_t *)&local_78[92] = 0;
                *(uint32_u *)&local_78[4] = v10;
                sub_1451d3090(v11, local_78);
            }
        }
    }
    return;
}
