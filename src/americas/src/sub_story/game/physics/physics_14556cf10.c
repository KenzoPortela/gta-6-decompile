#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14556cf10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"

void sub_14556cf10(struct s_14556cf10_0 *a1)
{
    struct s_14556cf10_32 *v1;
    struct s_144e6cf90_0 *v2;
    uint64_t v3;
    uint32_t v4;
    uint16_t v5, v6;

    v1 = (struct s_14556cf10_32 *)sub_144e3e2d0(a1->f0x18_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_147be0328;
    if (v2 != NULL) {
        v3 = sub_144e6cf90(v2);
        v4 = (uint32_t)1 << ((uint8_t)(((uint32_t)v3 << 2) + a1->f0x1c_32) & 0x1f);
        if (a1->f0x10_8 != 1) {
            v5 = atomic_and16((uint64_t)&v1->f0xa4_16, (uint16_t)~v4);
        } else {
            v6 = atomic_or16((uint64_t)&v1->f0xa4_16, (uint16_t)v4);
        }
    }
    return;
}
