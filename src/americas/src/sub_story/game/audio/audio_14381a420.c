#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14381a420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/scene/scene_143d31990.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

int32_t sub_14381a420(struct s_14381a420_0 *a1, struct s_14381a420_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbx;
    float v1, v3, v8, v16, v20;
    struct s_144ec2da0_0 *v2;
    uint32_t v4, v6, v11;
    uint64_t v5, v7, v10;
    uint8_t v9, v13, v14, v18, v19;
    struct s_14381a420_32 *v12;
    struct s_14381a420_33 *v15;
    uint128_t v17;

    v1 = as_f32(a5);
    v2 = (struct s_144ec2da0_0 *)a6;
    v3 = a2->f0x10_f32;
    v4 = a2->f0x3c_32;
    if (((v4 == 0) | (!f32_lessgreater(v3, -1.0f) & !f32_unordered(v3, -1.0f))) != 0) {
        v5 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v5 = (rbx & 0xffffffffffffff00) | (uint8_t)(v3 > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v4) * 0.001f);
    }
    v6 = a2->f0x8_32;
    if (v6 == 0) {
        return v5;
    }
    v7 = (uint64_t)v6 << 2;
    v8 = *(float_u *)(a3 + v7 + 8);
    v9 = (uint8_t)v5 & (v8 > (a2->f0xc_f32 + *(float_u *)(a4 + v7 + 8)) * v1);
    v10 = (v5 & 0xffffffffffffff00) | v9;
    if (v6 != 2) {
        v11 = v6;
    } else {
        v12 = (struct s_14381a420_32 *)sub_1450572a0(a1->f0x9c_32);
        if (v12 == NULL) {
            return v10;
        }
        v13 = v8 >= v12->f0xa8_f32 * 0.15f;
        v14 = (v12->f0x10_8 >> 2) & (*(uint32_u *)&g_14abbef40 - a2->f0x40_32 > 499);
        v10 = (v5 & 0xffffffffffffff00) | (v9 & ((as_f32((uint32_t)sub_144ec2d60(v2)) > 0.0f) & v14 & v13));
        v11 = a2->f0x8_32;
    }
    if (v11 != 3) {
        v5 = v10;
    } else {
        v15 = (struct s_14381a420_33 *)sub_1450572a0(a1->f0x9c_32);
        if (v15 == NULL) {
            v5 = v10;
        } else {
            v16 = *(float_u *)(a3 + 20);
            ((void (*)(FD_ANYARGS))sub_143d31990)(v15,   &v17);
            v18 = (uint8_t)((v15->f0x10_32 & 4) >> 2) & (v16 >= as_f32((uint32_t)v17));
            v19 = (as_f32((uint32_t)sub_144ec2d60(v2)) > 0.0f) & v18 & (uint8_t)v10;
            v20 = as_f32((uint32_t)sub_144ec2f00(v2));
            v5 = (v10 & 0xffffffffffffff00) | (!f32_lessgreater(v20, 0.0f) & !f32_unordered(v20, 0.0f) & v19);
        }
    }
    return v5;
}
