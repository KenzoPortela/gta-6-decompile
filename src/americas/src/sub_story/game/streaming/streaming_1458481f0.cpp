#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458481f0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145848230.h"

void class_1461a3e80::sub_1458481f0()
{
    uint32_t v1;

    this->f0x204_8 = this->f0x204_8 + 1;
    sub_145848230(this);
    if ((this->f0x420_32 | this->f0x41c_32) == 0) {
        v1 = *(uint32_u *)&g_14a943768;
        this->f0x41c_32 = v1 + (v1 == 0);
    }
    return;
}
