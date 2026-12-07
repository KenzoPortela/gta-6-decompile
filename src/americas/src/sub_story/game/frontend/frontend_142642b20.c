#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142642b20.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_141d0cf50.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_145da2a40.h"
#include "americas/src/sub_story/game/frontend/frontend_145ebd4d0.h"

int8_t class_146204ec0__vf3(void)
{
    sub_143b6b9c0();
    sub_143108cb0(1);
    if (*(uint64_u *)&g_14a9ec8e8 == 0) {
        sub_1457d1ec0(&g_1468bed10, 1, 60, 0x48f52224);
        sub_1457d1ec0(&g_1468bed10, 4, 67, 0x6eb99273);
    } else {
        sub_145ebd4d0(0);
    }
    sub_145da2a40(1);
    return 2;
}
