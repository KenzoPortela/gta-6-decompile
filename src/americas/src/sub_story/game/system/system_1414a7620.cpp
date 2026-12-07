#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1414a7620.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/system/system_1414a76d0.h"

void *class_146656b30::vf137(void *a2, void *a3, uint128_t a4)
{
    float v1;
    uint32_t local_3c;

    if ((this->f0xd0_32 & 0x1fc0000) == 0x80000) {
        local_3c = 0;
        if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(this->f0x2c8_64)), 0x1e8f7706, &local_3c, 0) != 0) {
            v1 = as_f32(local_3c);
            if (!f32_unordered(v1, v1)) {
                *(float_u *)(sub_1411b34c0(*(uint32_u *)(this->f0x10_64 + 156)) + 5716) = v1;
            }
        }
    }
    sub_1414a76d0(((struct class_1466503a0 *)(this)), a2, a3, a4);
    return a2;
}
