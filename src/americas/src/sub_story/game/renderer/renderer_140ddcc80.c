#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96750.h"
#include "americas/src/sub_story/game/task/ai_140ddcd00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_140ddcc80(struct s_140ddcc80_0 *a1, struct s_140a96750_0 *a2)
{
    uint64_t rdi;
    struct s_140ddcc80_32 *v1;
    struct s_140ddcc80_33 *v2;

    if ((uint8_t)sub_140ddcd00(a2) != 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_140a96750(a2, 0, 0, 1, 0) == 0) {
        return 0;
    }
    v1 = (struct s_140ddcc80_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140ddcc80_33 *)sub_144f3ea40(v1->f0x660_64, 238);
        if (v2 != NULL && v2->f0x3b9_8 == 2) {
            return 0;
        }
    }
    return 1;
}
