#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/camera/camera_144e985d0.h"

void *sub_1401379f0(uint64_t a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_10;

    if (a1 != 0) {
        v1 = (void *)sub_144e985d0(a1);
        if (v1 != NULL) {
            return v1;
        }
        v2 = *(uint64_u *)&g_149e47978;
        if (v2 != 0) {
            local_10 = 0;
            v1 = (void *)((fn_t)v2)(a1, 8, &local_10);
            return v1;
        }
    }
    return NULL;
}
