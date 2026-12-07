#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2030.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/peds/peds_141303c80.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/script/script_14573c3d0.h"

int32_t sub_141ff2030(struct class_1463c04f0 *a1)
{
    struct s_14573c3b0_0 *v1;
    uint32_t v2;
    uint8_t v3;

    if ((uint8_t)sub_1410faa50(a1) != 0) {
        v1 = (struct s_14573c3b0_0 *)a1->f0x18_64;
        if (v1 == NULL) {
            v2 = 1;
        } else {
            sub_14573c3b0(v1, 31);
            v2 = 1;
        }
    } else {
        sub_1410fa680(a1, 0);
        v3 = a1->f0x2d0_8;
        if ((v3 & 2) != 0) {
            sub_14573c3d0(a1);
            v2 = 0;
        } else if ((v3 & 4) != 0) {
            sub_141303c80(a1, 0);
            v2 = 0;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
