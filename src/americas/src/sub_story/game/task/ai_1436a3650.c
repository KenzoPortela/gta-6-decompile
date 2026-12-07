#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a3650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"

int32_t class_1464d48f0__vf74(void)
{
    struct s_140494be0_0 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14a9b3e18;
    if ((uint8_t)sub_140494be0(v1, 0x36e8fb7d) != 0) {
        v2 = 295;
    } else {
        v2 = (uint8_t)sub_140494be0(v1, 0xbf006e16) != 0 ? (uint32_t)295 : 1;
    }
    return v2;
}
