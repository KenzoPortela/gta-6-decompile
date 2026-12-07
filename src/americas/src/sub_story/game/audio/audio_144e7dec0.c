#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7dec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/system/system_144dd9ba0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"

void *sub_144e7dec0(struct s_144e7dec0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_144dd9c90_0 *v3;
    struct s_144e7dec0_32 *v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (void *)sub_144dd9ba0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 352);
    if (v2 != (uint64_t)sub_14504c120) {
        v3 = (struct s_144dd9c90_0 *)((fn_t)v2)(v1);
    } else {
        v3 = v1 + 304;
    }
    v4 = (struct s_144e7dec0_32 *)sub_144dd9c70(v3, 0x6e24e5b7);
    if (v4 != NULL) {
        return (void *)v4->f0x68_64;
    }
    return NULL;
}
