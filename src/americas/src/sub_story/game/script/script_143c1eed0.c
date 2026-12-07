#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c1eed0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_141979c80.h"
#include "americas/src/sub_story/game/animation/animation_142bf1190.h"

uint64_t sub_143c1eed0(uint32_t a1)
{
    struct s_143c1eed0_32 *v1;
    uint64_t v2;
    uint32_t local_c;

    v1 = (struct s_143c1eed0_32 *)sub_141979c80(a1);
    if (v1 == NULL) {
        v2 = 0x8451f94f;
    } else {
        sub_142bf1190(v1->f0x8_32, &local_c);
        v2 = local_c;
    }
    return v2;
}
