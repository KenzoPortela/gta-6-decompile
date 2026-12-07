#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cbfdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/peds/peds_142cbfd70.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

uint64_t class_146368280::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbfdd0_32 *v1;
    uint64_t v2, v5, v7, v12;
    struct s_1408a52a0_0 *v3;
    uint8_t v4;
    float v6, v8, v9, v10, v11;
    uint32_t v13;
    struct s_142cbfdd0_34 *v14;
    uint64_t local_28;
    uint8_t local_1c[9];

    v1 = (struct s_142cbfdd0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142cbfdd0_32 *)sub_144dd7540(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_14501bf10(((struct s_1402ee3f0_37 *)(v1)));
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + 2200)));
    v4 = (*(uint8_t *)(((char *)((void *)v1)) + 16) & 0x20) == 0;
    if (((v3 == NULL) | v4) != 0) {
        return (v2 & 0xffffffffffffff00) | v4;
    }
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = this->f0xc_f32;
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = this->f0x18_f32;
    v9 = (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f;
    v10 = this->f0x14_f32;
    if (!(v8 > v10)) {
        v11 = v10;
    } else {
        v12 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v11 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), (v8 - v10) * 3.051851e-5f, v10);
    }
    v13 = v9 > v6 ? (uint32_t)34 : 9;
    if (v9 > v6) {
        v11 = v11 * this->f0x10_f32;
    }
    *(uint32_u *)local_1c = v13;
    *(uint32_u *)&local_1c[4] = f32_to_i64_trunc(v11 * 1000.0f);
    *(uint8_t *)&local_1c[8] = 0;
    v14 = (struct s_142cbfdd0_34 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_1c)), 0);
    local_28 = (uint64_t)v14;
    v14->f0x281_8 = 1;
    v1 = (struct s_142cbfdd0_32 *)sub_1412129f0(v3, &local_28);
    return (uint64_t)v1;
}
