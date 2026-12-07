#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145e8f210.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

int32_t sub_145e8f210(uint32_t a1)
{
    struct s_145e8f210_32 *v1;
    uint32_t v2;

    v1 = (struct s_145e8f210_32 *)sub_144fcd1c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x3c_32;
    }
    return v2;
}
