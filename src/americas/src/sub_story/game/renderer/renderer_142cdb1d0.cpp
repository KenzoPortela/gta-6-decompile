#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cdb1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/renderer/renderer_142cdb160.h"
#include "americas/src/sub_story/game/renderer/renderer_142cdb2a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"

void class_14635d740::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cdb1d0_32 *v1;
    uint64_t v2, v4;
    struct s_142cdb1d0_33 *v3;
    uint32_t v5;
    struct s_142cdb1d0_34 *v6;
    struct s_142cdb1d0_35 *v7;
    uint8_t local_2a[2];

    v1 = (struct s_142cdb1d0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0xc_32)));
    if (v1 == NULL) {
        return;
    }
    v3 = (struct s_142cdb1d0_33 *)sub_144f013e0(v1->f0x9c_32);
    if (v2 != 0) {
        v4 = sub_144fd53c0();
        v5 = (uint32_t)v4 + this->f0x10_32;
        sub_142cdb2a0(v3, ((void *)(v2)), v5);
        if (this->f0x15_8 == 1) {
            sub_145302b30(local_2a, 1);
            v6 = (struct s_142cdb1d0_34 *)sub_1413fc000(v3);
            if (v6 != NULL) {
                v6->f0x2c_32 = v5;
            }
            sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
        }
    }
    if (this->f0x14_8 == 1) {
        sub_140af9f80(v3);
        v7 = (struct s_142cdb1d0_35 *)sub_140c5ad30(v1->f0x9c_32, v3->f0x57c_32);
        if (v7 != NULL) {
            v7->f0x88_8 = v7->f0x88_8 | 4;
        }
    }
    return;
}
