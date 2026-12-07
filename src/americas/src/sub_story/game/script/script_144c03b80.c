#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c03b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/text/text_141b118f0.h"
#include "americas/src/sub_story/game/script/script_142aa4560.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"

void sub_144c03b80(uint32_t a1, uint32_t a2, struct s_142aa4560_2 *a3)
{
    struct s_141b118f0_0 *v1;
    uint32_t local_10;
    uint32_t local_c;

    local_c = a1;
    local_10 = a2;
    if (a3 != NULL) {
        v1 = (struct s_141b118f0_0 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_c);
        if (v1 != NULL) {
            sub_142aa4560(v1, &local_10, a3);
        }
    }
    return;
}
