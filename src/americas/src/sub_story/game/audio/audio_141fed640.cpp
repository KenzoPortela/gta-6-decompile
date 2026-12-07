#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fed640.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/network/network_1417fd890.h"
#include "americas/src/sub_story/game/system/system_141b7ea50.h"

int8_t class_1463b57f0::vf73()
{
    struct s_141fed640_32 *v1;
    struct s_141fed640_33 *v2;
    uint128_t v3;
    uint8_t v4;

    v1 = (struct s_141fed640_32 *)sub_14134d010(((void *)(this->f0x2298_64)));
    if (v1 == NULL) {
        return 0;
    }
    if (!(v1->f0x344_f32 >= 0.0f)) {
        return 0;
    }
    v2 = (struct s_141fed640_33 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1412f1570(v2) != 0 && (v2->f0xd0_32 & 0x1fc0000) != 0x80000) {
        ((void (*)(FD_ANYARGS))sub_141b7ea50)(v2,   &v3);
        v4 = 1;
        if (as_f32((uint32_t)v3) >= v1->f0x344_f32) {
            return v4;
        }
    }
    return 0;
}
