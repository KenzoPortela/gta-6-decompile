#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d3bec0.h"
#include "americas/src/sub_story/game/physics/physics_142bb6bb0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e22b0.h"

void sub_145d3bec0(uint32_t a1)
{
    struct class_1461981b8 *v1;

    if (a1 != 32) {
        return;
    }
    if (*(uint64_u *)&g_148008b10 == 0) {
        v1 = (struct class_1461981b8 *)sub_144f97130(8);
        if (v1 != NULL) {
            ((struct class_1461981b8 *)(v1))->ctor();
        }
        *(ptr_u *)&g_148008b10 = v1;
    }
    return;
}
