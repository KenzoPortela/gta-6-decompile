#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145d4c130.h"
#include "americas/src/sub_story/game/task/ai_1414f4040.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c2db0.h"

void class_1463ea3b0::vf2()
{
    void *v1;
    uint64_t v2;

    if (this->f0x21_8 == 1 && this->f0x20_8 == 1) {
        v1 = (void *)this->f0x18_64;
        v2 = this->f0x14_32;
        sub_1414f4040(v1, ((char *)(v1)) + (v2 << 2), v2);
        this->f0x21_8 = 0;
    }
    return;
}
