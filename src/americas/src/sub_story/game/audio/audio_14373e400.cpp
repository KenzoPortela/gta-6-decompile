#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14373e400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/audio/audio_1406d91d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ed70.h"
#include "americas/src/sub_story/game/task/ai_142ce9070.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t class_146359440::vf11(struct s_14004dc20_0 *a2, struct s_140001440_32 *a3)
{
    struct s_14373e400_32 *v1;
    struct s_14373e400_33 *v2;
    uint32_t v3, v5;
    struct s_14373e400_34 *v4;
    struct s_14373e400_35 *v6;
    uint64_t v7, v9;
    struct s_14373e400_36 *v8;

    v1 = (struct s_14373e400_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373e400_33 *)sub_1450ab0d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a3->f0x9c_32;
    v4 = (struct s_14373e400_34 *)sub_144eaa5c0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else if (v4->f0x2010_64 == 0 || v4->f0x2018_64 == 0) {
        v5 = v3;
    } else {
        v6 = (struct s_14373e400_35 *)v2->f0x10_64;
        v7 = ((uint64_t)(sub_140c59a70(v6->f0x60_32, ((void *)(v6->f0x68_64)), ((struct s_1401eb240_34 *)(((char *)((void *)v4)) + 8208)))));
        if (v7 != 0) {
            return 1;
        }
        v5 = a3->f0x9c_32;
    }
    v8 = (struct s_14373e400_36 *)sub_144eaa5a0(v5);
    if (v8 != NULL) {
        v9 = ((uint64_t)(sub_1406d91d0(((struct s_140007210_32 *)(((char *)((void *)v2)) + 400)), v8->f0x10_32)));
        if (v9 != 0) {
            return 1;
        }
    }
    return 0;
}
