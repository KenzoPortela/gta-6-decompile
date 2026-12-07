#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c05aa0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/system/system_1458276a0.h"

int32_t sub_144c05aa0(uint32_t a1)
{
    struct s_144c05aa0_32 *v1;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_144c05aa0_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (v1 == NULL || v1->f0xa0_16 != 0) {
        return 5;
    }
    if ((v1->f0x218_8 & 4) != 0) {
        return sub_1458276a0(v1);
    }
    return sub_142a99410(v1);
}
