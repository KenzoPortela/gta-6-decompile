#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575ebc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_14575ebc0(struct class_146519000 *a1)
{
    struct s_14575ebc0_32 *v1;
    struct s_14575ebc0_33 *v2;
    struct s_14145ef90_2 *v3;
    struct class_14666b350 *v4;
    uint8_t local_34[20];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14575ebc0_32 *)a1->f0x10_64;
    v2 = (struct s_14575ebc0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0) {
        sub_144ecf9b0();
        return;
    }
    v3 = (struct s_14145ef90_2 *)v2->f0x898_64;
    if (v3 == NULL) {
        sub_144ecf9b0();
        return;
    }
    sub_14145ef90(((struct s_14145ef90_0 *)(local_34)), v1, v3);
    sub_1418175e0(((struct s_1418175e0_0 *)(local_34)));
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        sub_144ecf9b0();
        return;
    }
    v4 = (struct class_14666b350 *)sub_14130ca10();
    if (v4 != NULL) {
        ((struct class_14666b350 *)(v4))->ctor(v3, 2, 0);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v4)), 0);
    sub_144ecf9b0();
    return;
}
