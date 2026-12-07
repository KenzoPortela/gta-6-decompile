#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145864160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_145864160(struct class_14666e750 *a1)
{
    struct s_1450caf90_0 *v1;
    struct class_14666b350 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1450caf90_0 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct class_14666b350 *)sub_14130ca10();
    if (v2 != NULL) {
        ((struct class_14666b350 *)(v2))->ctor(v1, 0, 0);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v2)), 0);
    sub_144ecf9b0(); return;
}
