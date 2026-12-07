#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142139530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/network/network_1419b5530.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void class_1466ccd50::vf4()
{
    struct s_1402f1ec0_0 *v1;
    struct s_142139530_32 *v2;
    uint32_t v3, v5, v7;
    struct s_142139530_33 *v4;
    struct s_142139530_34 *v6;
    uint8_t v8;
    uint64_t v9;

    v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(this->f0x18_32, ((struct s_1414e0810_1 *)(this->f0x20_64)));
    if (v1 != NULL) {
        sub_1402f1ec0(v1);
    }
    if (this->f0x33_8 != 1) {
        return;
    }
    v2 = (struct s_142139530_32 *)this->f0x8_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_142139530_33 *)sub_144fe39f0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = (struct s_142139530_34 *)sub_1408835d0(v4->f0x8_64, ((struct class_146628a10 *)(v4->f0x78_64)));
        if (v6 == NULL) {
            v5 = v3;
        } else {
            v7 = v6->f0x140_32;
            v8 = this->f0x34_8;
            if ((uint8_t)((v7 >> 14) & 1) != v8) {
                v6->f0x140_32 = ((uint32_t)v8 << 14) | (v7 & 0xffffbfff);
                v5 = v2->f0x9c_32;
            } else {
                v5 = v3;
            }
        }
    }
    v9 = sub_144e24670(v5);
    if (v9 != 0) {
        sub_1419b5530(((struct s_1408a3b40_0 *)(v9 + 3272)));
        v2 = (struct s_142139530_32 *)this->f0x8_64;
    }
    sub_1404f0b00(57, v2); return;
}
