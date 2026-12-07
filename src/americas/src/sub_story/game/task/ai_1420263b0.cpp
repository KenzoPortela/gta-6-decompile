#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420263b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140986260.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_143482310.h"
#include "americas/src/sub_story/game/peds/peds_143482320.h"
#include "americas/src/sub_story/game/peds/peds_143482340.h"
#include "americas/src/sub_story/game/peds/peds_143482360.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

uint64_t class_14640fce0::vf31()
{
    struct s_1420263b0_32 *v1;
    struct s_1402191e0_0 *v2;
    uint32_t v3, v4;
    void *v5;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (struct s_1420263b0_32 *)this->f0x10_64;
    v2 = (struct s_1402191e0_0 *)sub_1452c44c0(v1);
    if (v2 != NULL) {
        v3 = this->f0x1c8_32;
        if (v3 != 0) {
            local_19 = 255;
            sub_140ac7480(v2, v3, ((uint64_t)(sub_143482310)), this, ((uint64_t)(&local_19)));
        }
        v4 = this->f0x1cc_32;
        if (v4 != 0) {
            local_1a = 255;
            sub_140ac7480(v2, v4, ((uint64_t)(sub_143482320)), this, ((uint64_t)(&local_1a)));
        }
        v2 = (struct s_1402191e0_0 *)sub_1402191e0(v2, 0x44089b2b);
        v1 = (struct s_1420263b0_32 *)this->f0x10_64;
    }
    if (v1 != NULL) {
        v2 = (struct s_1402191e0_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v5 = ((char *)((void *)v2)) + 8144;
            sub_140986260(((struct s_140030170_0 *)(v5)), ((uint64_t)(sub_143482340)), this);
            return sub_140ac7530(((struct s_140030170_0 *)(v5)), ((uint64_t)(sub_143482360)), this);
        }
    }
    return (uint64_t)v2;
}
