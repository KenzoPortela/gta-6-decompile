#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfd590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int32_t sub_142cfd590(uint32_t a1)
{
    struct s_142cfd590_32 *v1;
    struct s_142cfd590_33 *v2;
    struct s_142cfd590_34 *v3;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_142cfd590_33 *)sub_144dd7510(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        v3 = (struct s_142cfd590_34 *)sub_144e9dbe0(v2->f0x9c_32);
        if (v3 != NULL) {
            return sub_1451ba590(v3->f0x60_8);
        }
    }
    return 0;
}
