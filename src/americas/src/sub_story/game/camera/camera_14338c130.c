#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14338c130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140735990.h"
#include "americas/src/sub_story/game/peds/peds_141a03e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/peds/peds_1453abca0.h"

void sub_14338c130(struct s_1453abca0_0 *a1, void *a2, void *a3, struct s_143353890_2 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1;

    v1 = a7;
    sub_143353890(a1, a3, a4, a5, a6, v1);
    *(uint8_t *)a2 = (uint8_t)sub_141a03e80(a4, v1);
    return;
}
