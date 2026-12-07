#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1443ff590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/camera/camera_1443ff500.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

int32_t class_146616770::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ff590_32 *v1;
    struct s_1443ff590_33 *v2;
    struct s_1443ff590_34 *v3;
    uint32_t v4, v5, v6, v7, v9;
    bool v8;

    v1 = (struct s_1443ff590_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(v1, 0) != 0) {
        return 0;
    }
    v2 = (struct s_1443ff590_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443ff590_34 *)v2->f0x1078_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x14_32;
    v5 = v3->f0x174_32;
    v6 = this->f0x18_32;
    if ((int32_t)v4 >= 0) {
        v7 = (uint32_t)sub_144dc06c0(v5);
        v8 = v7 >= v4;
        if ((int32_t)v6 < 1) {
            return (uint32_t)v8;
        }
        return (uint32_t)((v7 <= v6) & v8);
    }
    if ((int32_t)v6 >= 1) {
        v9 = (uint32_t)sub_144dc06c0(v5) <= v6;
        return v9;
    }
    return 0;
}
