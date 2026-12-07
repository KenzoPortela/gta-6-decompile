#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/scene/scene_14185d5d0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"

int8_t sub_144515a50(uint8_t a1, uint64_t a2, uint64_t a3)
{
    struct s_144515a50_32 *v1;
    uint32_t v2;
    struct s_144515a50_33 *v3;
    struct s_144515a50_34 *v4;
    struct s_144515a50_35 *v5;
    struct s_144515a50_36 *v6;
    uint8_t v7;

    v1 = (struct s_144515a50_32 *)sub_1404b0330(a1);
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return 0;
    }
    v3 = (struct s_144515a50_33 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_144515a50_34 *)v3->f0x10e8_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_14501bb20(v4, 0, (a3 & 0xffffffffffffff00) | 1) != 0 && v4->f0x3c_32 == 0) {
                return 0;
            }
        }
    }
    v5 = (struct s_144515a50_35 *)sub_144da6540(v1->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_144515a50_36 *)v5->f0x10b0_64;
        if (v6 != NULL) {
            v7 = 1;
            if (v6->f0x4e0_64 == a2 || v6->f0xf70_64 == a2) {
                return v7;
            }
        }
    }
    return 0;
}
