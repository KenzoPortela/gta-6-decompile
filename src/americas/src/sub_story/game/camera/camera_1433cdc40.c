#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433cdc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1433cdc40(struct class_1463fc300 *a1, struct s_140792ee0_1 *a2)
{
    struct s_1433cdc40_32 *v1, *v2;

    v1 = (struct s_1433cdc40_32 *)a1->f0x538_64;
    if (v1 == NULL) {
        sub_140792ee0((void *)a1 + 1336, a2); return;
    }
    VCALL(v1, 0)(v1, 1);
    if (a1->f0x538_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1433cdc40_32 *)a1->f0x538_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 1336);
        }
        a1->f0x538_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    sub_140792ee0((void *)a1 + 1336, a2); return;
}
