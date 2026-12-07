#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420f4bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int8_t sub_1420f4bb0(uint8_t a1, struct s_1402a6520_1 *a2)
{
    struct s_1420f4bb0_32 *v1;
    struct s_1420f4bb0_33 *v2;
    struct s_1420f4bb0_34 *v3;
    uint32_t v4;
    struct s_1420f4bb0_35 *v5;

    v1 = (struct s_1420f4bb0_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420f4bb0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420f4bb0_34 *)v2->f0x10c8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xfc0_32;
    if ((uint8_t)sub_14501bbd0(v4, v3->f0x1010_8) != 0) {
        v5 = (struct s_1420f4bb0_35 *)sub_144de7c70(v4);
        if (v5 != NULL && ((uint32_t)28 >> (v5->f0x30_32 & 0x1f)) & 1) {
            sub_1402a6520(v5, a2, 2);
            return 1;
        }
    }
    return 0;
}
