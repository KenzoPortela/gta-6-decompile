#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053b750.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"

int32_t sub_14053b750(struct s_14053b750_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x348_64;
    if (v1 != NULL) {
        VCALL(v1, 11)(v1);
    }
    if ((a1->f0x11ca_8 & 1) != 0) {
        if ((int8_t)a1->f0x11c9_8 >= 0) {
            return 2;
        }
    }
    return (uint32_t)(a1->f0x30c_32 < a1->f0x310_32) << 1;
}
