#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d22600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140239c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

uint64_t sub_145d22600(struct s_145d22600_0 *a1)
{
    uint32_t v1;
    struct s_145d22600_32 *v2;
    struct s_145d22600_35 *v3;
    struct s_145d22600_33 *v4;
    struct s_145d22600_34 *v5;
    struct s_145d22600_36 *v6;
    uint64_t v7;

    v1 = a1->f0xb1c4_32;
    if (v1 != -2) {
        return v1;
    }
    v2 = (struct s_145d22600_32 *)sub_140655950(a1->f0xb1f4_32);
    if (v2 != NULL) {
        v3 = (struct s_145d22600_35 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 25);
        if (v3 != NULL) {
            return f32_to_i64_trunc(v3->f0x30_f32 * 1000.0f);
        }
    }
    v4 = (struct s_145d22600_33 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v4 != NULL) {
        v5 = (struct s_145d22600_34 *)sub_144efb210(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_145d22600_36 *)sub_140698610(v5->f0x294_32);
            if (v6 != NULL) {
                return f32_to_i32_trunc(v6->f0x58_f32 * 1000.0f);
            }
        }
    }
    if ((a1->f0xb244_8 & 0x40) == 0) {
        v7 = *(uint32_u *)&g_149e44908;
    } else {
        v7 = *(uint32_u *)&g_149e4490c;
    }
    return v7;
}
