#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_140f2c220.h"
#include "americas/src/sub_story/game/system/system_140f2c230.h"
#include "americas/src/sub_story/game/system/system_140f2c3e0.h"

void sub_140f2c1d0(struct class_1461b9c20 *a1, struct class_1463178b0 *a2)
{
    uint8_t local_1c[4];

    sub_140f2c220(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   != 0) {
        sub_140f2c3e0(a1, __noarg);
    } else {
        sub_140f2c230(a1, a2);
    }
    return;
}
