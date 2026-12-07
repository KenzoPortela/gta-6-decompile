#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bcc010.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/network/network_1406d1420.h"
#include "americas/src/sub_story/game/camera/camera_1407f0610.h"
#include "americas/src/sub_story/game/physics/physics_1409e8350.h"
#include "americas/src/sub_story/game/audio/audio_1409e8380.h"

void sub_142bcc010(struct s_142bcc010_0 *a1, void *a2, struct s_1409e83a0_3 *a3)
{
    struct s_1406d1420_1 *v1;

    if (a1->f0x50_64 == 0) {
        return;
    }
    v1 = (struct s_1406d1420_1 *)sub_1407f0610(a1, *(uint32_u *)a2);
    sub_1409e8350(a1->f0x50_64 + 224, v1, *(uint32_u *)a2, a3); return;
}
