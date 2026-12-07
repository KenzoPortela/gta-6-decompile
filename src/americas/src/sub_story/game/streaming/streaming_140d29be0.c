#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_140631d80.h"
#include "americas/src/sub_story/game/streaming/streaming_140d29d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

float sub_140d29be0(struct s_140d29be0_0 *a1, struct s_140d29be0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v14;
    struct s_140d29be0_32 *v2;
    void *v5;
    uint64_t v6;
    struct s_144ffa120_0 *v8;
    struct s_140d29be0_33 *v9, *v12, *v13;
    struct s_144f01450_0 *v10;
    struct s_140d29be0_34 *v11;
    uint128_t v15;

    v1 = a2->f0x20_32;
    if (v1 == 0x1ffff) {
        return 0.0f;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0.0f;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0.0f;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0.0f;
    }
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = *(uint32_u *)v6;
    v8 = (struct s_144ffa120_0 *)sub_144f20050(v7);
    if (v8 == NULL) {
        return 0.0f;
    }
    v9 = (struct s_140d29be0_33 *)a1->f0x8_64;
    if (a1->f0xeb_8 == 1) {
        if ((uint8_t)sub_1452b2cb0(v7) != 0) {
            v10 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)v6);
            if (v10 == NULL) {
                return as_f32(a2->f0x38_32);
            }
            if ((uint8_t)sub_14164f0d0(v10) == 0) {
                if (sub_145456240(v10) != (uint64_t)v9) {
                    return as_f32(a2->f0x38_32);
                }
            }
            v11 = (struct s_140d29be0_34 *)sub_144f68b80(v9->f0x9c_32);
            if (v11 != NULL) {
                return as_f32(v11->f0xcccc_32);
            }
            return as_f32(a2->f0x38_32);
        }
    } else if ((uint8_t)sub_140d29d60(a1->f0xd4_32) != 0) {
        return as_f32(a2->f0x3c_32);
    }
    v12 = (struct s_140d29be0_33 *)sub_145234a80(v9, 0, 0);
    if (v12 != NULL) {
        v13 = (uint8_t)sub_144efb5e0(v12->f0x20_64, v12->f0xfa_8) == 0 ? v9 : v12;
    } else {
        v13 = v9;
    }
    if (sub_144ffa120(v8, v13) == 0) {
        v14 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_140631d80)(a2, v9,   &v15);
        v14 = as_u32(f32_min_x86(as_f32((uint32_t)v15), 1.0f));
    }
    return as_f32(v14);
}
