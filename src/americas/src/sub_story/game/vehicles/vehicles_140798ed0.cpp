#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140798ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/renderer/renderer_14032b490.h"
#include "americas/src/sub_story/game/renderer/renderer_14107cbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b0f40.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff03c0.h"

struct s_14032b530_0 *class_1463de4f0::vf13()
{
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 18, (uint8_t)sub_140798f20(this->f0x752_8, ((struct s_140312bb0_32 *)(this->f0x768_64))) != 0 ? (uint64_t)sub_14107cbb0 : (uint64_t)sub_1432b10f0, 0, 0);
}

int8_t sub_140798f20(uint8_t a1, struct s_140798f20_1 *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = a2->f0x8a0_8;
    }
    return v1 & 1;
}
