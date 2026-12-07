#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1441adc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/script/script_141793bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141804250.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"

void sub_1441adc80(struct s_1441adc80_0 *a1, struct s_140a11da0_0 *a2, uint16_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    struct s_141804250_0 *v4;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a5;
    sub_140c41c80(a1);
    a1->f0x4_16 = a3;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = a4;
    sub_141793bb0(&local_2c, a2, a3, a4, v1, 0xffffffff);
    v2 = local_2c;
    a1->f0x0_32 = v2;
    if (((uint8_t)((a4 >> 8) & 1) | ((uint8_t)sub_1450c0880(v2) ^ 1)) != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_141804250_0 *)sub_140a11da0(a2);
        local_30 = a1->f0x0_32;
        sub_141804250(v4, &local_30);
        v3 = a1->f0x0_32;
    }
    sub_140b90c30(v3);
    return;
}
