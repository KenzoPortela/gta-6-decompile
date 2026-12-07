#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f1af90.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_1418a1b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e579a0.h"

void sub_145f1af90(struct s_145f1af90_0 *a1)
{
    uint64_t v1, v2;
    struct s_145f1af90_32 *v3;
    void *v4;
    uint8_t local_30[24];

    v1 = a1->f0x30_64;
    if (v1 != 0) {
        v2 = a1->f0x58_64;
        *(ptr_u *)local_30 = (void *)&g_146638d90;
        *(uint64_u *)&local_30[8] = v1;
        *(uint64_u *)&local_30[16] = v2;
        v3 = (struct s_145f1af90_32 *)sub_145e579a0(a1->f0x38_64);
        VCALL(v3, 26)(v3, local_30, 2);
        v4 = (void *)a1->f0x30_64;
        VCALL(v4, 5)(v4);
        sub_140d07710(v3);
    }
    *(uint8_t *)(a1->f0x38_64 + 104) = 1;
    return;
}
