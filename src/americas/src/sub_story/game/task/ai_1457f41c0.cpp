#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f41c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/animation/animation_141d5b770.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1457f4270.h"

void sub_1457f41c0(struct class_146519440 *a1)
{
    uint32_t v1;
    struct s_1457f41c0_33 *v2;
    struct s_1457f41c0_35 *v3;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1457f41c0_33 *)sub_144fab120(v1);
    if (v2 != NULL) {
        if (*(uint8_t *)(v2->f0x198_64 + 113) == 1) {
            sub_1411b96e0(v1, 28, 1);
            sub_140733830(*(uint32_u *)(a1->f0x10_64 + 156), 34, 1);
            ((void * (*)(FD_ANYARGS))sub_14048cfc0)(a1->f0x10_64, 34);
        }
    }
    v3 = (struct s_1457f41c0_35 *)sub_14130ca10();
    ((struct class_146519cc0 *)((struct class_146519cc0 *)v3))->ctor();
    v3->f0x118_8 = 1;
    sub_140872980(((char *)((void *)v3)) + 448, ((struct s_1400016d0_33 *)(*(uint64_u *)(a1->f0x208_64 + 1336))));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v3, 0); return;
}
