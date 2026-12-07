#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9300.h"
#include "americas/src/sub_story/game/control/control_140a153d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"

int8_t sub_141ff9300(uint32_t a1)
{
    struct s_141ff9300_32 *v1;
    uint8_t v2;

    v1 = (struct s_141ff9300_32 *)sub_144e24640(a1);
    if (v1 == NULL || (v1->f0x78e_8 & 2) == 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
