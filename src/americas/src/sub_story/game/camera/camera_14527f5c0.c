#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/control/control_142137330.h"

int32_t sub_14527f5c0(void *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_14a02dfd0 == (uint64_t)a1), 0)) {
        return *(uint8_t *)(g_1498c15a4 + (a2 + ((uint64_t)a3 << 1) + ((uint64_t)a4 << 3)));
    }
    return 0;
}
