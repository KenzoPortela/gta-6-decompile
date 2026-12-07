#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"

void sub_145ed0fc0(struct class_1463b0070 *a1, struct s_145ed0fc0_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if ((a1->f0x15a_8 & 1) != 0) {
        v1 = a2->f0x264_32;
        sub_143039060(v1, a3);
        a1->f0x15a_8 = a1->f0x15a_8 & 0xfe;
    }
    return;
}
