#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce59e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/task/ai_1449e4820.h"
#include "americas/src/sub_story/game/task/ai_1449e5100.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/task/ai_145c12ca0.h"

uint64_t sub_141ce59e0(struct s_141ce59e0_0 *a1)
{
    struct s_141ce59e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_141ce59e0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xfa_8;
    if (v2 > 14) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0: case 2: case 3: case 7: case 8:
        if ((uint8_t)sub_144dd09f0(v1->f0x9c_32) == 0) {
            return sub_1449e5100(a1);
        }
        return sub_1449e4820(a1);
    case 1:
        return sub_1449e61a0(a1);
    case 4:
        break;
    case 5: case 6:
        return sub_1449e6d20(a1);
    case 9: case 10: case 11:
        return sub_145c12ca0(a1);
    case 12: case 13: case 14:
        return sub_1449e7ae0(a1);
    default:
        __unreachable();
    }
    return 0;
}
