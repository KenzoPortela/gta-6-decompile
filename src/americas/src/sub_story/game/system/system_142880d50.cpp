#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142880d50.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/task/ai_142371fb0.h"
#include "americas/src/sub_story/game/task/ai_142371ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142880c60.h"
#include "americas/src/sub_story/game/system/system_142880cb0.h"
#include "americas/src/sub_story/game/peds/peds_143013920.h"
#include "americas/src/sub_story/game/peds/peds_143013ae0.h"

void class_1462fb0c0::vf2()
{
    sub_143013920(this->f0x8_32, this->f0xc_32, this->f0x10_32);
    sub_143013ae0(this->f0x14_32, this->f0x18_32, this->f0x1c_32);
    *(uint32_u *)&g_147f028d4 = this->f0x20_32;
    *(uint8_t *)&g_147f028b3 = this->f0x24_8 & 1;
    sub_142370890(this->f0x28_32, this->f0x2c_32);
    sub_142371fb0(this->f0x30_32);
    sub_142371ff0(this->f0x34_32);
    sub_14220f270(((uint64_t)this->f0x38_32 << 32) | this->f0x3c_32); return;
}
