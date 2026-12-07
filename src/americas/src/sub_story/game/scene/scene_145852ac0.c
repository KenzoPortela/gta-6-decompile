#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145852ac0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"

void sub_145852ac0(void *a1, struct s_140787a70_0 *a2, struct s_140389260_3 *a3)
{
    if ((uint8_t)sub_145852b00(a1, 0, a2, a3) != 0) {
        sub_1422b1210(a1, 0, a2, a3); return;
    }
    return;
}

int8_t sub_145852b00(void *a1, uint8_t a2, struct s_140787a70_0 *a3, struct s_140389260_3 *a4)
{
    uint8_t local_1;

    local_1 = a2;
    return sub_140389260(a1 + 62, &local_1, a3, a4, 0x4b541341);
}
