#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576aa10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14154dce0.h"
#include "americas/src/sub_story/game/scene/scene_141551b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1419fbab0.h"
#include "americas/src/sub_story/game/network/network_141bc2c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/stats/stats_143b79640.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14652d830::vf1(struct s_14576aa10_1 *a2, struct s_14576aa10_2 *a3)
{
    struct s_14576aa10_33 *v1;
    struct s_14576aa10_34 *v2;
    struct s_1419fbcb0_0 *v3;
    uint32_t v4, v6;
    void *v5;

    v1 = (struct s_14576aa10_33 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14576aa10_34 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (sub_144f81f90(v2->f0x128_32) == 0) {
        return;
    }
    v3 = (struct s_1419fbcb0_0 *)sub_14154dce0(v2->f0x128_32);
    if (v3 == NULL) {
        return;
    }
    v4 = a3->f0x83c_32;
    if ((~v4 & 0x84000) != 0) {
        a3->f0x83c_32 = v4 | 0x84000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a3->f0x850_8 = a3->f0x850_8 | 0xf;
    v5 = ((char *)((void *)a2)) + 48;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v5))) != 0) {
        if (sub_144f200a0(a2->f0x58_32) != 0) {
            v6 = a3->f0x83c_32;
            if (!((v6 >> 18) & 1)) {
                a3->f0x83c_32 = v6 | 0x40000;
            }
        }
    }
    if (this->f0x48_8 == 1) {
        sub_1424d1470(v3, v1, (uint32_t)(int8_t)v2->f0x114_8); return;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v5))) != 0) {
        sub_141551b40(v3, v1, ((struct s_1404e9720_34 *)(v5))); return;
    }
    return;
}
