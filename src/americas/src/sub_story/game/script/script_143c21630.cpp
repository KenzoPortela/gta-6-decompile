#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c21630.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/text/text_141b13e80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_143c21630(uint32_t a1)
{
    struct s_143c21630_32 *v1;
    struct class_146323980 *v2;

    v1 = (struct s_143c21630_32 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return;
    }
    if (sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 13) != 0) {
        return;
    }
    v2 = (struct class_146323980 *)sub_144f97130(48);
    if (v2 != NULL) {
        ((struct class_146323980 *)(v2))->ctor();
    }
    sub_1417aabd0(v1, v2);
    sub_140f139d0(v1); return;
}
