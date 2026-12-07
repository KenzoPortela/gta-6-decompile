#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1439093b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"

void sub_1439093b0(struct s_1439093b0_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = a1->f0xbd0de_8;
    if ((uint8_t)a2 == 0) {
        if (v1 != 0) {
            sub_143377970(2);
        }
    } else if (v1 == 0) {
        sub_1433778e0(2);
    }
    a1->f0xbd0de_8 = a2;
    return;
}
