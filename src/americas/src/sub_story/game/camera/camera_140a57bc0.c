#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a57bc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140a57b70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"

int32_t sub_140a57bc0(struct s_140a57bc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    v1 = sub_140a57b70(a1, a2);
    if ((int32_t)v1 >= 0) {
        v2 = sub_144e25990(a1->f0x9c_32) + 24;
        v3 = sub_144e25cf0(*(uint64_u *)v2, (uint32_t)v1);
        if ((uint16_t)v3 != 0xffff) {
            return sub_144e3f970(*(uint64_u *)(*(uint64_u *)v2 + 368), (uint16_t)v3);
        }
    }
    return 0;
}
