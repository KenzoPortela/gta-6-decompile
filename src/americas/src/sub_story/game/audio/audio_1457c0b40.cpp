#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c0b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/renderer/renderer_141783f50.h"
#include "americas/src/sub_story/game/scene/scene_145b11e20.h"

void sub_1457c0b40(struct class_1466c03b0 *a1, struct s_1457c0b40_1 *a2)
{
    struct class_1466c1590 *v1;
    struct s_145b11e20_0 *v2;

    v1 = (struct class_1466c1590 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_1466c1590 *)(v1))->ctor(0);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v1)), 0);
    a1->f0x54c_32 = 0;
    a1->f0x545_8 = a1->f0x545_8 & 0xf7;
    v2 = (struct s_145b11e20_0 *)sub_141782080(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_141783f50(v2, 5); return;
}
