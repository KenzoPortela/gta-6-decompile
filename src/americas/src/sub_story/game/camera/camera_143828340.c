#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143828340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140a57b70.h"
#include "americas/src/sub_story/game/camera/camera_140a57bc0.h"
#include "americas/src/sub_story/game/camera/camera_140a57c20.h"
#include "americas/src/sub_story/game/stats/stats_1418ae2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_143828340(struct s_143828340_0 *a1)
{
    struct s_1418ae870_0 *v1;
    uint32_t v2, v8;
    void *v3, *v7;
    uint64_t v4, v6;
    uint8_t v5;
    uint8_t local_48[16];

    v1 = (struct s_1418ae870_0 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint32_t)0 == 0;
    }
    *(uint128_t *)local_48 = 0;
    sub_1418ae870(v1, local_48);
    v2 = *(uint32_u *)&local_48[4];
    v3 = *(ptr_u *)&local_48[8];
    if (v2 == 0) {
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    } else {
        v4 = 1;
        v5 = 1;
        for (;;) {
            v6 = (uint64_t)v3 + (v4 << 3) - 8;
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) goto continue_1438283ca;
            if ((int32_t)sub_140a57b70(a1, *(uint32_u *)v7) < 0) goto continue_1438283ca;
            if ((uint8_t)sub_140a57bc0(a1, *(uint32_u *)*(uint64_u *)v6) != 0) {
                v8 = 1;
                break;
            }
        continue_1438283ca:
            v5 = v4 < v2;
            if (v4 == v2) {
                v8 = 0;
                break;
            }
            v4 = v4 + 1;
        }
        sub_144d9c130(v3);
        if ((v5 & 1) != 0) {
            return v8 == 0;
        }
    }
    return (uint32_t)0 == 0;
}
