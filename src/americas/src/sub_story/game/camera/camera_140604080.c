#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140604080.h"
#include "americas/src/sub_story/game/physics/physics_1401e7150.h"
#include "americas/src/sub_story/game/task/ai_145073c20.h"
#include "americas/src/sub_story/game/stats/stats_1450a0bf0.h"

uint64_t class_1466493f0__vf4(void)
{
    return sub_140604090();
}

uint64_t sub_140604090(void)
{
    struct s_140604090_32 *v1;
    uint32_t v2;

    v1 = (struct s_140604090_32 *)sub_145073c20();
    if (v1 != NULL) {
        v2 = v1->f0xb0_32;
        if (v2 != (uint32_t)sub_1450a0bf0(v1)) {
            return sub_1401e7150(0, v1->f0x98_32, v1->f0xd8_8);
        }
    }
    return 0;
}
