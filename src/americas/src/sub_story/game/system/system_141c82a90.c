#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c82a90.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140604e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fc30.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5f50.h"

int8_t sub_141c82a90(struct class_146395130 *a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a1->f0x7790_32 == 0) {
        return sub_140d2fdb0(sub_141b16390(a1, 0xc0000001), a2);
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(g_1463950d0 + v1);
        v3 = sub_144fd5f50(v2);
        if ((uint8_t)v3 == 0) goto continue_b5;
        v3 = sub_140604e10(a1, v2);
        if ((uint8_t)v3 != 0) {
            v3 = sub_140d2fdb0(sub_141b16390(a1, v2), a2);
        }
    continue_b5:
        v1 = v1 + 4;
    } while (v1 != 92);
    return v3;
}
