#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142042540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/peds/peds_14047ecf0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

struct s_142042540_0 *sub_142042540(struct s_142042540_0 *a1, struct s_142042540_1 *a2, uint64_t a3)
{
    struct s_142042540_32 *v1;
    uint64_t v2, v4;
    struct s_142042540_33 *v3;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    v1 = (struct s_142042540_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10e8_64;
    }
    a1->f0x10_64 = v2;
    v3 = (struct s_142042540_33 *)sub_144da6540(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x1098_64;
    }
    a1->f0x18_64 = v4;
    a1->f0x28_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_16 = 512;
    a1->f0x72_8 = a1->f0x72_8 & 0xf0;
    return a1;
}
