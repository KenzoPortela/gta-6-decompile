#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1414ec2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/script/script_1450681d0.h"

int32_t sub_1414ec2c0(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_1414ec2c0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1414ec2c0_32 *)sub_1450681d0(a1, a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1->f0x10_64 + 848);
        if ((int16_t)v3 > -1) {
            v2 = (v3 >> 17) & 1;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
