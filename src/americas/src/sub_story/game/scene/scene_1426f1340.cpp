#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426f1340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void class_14621da60::vf99(struct s_140001440_32 *a2)
{
    struct s_1426f1340_32 *v1, *v4;
    struct s_1426f1340_33 *v2;
    uint8_t v3;
    uint8_t local_12[2];

    if (this->f0x1e7_8 == 0 && this->f0x1e8_8 != 1) {
        return;
    }
    v1 = (struct s_1426f1340_32 *)sub_144f013e0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x5a1_8 & 1) == 0) {
        return;
    }
    sub_145302b30(local_12, 1);
    v2 = (struct s_1426f1340_33 *)sub_14532e230(v1);
    if (v2 == NULL) {
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        return;
    }
    v3 = this->f0x1e7_8;
    if (this->f0x1e4_8 != 1) {
        if (v3 != 0) {
            v2->f0x12d9_8 = v2->f0x12d9_8 | 2;
        }
        if (this->f0x1e8_8 != 1) {
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            return;
        }
        v4 = (struct s_1426f1340_32 *)0x8000000000;
    } else {
        if (v3 != 0) {
            v2->f0x12dc_8 = v2->f0x12dc_8 | 0x40;
        }
        if (this->f0x1e8_8 == 0) {
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            return;
        }
        v4 = (struct s_1426f1340_32 *)0x10000000000;
    }
    v2->f0x12d8_64 = v2->f0x12d8_64 | (uint64_t)v4;
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return;
}
