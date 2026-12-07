#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1438be130.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/vfx/vfx_1438be180.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_145765ab0.h"
#include "americas/src/sub_story/game/peds/peds_145ef4a50.h"

int8_t class_146516590::vf20()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_1438bf840(this, 2) != 0) {
        sub_145ef4a50(((struct s_145ef4a50_0 *)(((char *)((void *)this)) + 288)));
        sub_145765ab0(((struct s_1400016d0_33 *)(this->f0x10_64)), __noarg);
    }
    sub_144ecf9b0();
    return 1;
}
