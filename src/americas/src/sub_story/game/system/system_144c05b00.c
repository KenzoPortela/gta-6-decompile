#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c05b00.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"

void sub_144c05b00(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    struct s_142a99670_0 *v1;
    uint32_t local_1c;

    local_1c = a1;
    v1 = (struct s_142a99670_0 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_1c);
    if (v1 == NULL) {
        return;
    }
    sub_142a99670(v1, a2, a3, a4, a5); return;
}
