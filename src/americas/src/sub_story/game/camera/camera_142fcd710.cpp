#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcd710.h"
#include "americas/src/sub_story/game/camera/camera_142fcc950.h"
#include "americas/src/sub_story/game/streaming/streaming_1458200d0.h"

void sub_142fcd710(uint64_t a1, struct class_1463b6930 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1463b4760 *)((struct class_1463b4760 *)a2))->ctor();
        a2->vt = ((struct class_1463b6930_vtbl *)((void *)&g_1463b6930));
        a2->f0x10_32 = 0;
    }
    return;
}
