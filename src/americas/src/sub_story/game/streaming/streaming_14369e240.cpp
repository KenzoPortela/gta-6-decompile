#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369e240.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

int32_t class_1464e9890__vf50(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14369e240_33 *v3;
    uint8_t local_30[16];

    v1 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(*(uint64_u *)a2 + 156))));
    if (v1 == 0) {
        v2 = 77;
    } else {
        v3 = (struct s_14369e240_33 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v1 + 5136)), 0);
        if (v3 == NULL) {
            v2 = 229;
        } else if (sub_145050850(v3->f0x754_32, ((void *)(v3->f0x758_64)), 0xa370096) == 0) {
            v2 = 659;
        } else {
            ((struct class_146300e48 *)((struct class_146300e48 *)local_30))->ctor_30();
            if ((uint8_t)sub_14550c740(v3, ((struct s_140050480_35 *)(local_30))) != 0) {
                if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_30[8] + 48)) == 0) {
                    return 56;
                }
            }
            v2 = 1;
        }
    }
    return v2;
}
