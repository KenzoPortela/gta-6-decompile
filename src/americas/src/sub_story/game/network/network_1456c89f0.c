#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c89f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_1456c89f0(struct class_1465c83c0 *a1, struct s_1456c89f0_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1456c89f0_32 *v2;
    struct s_1456c89f0_33 *v3;
    uint64_t v4;
    struct s_14004d4a0_0 *v5;
    uint8_t local_11;

    if (a1->f0x38_32 == -1) {
        v1 = 0;
    } else {
        if ((a1->f0x5c_8 & 0x40) == 0) {
            return 1;
        }
        v2 = (struct s_1456c89f0_32 *)sub_144dd7510(a2->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1456c89f0_33 *)sub_140c8daa0(v2->f0x9c_32, a2);
        if (v3 == NULL) {
            a1->f0x38_32 = 0xffffffff;
            return 0;
        }
        v4 = sub_144e6ea40(v3->f0x9c_32);
        if (v4 == 0) {
            return 0;
        }
        v5 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v4);
        local_11 = 0;
        ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v5, 0x38a797caf, &local_11,   &rax);
        if (local_11 == 0) {
            return 0;
        }
        v1 = 1;
    }
    return v1;
}
