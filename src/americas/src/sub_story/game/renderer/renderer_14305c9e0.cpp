#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14305c9e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_14305c9e0(struct class_1463bf710 *a1)
{
    uint32_t v1;
    uint8_t local_228[188];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v1 = *(uint32_u *)&local_228[184];
    if (!((v1 >> 17) & 1)) {
        *(uint32_u *)&local_228[184] = v1 | 0x20000;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    sub_144ecf9b0();
    return;
}
