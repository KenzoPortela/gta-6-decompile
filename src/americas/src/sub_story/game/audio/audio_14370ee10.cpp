#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370ee10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_14370ed80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

int8_t class_1464fd730::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370ee10_32 *v1;
    struct s_14370ee10_33 *v2;
    struct s_14370ee10_34 *v3;
    uint32_t v4;
    void *v5;
    struct s_140b2f220_0 *v6;
    uint64_t v7, v9;
    struct s_141461c50_0 *v8;

    v1 = (struct s_14370ee10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14370ee10_33 *)sub_144ef6310(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14370ee10_34 *)sub_144fce000(v2->f0x14_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x88_32;
    if ((uint8_t)sub_1403f15c0(v3->f0x58_32, v4) == 0) {
        return 0;
    }
    v5 = (void *)sub_144fcdfb0(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_140b2f220_0 *)VCALL(v5, 43)(v5);
    if (v6 != NULL) {
        v7 = sub_140b2f220(v6, v1);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    }
    if (this->f0x14_8 == 1) {
        v8 = (struct s_141461c50_0 *)VCALL(v5, 41)(v5);
        if (v8 != NULL) {
            v9 = sub_141461b40(v8, v1);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
