#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e0f70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1405e0f20.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

int8_t sub_1405e0f70(struct s_1405e0f70_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1405e0f70_32 *v1;
    struct s_144ffa120_0 *v2;
    void *v3;
    struct s_1405e0f70_33 *v4;
    uint8_t v5;

    v1 = (struct s_1405e0f70_32 *)sub_144fcdfb0(a3);
    if ((((void *)v1 == a1) | (v1 == NULL)) != 0 || v1->f0x2b58_32 != 1) {
        return 0;
    }
    if ((v1->f0xb26e_8 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_144ffa120_0 *)sub_144f20050(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v3 != NULL) {
        v4 = (struct s_1405e0f70_33 *)sub_144ffa120(v2, v3);
        if (v4 != NULL) {
            v5 = v4->f0x215_8;
            if ((v5 & 0x40) != 0) {
                return ((int32_t)v4->f0x208_32 < 3) & (v5 >> 1);
            }
        }
    }
    return 0;
}
