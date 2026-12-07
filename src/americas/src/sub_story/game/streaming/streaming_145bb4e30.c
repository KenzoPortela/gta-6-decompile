#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4e30.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"

int32_t sub_145bb4e30(struct class_1461a9480 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x1c_32;
    if ((uint8_t)((v1 & 2) >> 1) != (uint8_t)a2) {
        sub_1422ff090(a1, (uint8_t)a2);
        v2 = a1->f0x1c_32;
        a2 = (uint32_t)a2;
    } else {
        v2 = v1;
    }
    v3 = (v2 & 0xfffffffd) + ((uint64_t)(uint8_t)a2 << 1);
    a1->f0x1c_32 = v3;
    return v3;
}
