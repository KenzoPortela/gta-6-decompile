#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d02f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_140310a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"

int8_t sub_1451d02f0(struct s_1451d02f0_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_1451d0330(a1->f0x8_64, (uint8_t)a1->f0x10_32) != 0) {
        v1 = sub_140310a00(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), a2);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
