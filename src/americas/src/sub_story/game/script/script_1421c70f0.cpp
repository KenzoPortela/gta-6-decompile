#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c70f0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461867f0 *class_1461867f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1792)));
    this->f0x6ec_32 = 0;
    v1 = this->f0x6f0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x6e8_32 = 0;
    this->f0x6f0_64 = 0;
    this->f0x6dc_32 = 0;
    v2 = this->f0x6e0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x6d8_32 = 0;
    this->f0x6e0_64 = 0;
    this->f0x6b0_64 = 4;
    this->f0x64c_64 = 12;
    this->f0x638_64 = 3;
    this->f0x620_64 = 4;
    this->f0x60c_64 = 3;
    sub_141f652b0(((void *)(this->f0x588_64)), this->f0x592_16);
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}
