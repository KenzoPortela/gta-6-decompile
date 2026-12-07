#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a57af0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_140a57b70.h"
#include "americas/src/sub_story/game/camera/camera_140a57bc0.h"
#include "americas/src/sub_story/game/camera/camera_140a57c20.h"

int8_t sub_140a57af0(struct s_140a57af0_0 *a1)
{
    struct s_140a57af0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_140a57af0_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x68_16 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x60_64 + v2)) < 0) goto continue_140a57b41;
        v4 = sub_140a57bc0(a1, *(uint32_u *)(v1->f0x60_64 + v2));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    continue_140a57b41:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < v1->f0x68_16);
    return 0;
}
