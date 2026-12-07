#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e2610.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_14246ef40.h"
#include "americas/src/sub_story/game/system/system_14246f690.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_1443e2610(void *a1)
{
    struct s_14246ef40_0 *v1;
    struct s_14246f690_0 *v2;

    v1 = (struct s_14246ef40_0 *)sub_1452cd000(VCALL(a1, 44)(a1), 0x439a2ae5);
    if (v1 != NULL) {
        sub_14246ef40(v1); return;
    }
    v2 = (struct s_14246f690_0 *)sub_1452cd000(VCALL(a1, 44)(a1), 0x4ace140a);
    if (v2 == NULL) {
        return;
    }
    sub_14246f690(v2); return;
}
