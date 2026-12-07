#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141702190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140765c80.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t class_14665a9a0::vf31()
{
    struct s_141702190_32 *v1;
    uint32_t v2, v4, v6, v8, v10;
    uint64_t v3, v9;
    struct s_1400b25e0_0 *v5;
    struct s_140439150_0 *v7;
    struct s_140876f40_0 *v11;
    uint32_t local_28;
    uint32_t local_24;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_141702190_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v3)));
        sub_1402191e0(v5, 0xd7b62f9d);
        local_24 = 0;
        sub_140765d90(v5, 0x77f59ee7, &local_24);
        local_28 = 0;
        sub_140765d90(v5, 0xc63e1a0c, &local_28);
        sub_140765db0(v5, 0xcd11a80a, 0);
        sub_140765db0(v5, 0xd740670, 0);
        sub_140765db0(v5, 0x175c8aec, 0);
        v4 = v1->f0x9c_32;
    }
    sub_14541a710(v4, ((char *)((void *)this)) + 1640, 0);
    v6 = v1->f0x9c_32;
    v7 = (struct s_140439150_0 *)sub_144eda820(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        sub_140439150(v7, 0, 2, -1.0f, 0);
        v8 = v1->f0x9c_32;
    }
    v9 = ((uint64_t)(sub_144edb7b0(v8)));
    if (v9 == 0) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v10 = this->f0x69c_32;
    v11 = (struct s_140876f40_0 *)sub_145451dc0(((void *)(v9)));
    if (v10 != 0) {
        sub_14199e9f0(v11, this->f0x6a8_32, v10);
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(v11, ((char *)((void *)this)) + 1704, 0, 0);
    }
    sub_141702310(v11, ((char *)((void *)this)) + 1700);
    ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(v11, ((char *)((void *)this)) + 1708, 0, 0);
    sub_14101fd30(v11, 114);
    return ((uint64_t)(sub_144ecf9b0()));
}
