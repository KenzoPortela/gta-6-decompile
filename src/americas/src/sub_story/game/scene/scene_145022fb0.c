#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"

int32_t sub_145022fb0(struct s_140167cf0_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    struct s_1407a07b0_0 *v3;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v2 = v1 + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(a2 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            return sub_140167cf0(a1, v3, a2);
        }
        v1 = v2;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 255;
}
