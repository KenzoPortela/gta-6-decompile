#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143e5eb50.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0620.h"
#include "americas/src/sub_story/game/control/control_143e6d880.h"
#include "americas/src/sub_story/game/control/control_143e6d8a0.h"
#include "americas/src/sub_story/game/control/control_143e6d8c0.h"

int8_t sub_143e5eb50(uint64_t a1, uint64_t a2)
{
    struct s_143e5eb50_32 *v1;

    v1 = *(ptr_u *)&g_14a02dfb8;
    v1->f0x820_64 = (uint64_t)sub_143e6d880;
    v1->f0x828_32 = 0;
    v1->f0x82c_16 = 4101;
    v1->f0x828_16 = 1;
    v1->f0x830_64 = (uint64_t)sub_143e6d8a0;
    v1->f0x838_32 = 0;
    v1->f0x83c_16 = 4101;
    v1->f0x838_16 = 1;
    ((void (*)(FD_ANYARGS))sub_143e6d8c0)(0, (a2 & 0xffffffffffff0000) | 4101, __noarg);
    sub_1400b0620(*(uint64_u *)&g_149975a40, 2, 0, 0);
    return 1;
}
