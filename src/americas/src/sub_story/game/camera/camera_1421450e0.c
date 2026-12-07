#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1421450e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t sub_1421450e0(struct s_1421450e0_0 *a1)
{
    uint8_t v1, v5;
    struct s_1421450e0_32 *v2;
    bool v3;
    uint32_t v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1421450e0_32 *)sub_145226dc0(a1->f0x9c_32);
        v3 = v2 != NULL;
        if (v3) {
            v4 = (uint32_t)sub_1439a6a70(v2->f0x680_32);
            v5 = v4 != 0;
        } else {
            v5 = __clobbered_rcx;
        }
        v1 = v3 & v5;
    }
    return v1;
}
