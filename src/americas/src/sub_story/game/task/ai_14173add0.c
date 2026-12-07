#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14173add0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"

int8_t sub_14173add0(struct s_14173add0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_14173ae00(a1);
    if ((uint8_t)v1 != 0) {
        *(uint64_u *)a2 = a1->f0x10_64;
    }
    return v1;
}

int8_t sub_14173ae00(struct s_14173ae00_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 18;
    }
    return v2;
}
