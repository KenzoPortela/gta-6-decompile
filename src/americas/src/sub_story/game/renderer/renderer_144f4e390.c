#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140832d70.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t sub_144f4e390(uint64_t a1, uint32_t a2)
{
    void *v1;
    struct s_144f4e390_32 *v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_144f4e390_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1492ab4d4);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x8_32;
        v4 = (v3 >> (a2 & 0x1f)) & 1;
    } else {
        v4 = 1;
    }
    return v4;
}
