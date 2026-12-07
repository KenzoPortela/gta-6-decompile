#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399a300.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_14399a300(struct class_1465a9450 *a1)
{
    struct s_144dd9c90_0 *v1;
    struct s_1452cda60_0 *v2;

    v1 = (struct s_144dd9c90_0 *)a1->vt->vf45__purecall(a1);
    v2 = (struct s_1452cda60_0 *)sub_144dd9c90(v1, 0xcadd9676);
    if (v2 == NULL) {
        return;
    }
    sub_1452cda60(v2, v1, 0, 0); return;
}
