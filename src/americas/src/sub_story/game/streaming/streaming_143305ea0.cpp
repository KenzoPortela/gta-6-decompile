#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143305ea0.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/streaming/streaming_143305e40.h"

void class_1463f5230::vf1(void *a2)
{
    uint64_t v1;
    uint32_t local_24;

    v1 = 0;
    do {
        if (*(uint8_t *)(((char *)(a2)) + v1 + 79) == 1) {
            sub_140f0dd30(&local_24, (uint32_t)v1);
            ((struct class_1463f31c0 *)(this))->sub_140a0ef30(local_24);
        }
        v1 = v1 + 1;
    } while (v1 != 30);
    return;
}
