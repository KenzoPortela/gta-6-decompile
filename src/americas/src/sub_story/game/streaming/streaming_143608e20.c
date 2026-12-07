#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143608e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd39e0.h"
#include "americas/src/sub_story/game/audio/audio_143606ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void class_146479e00__vf5(uint64_t a1, struct s_14004dc20_0 *a2, struct s_143608e20_2 *a3)
{
    uint64_t v1, v2, v4, v5;
    int32_t v3;
    struct s_143608f50_2 *v6;
    uint8_t local_91;
    uint64_t local_90;
    uint8_t local_88[80];
    uint8_t local_38[32];

    *(uint64_u *)local_88 = 0x1200000012;
    *(v256_u *)&local_88[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[40] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[72] = 0;
    local_91 = 0;
    if ((uint8_t)sub_143606ac0(a2, local_88, &local_91) != 0) {
        if (local_91 == 1) {
            *(uint32_u *)&local_88[16] = 0;
        }
        v1 = a3->f0x0_64;
        v2 = a3->f0x8_64;
        if (v1 == 0) {
            ((fn_t)v2)(local_88);
        } else {
            ((fn_t)v2)(v1, local_88);
        }
        v3 = *(uint32_u *)&local_88[16];
        if (v3 > 431181993) {
            if (v3 == 1750771149) {
                *(uint32_u *)&local_88[16] = 0x82558548;
            } else {
                if (v3 != 431181994) goto L_b18;
                *(uint32_u *)&local_88[16] = 0xb01e2f36;
            }
        } else if (v3 == -2108324536) {
            *(uint32_u *)&local_88[16] = 0x685aa5cd;
        } else {
            if (v3 != -1340199114) goto L_b18;
            *(uint32_u *)&local_88[16] = 0x19b350aa;
        }
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            ((fn_t)v5)(local_88);
        } else {
            ((fn_t)v5)(v4, local_88);
        }
    }
L_b18:
    local_90 = 0;
    if ((uint8_t)sub_141bd39e0(a2, &local_90) != 0) {
        v6 = (struct s_143608f50_2 *)local_90;
        *(v256_u *)local_38 = *(v256_u *)a3;
        sub_143608f50(a2, local_38, v6);
    }
    return;
}

void sub_143608f50(struct s_14004dc20_0 *a1, struct s_143608f50_1 *a2, struct s_143608f50_2 *a3)
{
    struct s_143608f50_32 *v1;
    struct s_1401ea9a0_0 *v2;
    struct s_143608f50_33 *v3;
    struct s_143608f50_34 *v4;
    struct s_1409c9560_2 *v5;
    uint32_t v6, v7;
    uint64_t v8, v9;
    uint32_t local_6c;
    uint8_t local_68[80];

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_143608f50_32 *)sub_144e6ea00(a1, 0);
    v2 = (struct s_1401ea9a0_0 *)sub_144f3a1d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143608f50_33 *)sub_1401ea9a0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143608f50_34 *)a3->f0x78_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1409c9560_2 *)v4->f0x28_64;
    if (v5 == NULL) {
        return;
    }
    sub_1409c9560(&local_6c, v1, v5, 0);
    v6 = local_6c;
    if (v6 != 0) {
        *(uint64_u *)local_68 = 0x1200000012;
        *(v256_u *)&local_68[24] = v256(0, 0, 0, 0);
        *(v256_u *)&local_68[48] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_68[56] = v3->f0x38_32;
        *(uint32_u *)&local_68[8] = v3->f0x8_32;
        v7 = v3->f0x14_32;
        *(uint32_u *)&local_68[20] = v7;
        *(uint32_u *)&local_68[32] = v3->f0x20_32;
        *(uint32_u *)&local_68[16] = 0x22b31a7c;
        *(uint32_u *)&local_68[12] = v6;
        v8 = a2->f0x0_64;
        v9 = a2->f0x8_64;
        if (v8 == 0) {
            ((fn_t)v9)(local_68, v7);
        } else {
            ((fn_t)v9)(v8, local_68);
        }
    }
    return;
}
