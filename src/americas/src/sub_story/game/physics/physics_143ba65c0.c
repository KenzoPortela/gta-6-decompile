#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba65c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_1423642a0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0850.h"

int8_t sub_143ba65c0(struct s_143ba65c0_0 *a1)
{
    uint32_t v1, v3;
    struct s_143ba65c0_32 *v2;
    uint64_t v4;
    uint32_t local_14;

    if ((uint8_t)sub_1450c0850(a1->f0x10c_32) == 0) {
        return 0;
    }
    v1 = a1->f0x54_32;
    if ((a1->f0x5c_8 & 0xe) != 2) {
        if (v1 == 0) {
            v2 = (struct s_143ba65c0_32 *)a1->f0x98_64;
            if (v2 == NULL) {
                v3 = 0;
            } else {
                v3 = v2->f0xc_32;
            }
            sub_140019da0(a1->f0xc_32, &local_14);
            v4 = sub_1423642a0(local_14, &g_14aaeb6ec, v3);
            if ((uint8_t)v4 == 0) {
                return 0;
            }
            return 1;
        }
    } else if (v1 == 0) {
        return 0;
    }
    v4 = sub_140369730((void *)a1 + 84);
    if ((uint8_t)v4 != 0) {
        return 1;
    }
    return 0;
}
