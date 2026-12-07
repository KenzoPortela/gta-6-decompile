#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14419d220.h"
#include "americas/src/sub_story/game/network/network_14419d090.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

int32_t class_1465b0b70::vf19()
{
    struct s_14419d220_32 *v1;
    uint32_t v2, v3, v4, v5, v6;

    v1 = (struct s_14419d220_32 *)sub_144ed2680();
    if ((v1->f0x29a_8 & 1) == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x220_32;
        v4 = v1->f0x21c_32;
        v6 = v3 < v4 ? 0 : v3 - v4;
        v5 = this->f0x24_32;
        v2 = v6 >= v5 ? v5 : v6;
    }
    return v2;
}
