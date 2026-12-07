#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143714b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/animation/animation_1435f1ee0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/peds/peds_1451c25c0.h"

int32_t class_1464fa910::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143714b30_32 *v1;
    struct s_143714b30_34 *v2;
    struct s_143714b30_33 *v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_143714b30_32 *)sub_144e587b0(a2, this->f0x14_32);
    if (v1 == NULL) {
        v2 = (struct s_143714b30_34 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v2 == NULL) {
            return 0;
        }
        v1 = (struct s_143714b30_32 *)sub_144dd7510(v2->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
    }
    v3 = (struct s_143714b30_33 *)sub_144eb35a0(v1->f0x30_8, v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)sub_144f4a7f0(v3->f0xec_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((uint64_t)(sub_1451c25c0(((struct s_1402f5410_3 *)(((char *)((void *)v3)) + 208)))));
    if (v5 == 0) {
        return 0;
    }
    return sub_1435f1ee0(v4, v5);
}
