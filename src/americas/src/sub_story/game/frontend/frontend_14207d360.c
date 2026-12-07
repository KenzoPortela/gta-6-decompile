#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14207d360.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int8_t sub_14207d360(struct s_14207d360_0 *a1)
{
    struct s_14207d360_32 *v1;
    struct s_14207d360_33 *v2;

    v1 = (struct s_14207d360_32 *)a1->f0x38_64;
    if (v1 == NULL || a1->f0x30_8 != 4) {
        return 0;
    }
    if (v1->f0x10_32 != 0) {
        v2 = (struct s_14207d360_33 *)sub_144fc0920(a1->f0x9c_32);
        if (v2 != NULL && (v2->f0xe0_8 & 8) != 0) {
            return a1->f0xed_8 & 1;
        }
    }
    return 0;
}
