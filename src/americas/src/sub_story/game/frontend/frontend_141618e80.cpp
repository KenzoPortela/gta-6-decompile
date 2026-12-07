#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141618e80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_141618ec0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1466db020::vf28()
{
    struct s_141618e80_32 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_141618e80_32 *)sub_141618ec0(((struct class_146413570 *)(this)));
    if (v1 == NULL) {
        v2 = 1;
    } else if (v1->f0x332_8 == 1) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}
