#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5ec60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/control/control_143e6cf80.h"

int8_t sub_143e5ec60(void)
{
    struct s_143e5ec60_32 *v1;

    v1 = *(ptr_u *)&g_14a02dfb8;
    v1->f0x840_64 = (uint64_t)sub_143e6cf80;
    v1->f0x848_32 = 0;
    v1->f0x84c_16 = 4101;
    v1->f0x848_16 = 1;
    return 1;
}
