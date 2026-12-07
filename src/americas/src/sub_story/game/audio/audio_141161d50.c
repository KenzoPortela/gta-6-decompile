#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141161d50.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/control/control_1454b91b0.h"

int32_t sub_141161d50(void *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    struct s_140376fc0_0 *v2;

    v1 = a3 << 4;
    v2 = (struct s_140376fc0_0 *)((void * (*)(FD_ANYARGS))sub_1454b91b0)(a1, (uint8_t)((a2 << 3) | v1 | 4), v1);
    if (v2 == NULL) {
        return 0;
    }
    return sub_140376fc0(v2, a1);
}
