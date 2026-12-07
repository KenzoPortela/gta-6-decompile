#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a90d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_145a90d40(struct class_1466712d0 *a1)
{
    struct s_145a90d40_32 *v1;
    uint32_t v2;
    struct s_145a90d40_33 *v3;
    struct s_145a90d40_34 *v4;
    uint64_t v5;
    bool v6;

    v1 = (struct s_145a90d40_32 *)a1->f0x10_64;
    a1->f0x110_32 = 0;
    v2 = v1->f0x9c_32;
    v3 = (struct s_145a90d40_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        sub_144edb730(sub_144fa1860(v2), 115);
    } else {
        v4 = (struct s_145a90d40_34 *)v3->f0x898_64;
        if (((v3->f0x10_8 >> 5) & (v4 != NULL)) != 0) {
            v5 = 4;
            sub_14546c910(a1, v5); return;
        }
        v6 = v4 == NULL;
        if ((((uint8_t)sub_144edb730(((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v2, 4), 115) ^ 1) | v6) == 0 && (uint8_t)(v4->f0xfa_8 - 5) > 1) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14525ef70)(v4->f0x9c_32, 115)   != 0) {
                v5 = 1;
                sub_14546c910(a1, v5); return;
            }
        }
    }
    v5 = 3;
    sub_14546c910(a1, v5); return;
}
