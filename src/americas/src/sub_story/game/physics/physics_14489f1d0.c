#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14489f1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141134320.h"

void sub_14489f1d0(void *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)a1;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        sub_141134320(a1 + 16);
        v2 = *(uint32_u *)a1;
    }
    if ((v2 & 2) != 0) {
        sub_141134320(((v2 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a1 + 592) + 16);
    }
    return;
}
