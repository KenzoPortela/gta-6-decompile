#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e89d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1e00.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/system/system_141453110.h"
#include "americas/src/sub_story/game/scene/scene_1441205e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"

void sub_1407e89d0(struct s_1407e89d0_0 *a1)
{
    struct s_1407e89d0_32 *v1;
    void *v2;
    struct s_1407e8af0_0 *v3;
    struct s_1407e89d0_33 *v4, *v5;
    struct s_144e7e150_0 *v6;
    struct s_1407e8af0_1 *v7, *v8;
    struct s_144dd33e0_1 *v9;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_1407e89d0_32 *)sub_141014680(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1407e8af0_0 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0xf48be66a);
    if (v3 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    local_5c = a1->f0xc_32;
    if ((uint8_t)sub_1401651a0(a1, &local_5c, local_48) == 0) {
        return;
    }
    v4 = *(ptr_u *)local_48;
    v5 = (uint8_t)sub_144dd33e0(v4, *(uint64_u *)&local_48[8], 291, 0) == 0 ? NULL : v4;
    *(uint128_t *)local_58 = 0;
    v6 = (struct s_144e7e150_0 *)sub_144ddb100(0);
    if ((uint8_t)sub_140194450(v6, v5->f0x10_64, local_58) == 0) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)local_58;
        v9 = *(ptr_u *)&local_58[8];
        if ((uint32_t)sub_144dd3460(v8, v9) != 318) {
            v7 = NULL;
        } else {
            v7 = (uint8_t)sub_144dd33e0(v8, v9, 318, 0) != 0 ? v8 : NULL;
        }
    }
    sub_1407e8af0(v3, v7);
    return;
}

void sub_1407e8af0(struct s_1407e8af0_0 *a1, struct s_1407e8af0_1 *a2)
{
    uint64_t v1, v2;

    if (a2 == NULL) {
        if (a1->f0x12d_8 == 1) {
            a1->f0x12d_8 = 0;
            sub_1441215c0(a1, a1->f0x6c_32, a1->f0x68_32, 2, 2);
        }
    } else {
        v1 = sub_141453110(a2->f0x4_32);
        if ((uint32_t)v1 != -1) {
            v2 = (uint64_t)a1 + (uint64_t)(uint32_t)v1 * 112 + 348;
            if (*(uint8_t *)v2 == 1) {
                *(uint8_t *)v2 = 0;
                sub_140cb2080(a1, (uint32_t)v1, a1->f0x6c_32, a1->f0x68_32, 2, 2);
            }
        }
    }
    return;
}
