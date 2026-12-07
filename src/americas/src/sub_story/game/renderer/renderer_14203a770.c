#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14203a770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int8_t sub_14203a770(struct s_144ead8e0_0 *a1)
{
    struct s_14203a770_32 *v1;
    bool v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_14203a770_32 *)sub_1450718b0(a1, 1);
    v2 = v1 != NULL;
    if (v2) {
        sub_140b79480(0);
        v3 = v1->f0x28c_32;
        v4 = (v3 == 1) & (uint8_t)sub_144ead8e0(a1, 0);
    } else {
        v4 = __clobbered_rdx;
    }
    return v2 & v4;
}
