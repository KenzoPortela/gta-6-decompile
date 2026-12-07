#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef8fc0.h"
#include "americas/src/sub_story/game/system/system_140488dc0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70600.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_142ef8fc0(struct s_142ef8fc0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_140b388f0(a1->f0x0_64, a1->f0x8_32, a1->f0xc_32, (a4 & 0xffffffffffffff00) | 1, 0);
    if ((uint8_t)sub_144e25430(a1->f0x0_64, a1->f0x8_32) == 0) {
        sub_140488dd0(a1->f0x0_64, a1->f0x8_32, __noarg); return;
    }
    return;
}
