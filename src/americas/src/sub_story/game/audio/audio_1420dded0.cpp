#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dded0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/stats/stats_141aaf3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dd070.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145245750.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int8_t class_14661f9f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dded0_32 *v1;
    uint64_t v2;
    struct s_1420dded0_33 *v3;
    struct s_1420dded0_34 *v4;
    struct s_1420dded0_35 *v5;
    struct s_1420dded0_36 *v6;
    uint8_t v7;
    uint32_t v8;

    v1 = (struct s_1420dded0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v1 == NULL) {
        return 0;
    }
    if (v2 == 0) {
        return 0;
    }
    if ((((uint32_t)1 << (v1->f0x30_8 & 0x1f)) & 0x1c) == 0) {
        return 0;
    }
    v3 = (struct s_1420dded0_33 *)((void * (*)(FD_ANYARGS))sub_1451e6790)(v1->f0x9c_32, 1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420dded0_34 *)sub_145245750(((struct s_140327dc0_0 *)(v3->f0x10_64)), v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1420dded0_35 *)sub_1452f7180(v4->f0x1c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1420dded0_36 *)v5->f0x10_64;
    v7 = 1;
    if ((v6->f0x348_32 & this->f0x18_32) != 0 || (v6->f0x34c_32 & this->f0x1c_32) != 0 || (v6->f0x350_32 & this->f0x20_32) != 0 || (v6->f0x354_32 & this->f0x24_32) != 0 || (v6->f0x358_32 & this->f0x28_32) != 0 || (v6->f0x35c_32 & this->f0x2c_32) != 0 || (v6->f0x360_32 & this->f0x30_32) != 0 || (v6->f0x364_32 & this->f0x34_32) != 0) {
        return v7;
    }
    v8 = this->f0x38_32;
    return (v6->f0x368_32 & v8) != 0;
}
