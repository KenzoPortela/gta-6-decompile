#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c05a00.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1417aa730.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"

int32_t sub_144c05a00(uint32_t a1)
{
    struct s_1417aa730_0 *v1;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_1417aa730_0 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (v1 == NULL) {
        return 2;
    }
    return sub_1417aa730(v1);
}
