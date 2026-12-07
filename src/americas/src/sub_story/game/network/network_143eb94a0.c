#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb94a0.h"
#include "americas/src/sub_story/game/peds/peds_140194da0.h"
#include "americas/src/sub_story/game/camera/camera_14049e1a0.h"

void sub_143eb94a0(uint8_t a1)
{
    struct s_143eb94a0_32 *v1;

    v1 = *(ptr_u *)&g_1498f84c0;
    if (v1 != NULL) {
        v1->f0x760_8 = a1;
        return;
    }
    return;
}
