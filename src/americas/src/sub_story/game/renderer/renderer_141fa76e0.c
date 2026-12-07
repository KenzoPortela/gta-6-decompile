#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa76e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140832d70.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_141fa76e0(void *a1)
{
    void *v1;
    struct s_141fa76e0_32 *v2;
    uint32_t v3;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_141fa76e0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1492ab4d4);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x8_32;
    } else {
        v3 = 0xffffffff;
    }
    return v3;
}
