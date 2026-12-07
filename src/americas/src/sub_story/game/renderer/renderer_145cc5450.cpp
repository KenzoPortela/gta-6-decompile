#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc5450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/script/script_140aed170.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"
#include "americas/src/sub_story/game/renderer/renderer_145524260.h"

uint64_t class_14628e5e0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_140888210_1 *v1;

    a3->f0x0_32 = 8;
    a3->f0xc_8 = a3->f0xc_8 | 2;
    v1 = (struct s_140888210_1 *)sub_145245810(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v1);
        a2->f0xe3_8 = a2->f0xe3_8 | 8;
        v1 = (struct s_140888210_1 *)sub_140888210(a3, v1);
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 0x24;
    return (uint64_t)v1;
}
