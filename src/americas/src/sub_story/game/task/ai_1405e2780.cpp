#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e2780.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/task/ai_14045e860.h"

void class_1461ffe40::vf20()
{
    uint64_t local_18;

    if (__builtin_expect(!!(this->f0x170_8 != 1), 1)) {
        return;
    }
    if ((this->f0x12c_8 & 2) != 0) {
        QueryPerformanceCounter(&local_18);
        if ((float)(int64_t)(local_18 - this->f0x100_64) * *(float_u *)&g_149e4f5c0 >= 1.0f) {
            this->f0x12c_8 = this->f0x12c_8 & 0xfd;
            this->f0x124_32 = this->f0x120_32;
            this->vt->vf30(this);
        }
    }
    this->f0xb8_16 = bswap16(this->f0xb8_16);
    return;
}
