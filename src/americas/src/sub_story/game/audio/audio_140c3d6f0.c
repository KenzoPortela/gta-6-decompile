#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c3d6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

int32_t sub_140c3d6f0(struct s_140c3d6f0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140c3d6f0_32 *v1;
    uint32_t v2, v5, v7, v10, v12;
    struct s_140c3d6f0_33 *v3;
    struct s_144ec0cd0_0 *v4;
    struct s_140c3d6f0_34 *v6;
    uint64_t v8;
    struct s_140c3d6f0_35 *v9;
    uint8_t v11;
    void *v13;
    float v14, v15;
    uint8_t local_60[8];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140c3d6f0_32 *)sub_144e58940(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140c3d6f0_33 *)sub_144ec2d10(v2);
    v4 = (struct s_144ec0cd0_0 *)sub_144fcff50(v2);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        v5 = a2;
    } else {
        v6 = (struct s_140c3d6f0_34 *)sub_14092e560(v1, a1);
        if (v6 == NULL) {
            return 0;
        }
        v7 = v6->f0x84_32;
        if (v7 == 0) {
            return 0;
        }
        v5 = v7;
    }
    v8 = (uint64_t)v5 | 0xd7e01a3100000000;
    if ((uint8_t)sub_14529a9f0(v3->f0x1c_32, v3->f0x20_64, v8) != 0) {
        sub_144ec2da0(v3, local_60, v8);
        v9 = (struct s_140c3d6f0_35 *)sub_144ec0cd0(v4, v5);
        v10 = *(uint32_u *)&local_60[4];
        v11 = (v9 != NULL) & (uint8_t)sub_144df8950(v10);
        v12 = (v8 & 0xffffffffffffff00) | v11;
        if (v11 != 1) {
            return v12;
        }
        v13 = (void *)a5;
        v14 = as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_60, v10));
        *(uint8_t *)a3 = !f32_lessgreater(v14, 1.0f) & !f32_unordered(v14, 1.0f);
        v15 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 2))(v9, 0));
        *(uint8_t *)a4 = !f32_lessgreater(v15, 1.0f) & !f32_unordered(v15, 1.0f);
        *(uint8_t *)v13 = v9->f0x8_8;
        return v12;
    }
    return 0;
}
