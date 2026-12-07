#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140313f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"

int32_t sub_140313f00(uint64_t a1, struct s_140313f00_1 *a2, void *a3, int32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    int32_t v4;

    if ((uint64_t)a2 == 0xffffffffffffffff) {
        v1 = 0;
    } else {
        v2 = a2->f0x8_64;
        v3 = a2->f0x18_64;
        v4 = v3 + a4 > v2 ? (uint32_t)v2 - (uint32_t)v3 : (uint32_t)a4;
        if (v4 == 0) {
            v1 = 0;
        } else {
            sub_140313fc0(a2, v3, a3, (uint32_t)v4);
            a2->f0x18_64 = a2->f0x18_64 + v4;
            v1 = v4;
        }
    }
    return v1;
}
