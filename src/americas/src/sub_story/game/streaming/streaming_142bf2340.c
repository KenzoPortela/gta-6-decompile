#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf2340.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"

void *sub_142bf2340(uint32_t a1)
{
    struct s_142bf2340_32 *v1;

    v1 = (struct s_142bf2340_32 *)sub_140b961e0(a1);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v1 = NULL;
    }
    return (void *)v1;
}
