#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452672c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/text/text_14042a280.h"
#include "americas/src/sub_story/game/text/text_14042a3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1438bff30.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

int8_t sub_1452672c0(struct s_14042a280_0 *a1)
{
    uint32_t v1, v2;
    struct s_1452672c0_33 *v3;
    struct s_1452672c0_32 *v4;

    v1 = 0;
    for (;;) {
        v2 = (uint32_t)sub_14042a280(a1);
        if (v1 >= v2) break;
        v3 = (struct s_1452672c0_33 *)sub_14042a3a0(a1, v1);
        if (v3 == NULL) goto continue_b6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 114))(v3)   != 0) break;
        v4 = (struct s_1452672c0_32 *)sub_144f855e0(v3->f0x9c_32);
        if (v4 != NULL && v4->f0x1e1_8 != 0) break;
    continue_b6:
        v1 = v1 + 1;
    }
    return v1 < v2;
}
