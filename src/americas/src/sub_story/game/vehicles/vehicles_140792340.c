#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140792340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/camera/camera_14542c280.h"

void sub_140792340(struct s_140792340_0 *a1)
{
    struct s_140792340_32 *v1, *v2;

    if (a1->f0x9c_32 <= *(uint32_u *)&g_14abbef44) {
        return;
    }
    v1 = (struct s_140792340_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        sub_14542c280((void *)a1 + 136, 0); return;
    }
    VCALL(v1, 0)(v1, 1);
    if (a1->f0x80_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_140792340_32 *)a1->f0x80_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 128);
        }
        a1->f0x80_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    sub_14542c280((void *)a1 + 136, 0); return;
}
