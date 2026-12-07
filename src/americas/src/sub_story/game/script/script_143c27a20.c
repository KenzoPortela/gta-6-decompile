#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c27a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_1408be6b0.h"

void sub_143c27a20(struct s_1408be6b0_0 *a1, uint8_t a2)
{
    struct s_143c27a20_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143c27a20_32 *)sub_1408be6b0(a1);
        if (v1 != NULL) {
            v1->f0x10_8 = (v1->f0x10_8 & 0xfd) | (a2 << 1);
        }
    }
    return;
}
