#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144553610.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"

void sub_144553610(struct s_144553610_0 *a1)
{
    uint32_t v1;
    struct s_144553610_33 *v2;
    uint8_t v3;

    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v2 = (struct s_144553610_33 *)sub_144ebbf10(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_143d56cd0(v2->f0x2c4_32, v2->f0x2c8_64, a1->f0x178_32) == 0) {
            v3 = a1->f0x17c_8;
            if ((v3 & 0x10) == 0) {
                a1->f0x17c_8 = v3 | 8;
            }
        }
    }
    return;
}
