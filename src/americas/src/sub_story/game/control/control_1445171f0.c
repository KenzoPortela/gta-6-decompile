#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1445171f0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/text/text_140fe7230.h"

int32_t sub_1445171f0(uint32_t a1)
{
    struct s_1445171f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1445171f0_32 *)sub_140fe7230(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xfc_32;
    }
    return v2;
}
