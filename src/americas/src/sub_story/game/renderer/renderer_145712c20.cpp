#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145712c20.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/network/network_140d65410.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"

void class_1461dd290::sub_145712c20()
{
    struct s_1414ea9b0_0 *v1;

    v1 = (struct s_1414ea9b0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        this->f0x18_64 = 0;
        this->f0x30_32 = 0;
        this->f0x2c_8 = this->f0x2c_8 | 2;
    }
    return;
}
