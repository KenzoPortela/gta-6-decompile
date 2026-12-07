#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f089e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140613290.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad0500.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"
#include "americas/src/sub_story/game/streaming/streaming_142f08990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1463aca40::vf4(struct s_140151410_33 *a2)
{
    void *v1, *v3, *v4;
    struct s_142f089e0_34 *v2;
    struct s_142f089e0_35 *v5;
    uint32_t v6;

    if ((uint8_t)sub_140613290(*(uint8_t *)(*(uint64_u *)&g_14a922f90 + 72)) == 0) {
        return 0;
    }
    v1 = (void *)a2->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_1401416f0_33 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x128_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142f089e0_35 *)sub_1414d9d20(*(uint32_u *)v4);
    if (v5 == NULL) {
        return 1;
    }
    v6 = v5->f0x0_32;
    if (v6 == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v5->f0x4_32 == 4) {
        if ((uint8_t)sub_142b243d0(v6) != 0) {
            return 0;
        }
    }
    return sub_142ad1940(v6);
}
