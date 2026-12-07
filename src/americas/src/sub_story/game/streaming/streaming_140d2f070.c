#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f0f0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int32_t sub_140d2f070(struct s_140d2f070_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_140d2f070_32 *v2;
    struct s_140d2f070_33 *v3;
    struct s_140d2f070_34 *v4;
    struct s_140d2f070_35 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140d2f070_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_140d2f070_33 *)v2->f0x10b8_64;
        if (v3 != NULL && (v3->f0x14_8 & 1) != 0) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_141039e80(v1, 0) != 0) {
        return 0;
    }
    v4 = (struct s_140d2f070_34 *)sub_144da6540(v1);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_140d2f070_35 *)v4->f0x10a8_64;
    }
    if ((uint8_t)sub_140d2f0f0(a1) != 0) {
        rbx = 0;
        return (rbx & 0xffffffffffffff00) | 1;
    }
    return (uint32_t)((v5->f0xcb2_8 & 0x90) != 0);
}
