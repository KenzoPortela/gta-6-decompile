#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444d4270.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/script/script_1419cd340.h"
#include "americas/src/sub_story/game/audio/audio_141fbc360.h"
#include "americas/src/sub_story/game/network/network_1429ead30.h"

int32_t sub_1444d4270(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_18[8];

    ((struct class_146624760 *)((struct class_146624760 *)&local_50))->ctor_2(a1);
    if ((uint8_t)sub_141fbc360(*(uint32_u *)local_18, *(uint32_u *)&local_18[4]) == 0) {
        v1 = 0;
    } else {
        sub_140198500(*(uint64_u *)local_18, &local_58);
        if ((uint8_t)sub_1419cd340(local_58) == 0) {
            v1 = 0;
        } else {
            v2 = ((uint64_t)(sub_140a54d90()));
            v1 = ((uint64_t)&local_58 & 0xffffffffffffff00) | 1;
            if (v2 != 0) {
                v3 = (void *)sub_140a54d90();
                VCALL(v3, 19)(v3, &local_50, 0);
            }
        }
    }
    local_50 = (uint64_t)&g_146624760;
    sub_1409b31b0(((struct s_140196350_32 *)(local_18)));
    return v1;
}
