#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423626c0.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/script/script_1404f8390.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/network/network_141633230.h"
#include "americas/src/sub_story/game/system/system_143b20610.h"
#include "americas/src/sub_story/game/system/system_143b20740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeb970.h"
#include "americas/src/sub_story/game/animation/animation_145b56330.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5ca70.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89750.h"
#include "americas/src/sub_story/game/animation/animation_145be66e0.h"
#include "americas/src/sub_story/game/task/ai_145c14100.h"
#include "americas/src/sub_story/game/system/system_145eb4f90.h"

void sub_1423626c0(uint32_t a1)
{
    struct s_145eb4f90_0 *v1;

    if (*(uint64_u *)&g_14751aa50 == 0) {
        sub_145b56330();
    }
    sub_143b20740(a1);
    sub_145aeb970(a1);
    sub_143b20610(a1);
    if (a1 != 32) {
        return;
    }
    sub_145be66e0();
    sub_145b5ca70();
    v1 = (struct s_145eb4f90_0 *)sub_144f97130(72);
    if (v1 != NULL) {
        sub_145eb4f90(v1);
    }
    *(ptr_u *)&g_1476472e0 = v1;
    sub_145c14100();
    *(uint32_u *)(*(uint64_u *)&g_14aad3cd0 + 128) = 4;
    *(uint32_u *)(*(uint64_u *)&g_14a922f10 + 128) = 5;
    *(uint32_u *)(*(uint64_u *)&g_14aae3868 + 128) = 8;
    sub_145b89750();
    sub_1404f83b0(); return;
}
