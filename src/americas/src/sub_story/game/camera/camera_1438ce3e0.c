#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438ce3e0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_1438ce3e0(uint32_t a1)
{
    struct s_1438ce3e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1438ce3e0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x1bd0_32 & 0xfffffffb) != 3) {
        if ((*(uint8_t *)(sub_144fa1860(a1) + 3648) & 0x10) == 0) {
            return 0;
        }
    }
    v2 = sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1) + 1632), 64);
    if (v2 != 0) {
        v2 = VCALL(v2, 154)(v2);
        if ((uint8_t)v2 != 0) {
            return 0;
        }
    }
    return 1;
}
