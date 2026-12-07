#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144422310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/text/text_144422280.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int8_t class_146605f30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144422310_32 *v1;
    struct s_144422310_33 *v2;
    uint64_t v3, v10, v11;
    uint32_t v4, v6;
    struct s_144ffa120_0 *v5;
    struct s_144422310_34 *v7;
    struct s_144ffa120_0 *v8;
    struct s_144422310_35 *v9;

    v1 = (struct s_144422310_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_144422310_33 *)sub_144e6ea00(a2, this->f0x18_32);
    v3 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (((v3 == 0) | ((v2 == NULL) | (v1 == NULL))) != 0) {
        return 0;
    }
    v4 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    v5 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        v7 = (struct s_144422310_34 *)sub_144ffa120(v5, ((void *)(v3)));
        if (v7 == NULL) {
            v6 = v4;
        } else {
            v6 = v7->f0xb4_32;
        }
    }
    v8 = (struct s_144ffa120_0 *)sub_144f20050(v2->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_144422310_35 *)sub_144ffa120(v8, ((void *)(v3)));
        if (v9 != NULL) {
            v4 = v9->f0xb4_32;
        }
    }
    v10 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v6, (uint32_t)v10) <= 0x240c83ff) {
        v11 = sub_144dc06d0(v4, (uint32_t)v10);
        if ((uint32_t)v11 > 0x240c83ff) {
            return 1;
        }
        return sub_144e3f230(v6 - this->f0x1c_32, v4);
    }
    return 0;
}
