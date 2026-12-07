#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144553580.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"

void sub_144553580(struct s_144553580_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144553580_33 *v2;
    void *v5;

    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v2 = (struct s_144553580_33 *)sub_144ebbf10(v1);
    if (v2 != NULL) {
        v3 = a1->f0x174_32;
        v4 = v2->f0x2c4_32;
        v5 = (void *)v2->f0x2c8_64;
        if ((uint8_t)sub_143d56cd0(v4, v5, v3) == 0) {
            if (as_f32((uint32_t)sub_14018fc60(v4, v5, v3)) > 0.0f) {
                a1->f0x17c_8 = a1->f0x17c_8 | 2;
            }
        }
    }
    return;
}
