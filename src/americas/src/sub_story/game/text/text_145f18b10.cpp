#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f18b10.h"
#include "americas/src/sub_story/game/frontend/frontend_1414958d0.h"

int32_t class_14662e7b0::vf1()
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149e2f750;
    this->f0x2c4_32 = v1 % 100;
    *(uint32_u *)&g_149e2f750 = v1 + 25;
    this->f0x2c8_32 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2c0_32 = 0;
    this->f0x2cc_8 = 0;
    this->f0x88_8 = this->f0x88_8 | 2;
    this->f0x9c_8 = this->f0x9c_8 | 2;
    return 0;
}
